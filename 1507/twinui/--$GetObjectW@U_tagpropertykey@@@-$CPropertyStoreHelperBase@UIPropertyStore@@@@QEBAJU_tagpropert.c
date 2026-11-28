/*
 * XREFs of ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A650
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A32C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FCB48 (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 *     ?GetAt@CSelectedContactsArray@@UEAAJIPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C0170 (-GetAt@CSelectedContactsArray@@UEAAJIPEAPEAUIContactInformation@Contacts@ApplicationModel@Window.c)
 *     ?LoadContactAt@CSelectedContactsArray2@@QEAAJIPEAUIShellItemArray@@PEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C4F54 (-LoadContactAt@CSelectedContactsArray2@@QEAAJIPEAUIShellItemArray@@PEAPEAUIContact@Contacts@Appl.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18002A528 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B64B8 (-GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int128 v4; // xmm0
  int FailIf; // ebx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a2;
  pvar.vt = 0;
  v9 = v4;
  v10 = *((_DWORD *)a2 + 4);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v9, &pvar);
  if ( FailIf >= 0 )
    FailIf = CPropVariant::GetObjectW((CPropVariant *)&pvar, a3, a4);
  else
    *a4 = 0LL;
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
