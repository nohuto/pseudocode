/*
 * XREFs of ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1801BD258
 * Callers:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x1801F8DA4 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ?GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057B040 (-GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCH.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18002A528 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        FILETIME *a3)
{
  __int128 v3; // xmm0
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  propvar.vt = 0;
  v7 = v3;
  v8 = *((_DWORD *)a2 + 4);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &propvar);
  if ( FailIf >= 0 )
    FailIf = PropVariantToFileTime(&propvar, 0, a3);
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
