/*
 * XREFs of ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1801F7DD4
 * Callers:
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1801F7F58 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1801F7C6C (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ??$GetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPEAK@Z @ 0x1801F7CD4 (--$GetStringVector@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPE.c)
 *     ??$GetUInt32@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z @ 0x1801F7D68 (--$GetUInt32@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z.c)
 *     ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x1801F80EC (-LoadFromHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall DeserializeQuickLink(void *a1, struct QUICK_LINK_INFO_PRIV *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  void *ppv; // [rsp+40h] [rbp+20h] BYREF

  memset_0(a2, 0, 0x58uLL);
  ppv = 0LL;
  v4 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v4 >= 0 )
  {
    v4 = CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(&ppv, a1);
    if ( v4 >= 0 )
    {
      v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
             &ppv,
             (__int64)L"appId",
             (unsigned __int16 **)a2 + 4);
      if ( v4 >= 0 )
      {
        v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
               &ppv,
               (__int64)L"acId",
               (unsigned __int16 **)a2 + 6);
        if ( v4 >= 0 )
        {
          v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                 &ppv,
                 (__int64)L"packageId",
                 (unsigned __int16 **)a2 + 5);
          if ( v4 >= 0 )
          {
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (__int64)&stru_1802D5C50,
              (unsigned __int16 **)a2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (__int64)L"Application",
              (unsigned __int16 **)a2 + 1);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (__int64)L"IconReference",
              (unsigned __int16 **)a2 + 2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (__int64)L"targetId",
              (unsigned __int16 **)a2 + 3);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetUInt32<unsigned short const *>(&ppv, v5, (LONG *)a2 + 20);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              (__int64 *)&ppv,
              (__int64)L"dataPackageFormats",
              (PWSTR **)a2 + 8,
              (ULONG *)a2 + 14);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              (__int64 *)&ppv,
              (__int64)L"fileExtensions",
              (PWSTR **)a2 + 9,
              (ULONG *)a2 + 15);
          }
        }
      }
    }
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v4;
}
