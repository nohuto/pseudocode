/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     PropVariantToIDList
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        const IID *a3,
        void **a4)
{
  int v5; // eax
  int Object; // ebx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+98h] [rbp+38h] BYREF

  v5 = *(_DWORD *)(a2 + 16);
  v12 = *(_OWORD *)a2;
  v13 = v5;
  Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(a1, &v12, (__int64)a3, a4);
  if ( Object < 0 )
  {
    v10 = *(_DWORD *)(a2 + 16);
    v12 = *(_OWORD *)a2;
    pidl = 0LL;
    pvar.vt = 0;
    v13 = v10;
    Object = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v12, &pvar);
    if ( Object >= 0 )
    {
      Object = PropVariantToIDList(&pvar.vt, (struct _ITEMIDLIST **)&pidl);
    }
    PropVariantClear(&pvar);
    if ( Object >= 0 )
    {
      Object = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)Object;
}
