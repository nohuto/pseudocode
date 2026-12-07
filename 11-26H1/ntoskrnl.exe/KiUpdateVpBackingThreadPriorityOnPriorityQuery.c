/*
 * XREFs of KiUpdateVpBackingThreadPriorityOnPriorityQuery
 * Callers:
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     KeQueryEffectivePriorityThread
 *     KeQueryPriorityThread
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiProcessDeferredReadyList
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 */

__int64 __fastcall KiUpdateVpBackingThreadPriorityOnPriorityQuery(struct _KTHREAD *a1)
{
  __int64 v2; // r8
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v5.Next = 0LL;
  KiAcquireThreadLockRaiseToDpc((__int64)a1, &v4);
  if ( (*((_DWORD *)&a1->0 + 1) & 0x400000) != 0 )
  {
    KiUpdateVpBackingThreadPriorityFromTopLevel(a1, &v5, 1);
  }
  LOBYTE(v2) = v4;
  a1->ThreadLock = 0LL;
  return KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v5, v2);
}
