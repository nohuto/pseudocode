/*
 * XREFs of ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD9C8
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD920 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803C46F8 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180045B7C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A6568 (-GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int128 v4; // xmm0
  int FailIf; // ebx
  __int128 v9; // [rsp+20h] [rbp-68h] BYREF
  int v10; // [rsp+30h] [rbp-58h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-48h] BYREF

  v4 = *a2;
  v10 = *((_DWORD *)a2 + 4);
  v9 = v4;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v9, &pvar);
  if ( FailIf < 0 )
    *a4 = 0LL;
  else
    FailIf = CPropVariant::GetObjectW((CPropVariant *)&pvar, a3, a4);
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
