/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x180236708
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BDD70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D390 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005B94C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ImageList_Destroy @ 0x180078F98 (ImageList_Destroy.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BC4C4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800BEC68 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x1801EBA58 (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$DesktopSpotlightIconRearrangedDueToAutoArrange@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z @ 0x180487C20 (--$DesktopSpotlightIconRearrangedDueToAutoArrange@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z.c)
 *     _lambda_a994923b59e52b7491b4c62484c14cc9_::operator() @ 0x180489968 (_lambda_a994923b59e52b7491b4c62484c14cc9_--operator().c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x180490588 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange@@@details@wil@@QEAA_NXZ @ 0x180490BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDue.c)
 *     CreateCheckBoxImagelist @ 0x18057B2D0 (CreateCheckBoxImagelist.c)
 *     ?IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ @ 0x1805984A4 (-IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  int v4; // edi
  __int32 v5; // edi
  unsigned int v6; // r13d
  __int64 v7; // r8
  unsigned int v8; // r12d
  unsigned int v9; // r15d
  unsigned int v10; // ecx
  _DWORD *v11; // r9
  __int64 v12; // rax
  int v13; // edx
  int v14; // eax
  int v15; // edx
  int v16; // edx
  int v17; // esi
  LONG WindowLongW; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rsi
  int v23; // eax
  struct _IMAGELIST *v24; // rcx
  int v25; // edx
  int v26; // eax
  IconLayoutEngine *v27; // rcx
  IconLayoutEngine *v28; // rcx
  int updated; // eax
  int v30; // eax
  _QWORD *v31; // rbx
  bool v32; // dl
  int v33; // eax
  char v34[8]; // [rsp+30h] [rbp-49h] BYREF
  int v35[2]; // [rsp+38h] [rbp-41h] BYREF
  int v36; // [rsp+44h] [rbp-35h]
  struct _IMAGELIST *v37; // [rsp+48h] [rbp-31h] BYREF
  struct DiagnosticsInfo pvData; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v39[40]; // [rsp+58h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = *((_DWORD *)this + 258);
  *((_DWORD *)this + 258) = a2;
  if ( !*((_QWORD *)this + 114) )
    return;
  v5 = a2 ^ v4;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = dword_180678D70;
  do
  {
    v12 = 4LL * (int)v10;
    if ( (v5 & dword_180678D70[v12]) == 0 )
      goto LABEL_9;
    v6 |= dword_180678D70[v12 + 1];
    v8 |= dword_180678D70[v12 + 2];
    v13 = dword_180678D70[v12 + 3];
    if ( (a2 & dword_180678D70[4 * v10]) == 0 )
    {
      if ( !v13 )
        goto LABEL_9;
LABEL_8:
      v7 = dword_180678D70[v12 + 1] | (unsigned int)v7;
      v9 |= dword_180678D70[v12 + 2];
      goto LABEL_9;
    }
    if ( !v13 )
      goto LABEL_8;
LABEL_9:
    ++v10;
  }
  while ( v10 < 8 );
  LODWORD(v37) = v7;
  if ( (v5 & 0x20000) != 0 )
  {
    v8 |= 0x20000u;
    CListViewHost::UpdateIconSpacing(this);
    InvalidateRect(*((HWND *)this + 109), 0LL, 1);
    v14 = v9 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v14 = v9;
    v9 = v14;
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    pvData.cost = 0;
    (*(void (__fastcall **)(_QWORD, struct DiagnosticsInfo *, __int64, _DWORD *))(**((_QWORD **)this + 131) + 104LL))(
      *((_QWORD *)this + 131),
      &pvData,
      v7,
      v11);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 1104LL))(
      *((_QWORD *)this + 114),
      pvData.cost & (unsigned int)-((*((_DWORD *)this + 258) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 222) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(this, v15);
  }
  if ( *((_DWORD *)this + 259) == 6 && (v5 & 0x2000000) != 0 )
  {
    memset(&v39[8], 0, 32);
    *(_DWORD *)v39 = 40;
    *(_DWORD *)&v39[4] = 1;
    (*(void (__fastcall **)(_QWORD, _BYTE *, __int64, _DWORD *))(**((_QWORD **)this + 114) + 904LL))(
      *((_QWORD *)this + 114),
      v39,
      v7,
      v11);
    *(_DWORD *)&v39[8] = (*((_DWORD *)this + 258) >> 23) & 4;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 114) + 912LL))(*((_QWORD *)this + 114), v39);
  }
  if ( (v5 & 0x1000) != 0 )
  {
    memset(v39, 0, 32);
    v16 = *((_DWORD *)this + 258) & 0x1000;
    *(_DWORD *)v39 = v16 != 0 ? 0x1000 : 0;
    pvData.cost = v16 != 0;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &pvData,
      4u);
    SHGetSetSettings((LPSHELLSTATEA)v39, 0x4000u, 1);
  }
  if ( (v5 & 0x801) != 0 )
    *((_DWORD *)this + 222) &= ~1u;
  if ( v6 )
    SHSetWindowBits(*((_QWORD *)this + 109), 4294967280LL, v6);
  v17 = v5 & 0x4000000;
  if ( (v5 & 0x40000) != 0 )
  {
    *((_DWORD *)this + 258) &= 0xF3FFFFFF;
  }
  else if ( v17 )
  {
    *((_DWORD *)this + 258) &= 0xF7FBFFFF;
  }
  else if ( (v5 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 258) &= 0xFBFBFFFF;
  }
  if ( (v5 & 0xC048000) != 0 )
    CListViewHost::_UpdateSelectionMode(this);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 114) + 648LL))(
      *((_QWORD *)this + 114),
      v8,
      v9,
      0LL);
  if ( v17 )
  {
    if ( (*((_DWORD *)this + 258) & 0x4000000) != 0 )
    {
      WindowLongW = GetWindowLongW(*((HWND *)this + 108), -20);
      v22 = CreateCheckBoxImagelist(v20, v19, v21, (unsigned int)((WindowLongW & 0x400000) != 0) + 6);
      if ( v22 )
      {
        v37 = 0LL;
        v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 114)
                                                                                        + 48LL))(
                *((_QWORD *)this + 114),
                2LL,
                v22,
                &v37);
        v24 = v37;
        if ( v23 < 0 )
          v24 = (struct _IMAGELIST *)v22;
        ImageList_Destroy(v24);
      }
    }
  }
  if ( v5 < 0 )
  {
    GetWindowLongW(*((HWND *)this + 108), -20);
    SHSetWindowBits(*((_QWORD *)this + 109), 4294967276LL, 0x2000LL);
  }
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v25 = *((_DWORD *)this + 258) & 1;
    if ( *((_BYTE *)this + 412) != ((*((_DWORD *)this + 258) & 4) != 0) || *((unsigned __int8 *)this + 413) != v25 )
    {
      *((_BYTE *)this + 412) = (*((_DWORD *)this + 258) & 4) != 0;
      *((_BYTE *)this + 413) = v25;
      if ( v25 )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 424LL))(
                *((_QWORD *)this + 114),
                0LL);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1708,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v26);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::GetImpl'::`2'::impl)
          && IconLayoutEngine::IsSpotlightIconPresentCheck(v27) )
        {
          v34[0] = 1;
          goto LABEL_56;
        }
      }
      else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::GetImpl'::`2'::impl)
             && IconLayoutEngine::IsSpotlightIconPresentCheck(v28) )
      {
        v34[0] = 0;
LABEL_56:
        DesktopIconLayoutTelemetry::DesktopSpotlightIconRearrangedDueToAutoArrange<bool &>(v34);
      }
      updated = CListViewHost::UpdateIconSpacing(this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x171F,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated);
      if ( (*((_BYTE *)this + 1032) & 4) != 0 )
      {
        v30 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 416LL))(
                *((_QWORD *)this + 114),
                5LL);
        if ( v30 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1722,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v30);
      }
      v31 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
              &v37,
              (__int64)this);
      *(_QWORD *)v39 = retaddr;
      *(_QWORD *)&v39[8] = "shell\\shell32\\listviewhost.cpp";
      *(_QWORD *)&v39[16] = "_OnFolderFlagsChanged";
      *(_WORD *)&v39[24] = 5926;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v35, v32);
      v33 = lambda_a994923b59e52b7491b4c62484c14cc9_::operator()(v31);
      if ( v33 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v33,
          (__int64)v35,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v39);
      if ( *(_QWORD *)v35 )
        *(_DWORD *)(*(_QWORD *)v35 + 16LL) = v36;
    }
  }
}
