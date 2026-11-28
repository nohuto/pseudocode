/*
 * XREFs of USBPORT_HcReset @ 0x18002B530
 * Callers:
 *     USBPORT_HcResetDpc @ 0x18002B750 (USBPORT_HcResetDpc.c)
 *     USBPORT_HcResetWI @ 0x18002B780 (USBPORT_HcResetWI.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_ReleaseEpListLock @ 0x180012990 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_AcquireEpListLock @ 0x18001DCB0 (USBPORT_AcquireEpListLock.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     MPf_PostResetController @ 0x180028D80 (MPf_PostResetController.c)
 *     MPf_ReinitController @ 0x180028FD0 (MPf_ReinitController.c)
 *     MPf_ResetController @ 0x1800290E0 (MPf_ResetController.c)
 *     MPf_ResetControllerDontReinit @ 0x1800291AC (MPf_ResetControllerDontReinit.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x18003A7E8 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x18003A924 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_MpInterrupts @ 0x180042938 (USBPORT_MpInterrupts.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

char __fastcall USBPORT_HcReset(__int64 a1, __int64 *a2, char a3)
{
  ULONG_PTR v6; // rbx
  __int64 *i; // rax
  int v8; // ecx
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  int v11; // r8d
  const wchar_t *v12; // r9
  __int64 v13; // rdx
  const wchar_t *v14; // rax
  KIRQL v16[8]; // [rsp+30h] [rbp-40h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h]
  LARGE_INTEGER TimeStampInMicroSeconds; // [rsp+50h] [rbp-20h] BYREF
  LARGE_INTEGER v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]

  v16[0] = 0;
  Interval.QuadPart = 0LL;
  TimeStampInMicroSeconds.QuadPart = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  ++*(_DWORD *)(v6 + 5360);
  USBPORT_HcDisconnectRootHubPorts(a1);
  USBPORT_AcquireEpListLock(a1, v16);
  for ( i = *(__int64 **)(v6 + 4592); i != (__int64 *)(v6 + 4592); i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 8);
    if ( (v8 & 2) == 0 )
      *((_DWORD *)i + 8) = v8 | 0x800;
  }
  USBPORT_ReleaseEpListLock(a1, v16[0]);
  USBPORT_MpInterrupts(a1, 0LL);
  if ( a3 )
  {
    Interval.QuadPart = -100000LL;
    _InterlockedOr((volatile signed __int32 *)(v6 + 1324), 8u);
    KeDelayExecutionThread(0, 0, &Interval);
    KeFlushQueuedDpcs();
    MPf_ResetControllerDontReinit(v6);
    MPf_PostResetController(v6);
    MPf_ReinitController(v6);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 1324), 0xFFFFFFF7);
  }
  else
  {
    MPf_ResetController(v6);
  }
  LOBYTE(v9) = 1;
  USBPORT_MpInterrupts(a1, v9);
  USBPORT_HcReconnectRootHubPorts(a1);
  USBPORT_Core_DecIoRequestCount(a1, a2, 1);
  LOBYTE(v10) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v10) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v10 )
    {
      if ( TimeStampInMicroSeconds.QuadPart )
      {
        v20 = USBPort_GetTimeStampInMicroSeconds();
        v12 = L"HCRESETDPC";
        v21 = v20.QuadPart - TimeStampInMicroSeconds.QuadPart;
        v13 = 0x7FFFLL;
        v14 = L"HCRESETDPC";
        v18 = 0LL;
        do
        {
          if ( !*v14 )
            break;
          ++v14;
          --v13;
        }
        while ( v13 );
        if ( v13 )
        {
          v10 = -2 - 2 * v13;
        }
        else
        {
          LODWORD(v12) = DWORD2(v18);
          v10 = v18;
        }
        if ( v13 )
          LOBYTE(v10) = USBPORT_EtwWriteCodeExecutionTime(
                          a1,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v11,
                          (_DWORD)v12,
                          v10);
      }
    }
  }
  return v10;
}
