/*
 * XREFs of ?Reset@CBitBucketEnum@@UEAAJXZ @ 0x1802B8FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180152008 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 */

__int64 __fastcall CBitBucketEnum::Reset(struct _DPA **this)
{
  CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(this + 3);
  *((_DWORD *)this + 8) = 0;
  return 0LL;
}
