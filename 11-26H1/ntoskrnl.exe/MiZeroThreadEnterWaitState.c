/*
 * XREFs of MiZeroThreadEnterWaitState
 * Callers:
 *     MiBackgroundZeroNodePages
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     MiSelectBestZeroingProcessor
 *     MiZeroThreadContextSetExiting
 *     MiZeroThreadStopZeroing
 */

__int64 __fastcall MiZeroThreadEnterWaitState(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  KIRQL v4; // si
  LONG *v5; // rcx
  KIRQL v6; // si
  int v7; // ebp
  LONG *v8; // rcx
  PVOID Object[4]; // [rsp+40h] [rbp-E8h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+60h] [rbp-C8h] BYREF

  if ( MiZeroThreadStopZeroing(a1) )
  {
    v2 = *(_QWORD *)(a1 + 80);
    v3 = *(_QWORD *)(*(_QWORD *)(v2 + 136) + 48LL);
    Object[1] = &stru_140E2F050;
    Object[0] = (PVOID)(v3 + 88);
    Object[2] = (PVOID)(a1 + 136);
    while ( (unsigned int)KeWaitForMultipleObjects(3u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray) > 1 )
    {
      while ( dword_140E36998 )
      {
        if ( !KeWaitForSingleObject(Object[0], WrFreePage, 0, 0, (PLARGE_INTEGER)&MiFiveSeconds) )
        {
          goto LABEL_6;
        }
      }
      v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v2 + 184) + 14200LL));
      v7 = MiSelectBestZeroingProcessor(v2, a1);
      v8 = (LONG *)(*(_QWORD *)(v2 + 184) + 14200LL);
      if ( v6 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v8);
      }
      else
      {
        ExReleaseSpinLockExclusive(v8, v6);
      }
      if ( v7 )
      {
        return 1LL;
      }
    }
LABEL_6:
    v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v2 + 184) + 14200LL));
    MiZeroThreadContextSetExiting(a1);
    v5 = (LONG *)(*(_QWORD *)(v2 + 184) + 14200LL);
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, v4);
    }
  }
  return 0LL;
}
