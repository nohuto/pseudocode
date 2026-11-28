/*
 * XREFs of ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802357A0
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180138840 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CDrivesDropTarget_Create @ 0x1801BC29C (CDrivesDropTarget_Create.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDropTarget::_Init(struct _ITEMIDLIST_RELATIVE **this, const ITEMIDLIST *a2)
{
  if ( a2 )
    return SHILClone(a2, this + 5);
  else
    return 0LL;
}
