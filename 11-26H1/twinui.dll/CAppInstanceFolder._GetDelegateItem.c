/*
 * XREFs of ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     PropVariantToIDList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceFolder::_GetDelegateItem(
        const ITEMIDLIST *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  int PropertyFromIDList; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+8h] BYREF

  pidl = this;
  memset(&pvar, 0, sizeof(pvar));
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
                         (unsigned __int16 *)a2,
                         (__int64)&PKEY_DelegateIDList,
                         &pvar);
  if ( PropertyFromIDList >= 0 )
  {
    pidl = 0LL;
    PropertyFromIDList = PropVariantToIDList(&pvar.vt, (struct _ITEMIDLIST **)&pidl);
    if ( PropertyFromIDList >= 0 )
    {
      PropertyFromIDList = SHCreateItemFromIDList(pidl, a3, a4);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropertyFromIDList;
}
