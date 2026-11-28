/*
 * XREFs of ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803BD89C
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD920 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ @ 0x180581268 (-IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ.c)
 *     ?GetIconLocation@CStartMenuFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1805A7000 (-GetIconLocation@CStartMenuFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180045B7C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PropVariantToIDList @ 0x1805566A0 (PropVariantToIDList.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        _QWORD *a3)
{
  __int128 v3; // xmm0
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  v3 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  v7 = v3;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &pvar);
  if ( FailIf < 0 )
    *a3 = 0LL;
  else
    FailIf = PropVariantToIDList(&pvar, a3);
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
