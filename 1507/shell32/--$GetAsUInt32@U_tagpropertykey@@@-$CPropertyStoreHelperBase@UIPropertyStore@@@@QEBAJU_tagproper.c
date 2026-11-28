/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18002597C
 * Callers:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180025934 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?GetGlobalItemStatusFromPropertyStore@?A0xd6d1534d@@YAJPEAUIShellItem@@W4ItemSyncStatus@@PEAW43@PEA_KPEAJ@Z @ 0x1803BBBD8 (-GetGlobalItemStatusFromPropertyStore@-A0xd6d1534d@@YAJPEAUIShellItem@@W4ItemSyncStatus@@PEAW43@.c)
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x1803D1F80 (-InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x180477690 (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsRoamingEnabled@SecondaryTileHelpers@@SA_NPEAUIPropertyStore@@@Z @ 0x1805942B4 (-IsRoamingEnabled@SecondaryTileHelpers@@SA_NPEAUIPropertyStore@@@Z.c)
 *     ?_PreserveExistingCycleFlags@@YAXPEBGPEAUIPropertyStore@@@Z @ 0x1805948DC (-_PreserveExistingCycleFlags@@YAXPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180045B7C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        __int64 a1,
        __int128 *a2,
        ULONG *a3)
{
  __int128 v4; // xmm0
  int v5; // eax
  HRESULT FailIf; // ebx
  __int128 v8; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  v4 = *a2;
  v5 = *((_DWORD *)a2 + 4);
  pvar.vt = 0;
  v8 = v4;
  v9 = v5;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, &v8, &pvar);
  if ( FailIf >= 0 )
  {
    *a3 = 0;
    if ( pvar.vt )
      FailIf = PropVariantToUInt32(&pvar, a3);
    else
      FailIf = -2147023728;
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
