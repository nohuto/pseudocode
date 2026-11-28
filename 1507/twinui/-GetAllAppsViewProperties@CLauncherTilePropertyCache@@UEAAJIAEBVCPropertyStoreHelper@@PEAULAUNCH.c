/*
 * XREFs of ?GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057B040
 * Callers:
 *     ?GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJPEBGAEBVCPropertyStoreHelper@@PEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057B130 (-GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJPEBGAEBVCPropertyStoreHelper@@PEAULAU.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1801BD258 (--$GetAsFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprop.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@PEAU2@@Z @ 0x18057B360 (-_AddUpdateItem@-$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V-$CDefaultHashPolicy.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A66C (-s_LookupEntry@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCo.c)
 */

__int64 __fastcall CLauncherTilePropertyCache::GetAllAppsViewProperties(
        CLauncherTilePropertyCache *this,
        int a2,
        const struct CPropertyStoreHelper *a3,
        struct LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES *a4)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v8; // rax
  FILETIME v9; // xmm0_8
  ULONG v10; // ecx
  __int64 result; // rax
  __int64 v12; // rdx
  FILETIME v13; // [rsp+30h] [rbp-40h] BYREF
  FILETIME v14; // [rsp+38h] [rbp-38h] BYREF
  ULONG v15; // [rsp+40h] [rbp-30h]
  struct _tagpropertykey v16; // [rsp+50h] [rbp-20h] BYREF
  ULONG v17; // [rsp+90h] [rbp+20h] BYREF
  int v18; // [rsp+98h] [rbp+28h] BYREF

  v18 = a2;
  v4 = (char *)this + 48;
  v5 = *((_QWORD *)this + 8);
  v14 = 0LL;
  v15 = 0;
  if ( v5 )
  {
    v8 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v5,
           *((unsigned int *)v4 + 1),
           &v18);
    if ( *(_DWORD *)v8 == 1 )
    {
      v9 = *(FILETIME *)(v8 + 8);
      v10 = *(_DWORD *)(v8 + 16);
      result = 0LL;
LABEL_8:
      *(FILETIME *)a4 = v9;
      *((_DWORD *)a4 + 2) = v10;
      return result;
    }
  }
  v16 = PKEY_Launcher_ItemFlags;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
    (__int64 *)a3,
    (__int128 *)&v16,
    0,
    &v17);
  v16.pid = 11;
  v16.fmtid = (GUID)PKEY_Software_DateInstalled;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(a3, (__int128 *)&v16, &v13) < 0 )
    v13 = 0LL;
  v14 = v13;
  v15 = v17;
  result = CSimpleHashTable<unsigned int,LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             v4,
             v12,
             &v18,
             &v14);
  if ( (int)result >= 0 )
  {
    v10 = v15;
    v9 = v14;
    goto LABEL_8;
  }
  return result;
}
