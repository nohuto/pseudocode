/*
 * XREFs of CmSiReleaseProcessLockedPagesCharge
 * Callers:
 *     HvpViewMapAcquireChargesAndLockViewPages
 *     HvpViewMapFreeView
 *     HvpViewMapReleaseChargesAndUnlockViewPages
 * Callees:
 *     __security_check_cookie
 *     CmpVolumeManagerLockContextListExclusive
 *     CmSiRWLockReleaseExclusive
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSizeEx
 */

__int64 __fastcall CmSiReleaseProcessLockedPagesCharge(__int64 a1, __int64 a2)
{
  _KPROCESS *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  _BYTE v8[8]; // [rsp+30h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-50h] BYREF

  v4 = *(_KPROCESS **)(a1 + 8);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v4, &ApcState);
  CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)(a1 + 16));
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 32) - a2;
  v8[0] = 0;
  MmAdjustWorkingSetSizeEx(v6, v5, 0, 0, 0, v8);
  *(_QWORD *)(a1 + 24) -= a2;
  *(_QWORD *)(a1 + 32) = v6;
  CmSiRWLockReleaseExclusive((volatile signed __int64 *)(a1 + 16));
  return KiUnstackDetachProcess((__int64)&ApcState, 0);
}
