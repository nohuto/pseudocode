/*
 * XREFs of ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x180025AE0
 * Callers:
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x1800255FC (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802491B4 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1805BC680 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180045B7C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
        __int64 a1,
        __int128 *a2,
        LARGE_INTEGER *a3)
{
  __int128 v4; // xmm0
  int v5; // eax
  int FailIf; // ebx
  __int128 v8; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  a3->QuadPart = 0LL;
  v4 = *a2;
  v5 = *((_DWORD *)a2 + 4);
  pvar.vt = 0;
  v8 = v4;
  v9 = v5;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, &v8, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 64 )
      *a3 = pvar.hVal;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
