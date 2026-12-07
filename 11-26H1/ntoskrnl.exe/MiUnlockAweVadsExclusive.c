/*
 * XREFs of MiUnlockAweVadsExclusive
 * Callers:
 *     MiClearCloneParentForkInProgress
 *     MiCreateProcessDefaultAweInfo
 *     MiInsertVad
 *     MiPostInsertVad
 *     MiRemoveUserPhysicalPagesView
 *     MiSetCloneParentForkInProgress
 * Callees:
 *     ExReleaseAutoExpandPushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockAweVadsExclusive(__int64 a1)
{
  ExReleaseAutoExpandPushLockExclusive(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 1040LL) + 1312LL, 0LL);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
