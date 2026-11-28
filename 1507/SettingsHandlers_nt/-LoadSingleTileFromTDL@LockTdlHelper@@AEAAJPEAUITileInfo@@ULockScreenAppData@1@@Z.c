/*
 * XREFs of ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x18024E06C
 * Callers:
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x18024DAEC (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180110A84 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180152610 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1801E616C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801E6444 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18024F3CC (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?GetMRTResolvedVisualTextProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x180251E50 (-GetMRTResolvedVisualTextProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LockTdlHelper::LoadSingleTileFromTDL(__int64 a1, struct ITileInfo *a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rbx
  void **v12; // rdi
  int v13; // eax
  bool v14; // bl
  bool v15; // r14
  void **v16; // rax
  int MRTResolvedVisualTextProperty; // eax
  unsigned int v18; // edi
  void **v19; // rax
  int v20; // eax
  _QWORD *v21; // rax
  LPVOID pv; // [rsp+28h] [rbp-69h] BYREF
  LPVOID v24; // [rsp+30h] [rbp-61h] BYREF
  LPVOID v25[2]; // [rsp+38h] [rbp-59h] BYREF
  _BYTE v26[80]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v27; // [rsp+98h] [rbp+7h]
  GUID v28; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v25[1] = (LPVOID)-2LL;
  v27 = a3;
  v28 = GUID_NULL;
  v6 = (*(__int64 (__fastcall **)(struct ITileInfo *, GUID *))(*(_QWORD *)a2 + 32LL))(a2, &v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 268LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)v8);
    goto LABEL_53;
  }
  v10 = *(_QWORD *)&v28.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v28.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v10 = *(_QWORD *)v28.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v10 )
  {
    v7 = -2147418113;
    v8 = 2147549183LL;
    v9 = 269LL;
    goto LABEL_7;
  }
  *(GUID *)a3 = v28;
  pv = 0LL;
  v11 = *(_QWORD *)a2;
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  v13 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int64, void **))(v11 + 120))(a2, 983128LL, v12);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      278LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v13);
LABEL_10:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_53;
  }
  if ( !pv )
    goto LABEL_13;
  v14 = _wcsicmp((const wchar_t *)pv, L"badge") == 0;
  v15 = _wcsicmp((const wchar_t *)pv, L"tileText") == 0;
  if ( !_wcsicmp((const wchar_t *)pv, L"badgeAndTileText") )
  {
    v15 = 1;
    v14 = 1;
  }
  if ( !v14 && !v15 )
  {
LABEL_13:
    if ( pv )
      CoTaskMemFree(pv);
    v7 = 1;
    goto LABEL_53;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v26,
    a2);
  v24 = 0LL;
  v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v24);
  MRTResolvedVisualTextProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextProperty(
                                    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v26,
                                    0xF00BBu,
                                    (unsigned __int16 **)v16);
  v18 = MRTResolvedVisualTextProperty;
  if ( MRTResolvedVisualTextProperty < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      296LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)MRTResolvedVisualTextProperty);
LABEL_22:
    if ( v24 )
      CoTaskMemFree(v24);
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v26);
    if ( pv )
      CoTaskMemFree(pv);
    v7 = v18;
    goto LABEL_53;
  }
  if ( !v24 )
  {
    v7 = -2147418113;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      298LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)0x8000FFFFLL);
LABEL_29:
    if ( v24 )
      CoTaskMemFree(v24);
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v26);
    goto LABEL_10;
  }
  std::wstring::assign(a3 + 32, (__int64)v24);
  if ( v14 )
  {
    v25[0] = 0LL;
    v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v25);
    v20 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextProperty(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v26,
            0xF0039u,
            (unsigned __int16 **)v19);
    v18 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        307LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v20);
      if ( v25[0] )
        CoTaskMemFree(v25[0]);
      goto LABEL_22;
    }
    if ( !v25[0] )
    {
      v7 = -2147418113;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        308LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)0x8000FFFFLL);
      if ( v25[0] )
        CoTaskMemFree(v25[0]);
      goto LABEL_29;
    }
    std::wstring::assign(a3 + 128, (__int64)v25[0]);
    if ( v25[0] )
      CoTaskMemFree(v25[0]);
  }
  else
  {
    v21 = (_QWORD *)(a3 + 128);
    *(_QWORD *)(a3 + 144) = 0LL;
    if ( *(_QWORD *)(a3 + 152) >= 8uLL )
      v21 = (_QWORD *)*v21;
    *(_WORD *)v21 = 0;
  }
  *(_DWORD *)(a3 + 160) = 5;
  if ( v15 )
    std::vector<LockTdlHelper::LockScreenAppData>::push_back(a1 + 32, a3);
  if ( v14 )
    std::vector<LockTdlHelper::LockScreenAppData>::push_back(a1 + 56, a3);
  if ( v24 )
    CoTaskMemFree(v24);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v26);
  if ( pv )
    CoTaskMemFree(pv);
  v7 = 0;
LABEL_53:
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)a3);
  return v7;
}
