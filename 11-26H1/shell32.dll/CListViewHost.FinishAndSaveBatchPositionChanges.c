/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  CListViewHost *v4; // rdi
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9[2]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v11[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v12; // [rsp+48h] [rbp-20h]
  const char *v13; // [rsp+50h] [rbp-18h]
  __int16 v14; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v4 = (CListViewHost *)((char *)this - 136);
  if ( *((_BYTE *)this + 658) )
  {
    IconLayoutEngine::UpdateSpotlightIconPositions((CListViewHost *)((char *)this + 80));
  }
  if ( a2 && CListViewHost::IsDesktopMultipleWorkAreasAware(v4) && (*((_BYTE *)this + 896) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 97) + 648LL))(
      *((_QWORD *)this + 97),
      0x80000LL,
      0x80000LL,
      0LL);
  }
  CListViewHost::_SetRedraw(v4, 1);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v4) )
  {
    v5 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
           &v16,
           (__int64)v4);
    *(_QWORD *)v11 = retaddr;
    v12 = "shell\\shell32\\listviewhost.cpp";
    v13 = "FinishAndSaveBatchPositionChanges";
    v14 = 1030;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
    *(_BYTE *)(*v5 + 792LL) = 1;
    v6 = *v5;
    if ( *(_BYTE *)(*v5 + 794LL) )
    {
      *(_BYTE *)(v6 + 794) = 0;
      v7 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(*v5 + 216LL));
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1043LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v7);
        wil::details::ReportFeatureError(
          (wil::details *)v8,
          (__int64)v9,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v11);
      }
    }
    else if ( **(_DWORD **)(v6 + 720) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((_QWORD *)(v6 + 448));
      *(_BYTE *)(v6 + 784) = 0;
    }
    if ( *(_QWORD *)v9 )
    {
      *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
    }
  }
}
