/*
 * XREFs of ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B63D8
 * Callers:
 *     sub_1805AE314 @ 0x1805AE314 (sub_1805AE314.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x18004D388 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1805DE79C (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 */

bool __fastcall TileDataLayerAppResolverReconciler::WasShortcutMoved(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2,
        struct IShortcutInfo *a3)
{
  bool v5; // sf
  __int64 (__fastcall *v6)(struct IShortcutInfo *); // rbx
  bool v7; // si
  const WCHAR *v8; // rdi
  const WCHAR *v9; // rax
  struct IVisualElementEnumerator *v10; // r8
  struct ITileManager *v11; // rdx
  int DisplayName; // eax
  const WCHAR *v13; // rax
  _BYTE v15[80]; // [rsp+30h] [rbp-59h] BYREF
  LPCWCH lpString2; // [rsp+80h] [rbp-9h] BYREF
  __int64 v17; // [rsp+88h] [rbp-1h]
  __int64 v18; // [rsp+90h] [rbp+7h]
  LPCWCH lpString1; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+A0h] [rbp+17h]
  __int64 v21; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
    a2);
  lpString2 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v17 = -1LL;
  v18 = -1LL;
  v5 = (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
              4u,
              (unsigned __int16 **)&lpString2) < 0;
  v6 = *(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 64LL);
  if ( v5 )
  {
    if ( v6(a3) )
    {
      v7 = 1;
      goto LABEL_10;
    }
  }
  else
  {
    v7 = 1;
    if ( !v6(a3) )
      goto LABEL_10;
    v8 = lpString2;
    v9 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 64LL))(a3);
    if ( CompareStringOrdinal(v9, -1, v8, -1, 1) != 2 )
      goto LABEL_10;
  }
  lpString1 = 0LL;
  v20 = 0LL;
  v7 = 0;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v10 = (struct IVisualElementEnumerator *)*((_QWORD *)this + 15);
  v11 = (struct ITileManager *)*((_QWORD *)this + 16);
  v20 = -1LL;
  v21 = -1LL;
  DisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
                  v11,
                  v10,
                  (unsigned __int16 **)&lpString1);
  if ( DisplayName >= 0 )
  {
    v13 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 48LL))(a3);
    v7 = CompareStringOrdinal(lpString1, -1, v13, -1, 0) != 2;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1017LL,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)DisplayName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v15);
  return v7;
}
