/*
 * XREFs of PpmRemoveIdleStates
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAddProcessorAffinityEx
 *     KxReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall PpmRemoveIdleStates(__int64 a1)
{
  void *v2; // rdi
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v6[264]; // [rsp+28h] [rbp-120h] BYREF

  memset_0(v6, 0, 0x100uLL);
  v2 = *(void **)(a1 + 35008);
  if ( v2 )
  {
    v5 = 2097153LL;
    memset_0(v6, 0, 0x100uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)&v5, *(_DWORD *)(a1 + 36));
    LOBYTE(v3) = 1;
    guard_dispatch_icall_no_overrides(v3, &v5);
    KeAcquireSpinLockAtDpcLevel(&PpmIdleVetoLock);
    *(_QWORD *)(a1 + 35008) = 0LL;
    KxReleaseSpinLock(&PpmIdleVetoLock);
    *(_QWORD *)(a1 + 35016) = 0LL;
    ExFreePoolWithTag(v2, 'iMPP');
  }
  return 0LL;
}
