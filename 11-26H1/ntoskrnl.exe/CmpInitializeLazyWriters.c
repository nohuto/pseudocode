/*
 * XREFs of CmpInitializeLazyWriters
 * Callers:
 *     CmpCmdInit
 * Callees:
 *     CmpCreateRegistryThread
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeInitializeTimer
 *     NtClose
 *     PoRegisterPowerSettingCallback
 */

NTSTATUS CmpInitializeLazyWriters()
{
  __int64 v0; // rsi
  __int64 v1; // rdx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  dword_140E02150 = CmpLazyFlushIntervalInSeconds;
  v0 = 0LL;
  dword_140E02210 = CmpLazyReconcileIntervalInSeconds;
  dword_140E022D0 = CmpLazyLocalizeIntervalInSeconds;
  Handle = 0LL;
  while ( (unsigned int)v0 < 3 )
  {
    KeInitializeTimer((PKTIMER)&CmpLazyWriterData + 3 * v0);
    KeInitializeEvent((PRKEVENT)((char *)&CmpLazyWriterData + 192 * v0 + 128), SynchronizationEvent, 0);
    KeInitializeDpc(
      (PRKDPC)&CmpLazyWriterData + 3 * v0 + 1,
      (PKDEFERRED_ROUTINE)CmpLazyFlushDpcRoutine,
      (char *)&CmpLazyWriterData + 192 * v0);
    *((_QWORD *)&CmpLazyWriterData + 24 * v0 + 19) = 0LL;
    if ( (int)CmpCreateRegistryThread(
                (__int64)&Handle,
                v1,
                (__int64)CmpLazyWriteWorker,
                (__int64)&CmpLazyWriterData + 192 * v0) < 0 )
    {
      KeBugCheckEx(0x51u, 0x18uLL, (unsigned int)v0, 0LL, 0LL);
    }
    NtClose(Handle);
    v0 = (unsigned int)(v0 + 1);
  }
  CmpUserPresent = 1;
  return PoRegisterPowerSettingCallback(
           0LL,
           &GUID_GLOBAL_USER_PRESENCE,
           (PPOWER_SETTING_CALLBACK)CmpUserPresenceCallback,
           0LL,
           0LL);
}
