/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callees:
 *     ??$DesktopSpotlightIconRearrangedDueToAutoArrange@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a994923b59e52b7491b4c62484c14cc9_::operator()
 *     CreateCheckBoxImagelist
 *     ImageList_Destroy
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
  int v16; // esi
  LONG WindowLongW; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  struct _IMAGELIST *v21; // rsi
  int v22; // eax
  struct _IMAGELIST *v23; // rcx
  __int64 v24; // r9
  int v25; // edx
  int v26; // eax
  IconLayoutEngine *v27; // rcx
  IconLayoutEngine *v28; // rcx
  int updated; // eax
  int v30; // eax
  _QWORD *v31; // rbx
  int v32; // eax
  char v33[8]; // [rsp+30h] [rbp-49h] BYREF
  int v34[2]; // [rsp+38h] [rbp-41h] BYREF
  int v35; // [rsp+44h] [rbp-35h]
  struct _IMAGELIST *v36; // [rsp+48h] [rbp-31h] BYREF
  struct DiagnosticsInfo pvData; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v38[40]; // [rsp+58h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = *((_DWORD *)this + 258);
  *((_DWORD *)this + 258) = a2;
  if ( !*((_QWORD *)this + 114) )
  {
    return;
  }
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
    {
      goto LABEL_9;
    }
    v6 |= dword_180678D70[v12 + 1];
    v8 |= dword_180678D70[v12 + 2];
    v13 = dword_180678D70[v12 + 3];
    if ( (a2 & dword_180678D70[4 * v10]) == 0 )
    {
      if ( !v13 )
      {
        goto LABEL_9;
      }
LABEL_8:
      v7 = dword_180678D70[v12 + 1] | (unsigned int)v7;
      v9 |= dword_180678D70[v12 + 2];
      goto LABEL_9;
    }
    if ( !v13 )
    {
      goto LABEL_8;
    }
LABEL_9:
    ++v10;
  }
  while ( v10 < 8 );
  LODWORD(v36) = v7;
  if ( (v5 & 0x20000) != 0 )
  {
    v8 |= 0x20000u;
    CListViewHost::UpdateIconSpacing(this);
    InvalidateRect(*((HWND *)this + 109), 0LL, 1);
    v14 = v9 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
    {
      v14 = v9;
    }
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
    {
      CListViewHost::_UpdateAllGroupUI(this);
    }
  }
  if ( *((_DWORD *)this + 259) == 6 && (v5 & 0x2000000) != 0 )
  {
    memset(&v38[8], 0, 32);
    *(_DWORD *)v38 = 40;
    *(_DWORD *)&v38[4] = 1;
    (*(void (__fastcall **)(_QWORD, _BYTE *, __int64, _DWORD *))(**((_QWORD **)this + 114) + 904LL))(
      *((_QWORD *)this + 114),
      v38,
      v7,
      v11);
    *(_DWORD *)&v38[8] = (*((_DWORD *)this + 258) >> 23) & 4;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 114) + 912LL))(*((_QWORD *)this + 114), v38);
  }
  if ( (v5 & 0x1000) != 0 )
  {
    memset(v38, 0, 32);
    v15 = *((_DWORD *)this + 258) & 0x1000;
    *(_DWORD *)v38 = v15 != 0 ? 0x1000 : 0;
    pvData.cost = v15 != 0;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &pvData,
      4u);
    SHGetSetSettings((LPSHELLSTATEA)v38, 0x4000u, 1);
  }
  if ( (v5 & 0x801) != 0 )
  {
    *((_DWORD *)this + 222) &= ~1u;
  }
  if ( v6 )
  {
    SHSetWindowBits(*((_QWORD *)this + 109), 4294967280LL, v6, (unsigned int)v36);
  }
  v16 = v5 & 0x4000000;
  if ( (v5 & 0x40000) != 0 )
  {
    *((_DWORD *)this + 258) &= 0xF3FFFFFF;
  }
  else if ( v16 )
  {
    *((_DWORD *)this + 258) &= 0xF7FBFFFF;
  }
  else if ( (v5 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 258) &= 0xFBFBFFFF;
  }
  if ( (v5 & 0xC048000) != 0 )
  {
    CListViewHost::_UpdateSelectionMode(this);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 114) + 648LL))(
      *((_QWORD *)this + 114),
      v8,
      v9,
      0LL);
  }
  if ( v16 )
  {
    if ( (*((_DWORD *)this + 258) & 0x4000000) != 0 )
    {
      WindowLongW = GetWindowLongW(*((HWND *)this + 108), -20);
      v21 = (struct _IMAGELIST *)CreateCheckBoxImagelist(
                                   v19,
                                   v18,
                                   v20,
                                   (unsigned int)((WindowLongW & 0x400000) != 0) + 6);
      if ( v21 )
      {
        v36 = 0LL;
        v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _IMAGELIST *, struct _IMAGELIST **))(**((_QWORD **)this + 114) + 48LL))(
                *((_QWORD *)this + 114),
                2LL,
                v21,
                &v36);
        v23 = v36;
        if ( v22 < 0 )
        {
          v23 = v21;
        }
        ImageList_Destroy(v23);
      }
    }
  }
  if ( v5 < 0 )
  {
    if ( (GetWindowLongW(*((HWND *)this + 108), -20) & 0x400000) == 0 || (v24 = 0x2000LL, *((int *)this + 258) < 0) )
    {
      v24 = 0LL;
    }
    SHSetWindowBits(*((_QWORD *)this + 109), 4294967276LL, 0x2000LL, v24);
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
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5896LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v26);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::GetImpl'::`2'::impl)
          && IconLayoutEngine::IsSpotlightIconPresentCheck(v27) )
        {
          v33[0] = 1;
          goto LABEL_59;
        }
      }
      else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::GetImpl'::`2'::impl)
             && IconLayoutEngine::IsSpotlightIconPresentCheck(v28) )
      {
        v33[0] = 0;
LABEL_59:
        DesktopIconLayoutTelemetry::DesktopSpotlightIconRearrangedDueToAutoArrange<bool &>(v33);
      }
      updated = CListViewHost::UpdateIconSpacing(this);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5919LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated);
      }
      if ( (*((_BYTE *)this + 1032) & 4) != 0 )
      {
        v30 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 416LL))(
                *((_QWORD *)this + 114),
                5LL);
        if ( v30 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5922LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v30);
        }
      }
      v31 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
              &v36,
              (__int64)this);
      *(_QWORD *)v38 = retaddr;
      *(_QWORD *)&v38[8] = "shell\\shell32\\listviewhost.cpp";
      *(_QWORD *)&v38[16] = "_OnFolderFlagsChanged";
      *(_WORD *)&v38[24] = 5926;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v34);
      v32 = lambda_a994923b59e52b7491b4c62484c14cc9_::operator()(v31);
      if ( v32 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v32,
          (__int64)v34,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v38);
      }
      if ( *(_QWORD *)v34 )
      {
        *(_DWORD *)(*(_QWORD *)v34 + 16LL) = v35;
      }
    }
  }
}
