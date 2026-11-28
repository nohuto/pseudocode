/*
 * XREFs of ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180434338
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1420 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CDrivesDropTarget_Create @ 0x180297DA4 (CDrivesDropTarget_Create.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CIDLDropTarget::_Init(struct _ITEMIDLIST_RELATIVE **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
    return SHILClone(a2, this + 5);
  return result;
}
