/*
 * XREFs of MiInitializeMirroring
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     MiInitializeDynamicBitmap
 *     MiLockDynamicMemoryExclusive
 *     MiReservePtes
 *     MiUnlockDynamicMemoryExclusive
 *     MiUpdateMirrorBitmaps
 */

__int64 MiInitializeMirroring()
{
  int v0; // edi
  struct _KTHREAD *CurrentThread; // r15
  __int64 v2; // rbp
  int i; // esi
  unsigned __int64 v4; // rax
  int j; // ebx
  _OWORD Src[4]; // [rsp+20h] [rbp-88h] BYREF

  LOWORD(stru_140E2F070.Header.Lock) = 1;
  stru_140E2F070.Header.WaitListHead.Blink = &stru_140E2F070.Header.WaitListHead;
  v0 = 0;
  stru_140E2F070.Header.WaitListHead.Flink = &stru_140E2F070.Header.WaitListHead;
  stru_140E2F088.WorkerRoutine = (void (__fastcall *)(void *))MiFinishResume;
  stru_140E2F070.Header.Size = 6;
  stru_140E2F070.Header.SignalState = 1;
  stru_140E2F088.Parameter = (void *)-1LL;
  stru_140E2F088.List.Flink = 0LL;
  CurrentThread = KeGetCurrentThread();
  while ( v0 < 2 )
  {
    if ( v0 )
    {
      v2 = 0x400000LL;
    }
    else
    {
      v2 = qword_140E2DB60 + 1;
    }
    for ( i = 0; i < 2; ++i )
    {
      v4 = MiReservePtes((__int64)&qword_140E369E8, (((unsigned __int64)(v2 + 7) >> 3) + 4095) >> 12);
      if ( !v4 || !(unsigned int)MiInitializeDynamicBitmap((__int64)&Src[2 * v0 + i], (__int64)(v4 << 25) >> 16, v2, 6) )
      {
        return 0LL;
      }
      *(_QWORD *)&Src[2 * v0 + i] = 0LL;
    }
    ++v0;
  }
  MiLockDynamicMemoryExclusive((__int64)&MiSystemPartition, (__int64)CurrentThread);
  memmove(&qword_140E2F0B8, Src, 0x40uLL);
  if ( (dword_140FC0214 & 1) != 0 )
  {
    for ( j = 0; j < 2; ++j )
    {
      if ( !(unsigned int)MiUpdateMirrorBitmaps(j, 0LL, 0LL) )
      {
        return 0LL;
      }
    }
  }
  MiUnlockDynamicMemoryExclusive((__int64)&MiSystemPartition, (__int64)CurrentThread);
  return 1LL;
}
