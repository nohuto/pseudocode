/*
 * XREFs of ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ
 * Callers:
 *     ?GetInputParams@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetParamCount@CLayoutFolder@@UEAAJPEAK@Z
 *     ?GetParamNameAt@CLayoutFolder@@UEAAJKPEAPEAG@Z
 *     ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CLayoutFolder::_GetNamedPropertyStore(LPCITEMIDLIST *this)
{
  __int64 result; // rax
  _QWORD *v2; // rbx
  LPITEMIDLIST ID; // rax
  __int64 v4; // rdx

  result = 0LL;
  v2 = this + 358;
  if ( !this[358] )
  {
    ID = ILFindLastID(this[13]);
    if ( ID )
    {
      return CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList(&ID->mkid.cb, v4, v2);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
