/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

__int64 __fastcall CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        PROPVARIANT *a3)
{
  unsigned __int16 *v4; // rax
  const PROPERTYKEY *v5; // r8
  HRESULT v6; // r9d

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v4 = CItemIDFactory<TASKIDL,587303731>::_IsValid(a1);
  if ( v4 )
  {
    if ( v4[5] )
    {
      if ( v4 != (unsigned __int16 *)-50LL )
      {
        v6 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(v4 + 25), v4[5], v5, a3);
        if ( v6 >= 0 && !a3->vt )
        {
          return (unsigned int)-2147023288;
        }
      }
    }
  }
  return (unsigned int)v6;
}
