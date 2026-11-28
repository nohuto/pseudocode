/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1801963D0
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B1960 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18048CCB4 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000D61C (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D390 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18006B604 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BC4C4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BE784 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801CE5BC (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x1801EBA58 (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  CListViewHost *v4; // rdi
  __int64 v5; // rdi
  bool v6; // dl
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10[2]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v12[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v13; // [rsp+48h] [rbp-20h]
  const char *v14; // [rsp+50h] [rbp-18h]
  __int16 v15; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v17; // [rsp+70h] [rbp+8h] BYREF

  v4 = (CListViewHost *)((char *)this - 136);
  if ( *((_BYTE *)this + 658) )
    IconLayoutEngine::UpdateSpotlightIconPositions((CListViewHost *)((char *)this + 80));
  if ( a2 && CListViewHost::IsDesktopMultipleWorkAreasAware(v4) && (*((_BYTE *)this + 896) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 97) + 648LL))(
      *((_QWORD *)this + 97),
      0x80000LL,
      0x80000LL,
      0LL);
  CListViewHost::_SetRedraw(v4, 1);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v4) )
  {
    v5 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
           &v17,
           v4);
    *(_QWORD *)v12 = retaddr;
    v13 = "shell\\shell32\\listviewhost.cpp";
    v14 = "FinishAndSaveBatchPositionChanges";
    v15 = 1030;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, v6);
    *(_BYTE *)(*(_QWORD *)v5 + 792LL) = 1;
    v7 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 794LL) )
    {
      *(_BYTE *)(v7 + 794) = 0;
      v8 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(*(_QWORD *)v5 + 216LL));
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x413,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v8);
        wil::details::ReportFeatureError(
          (wil::details *)v9,
          (__int64)v10,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v12);
      }
    }
    else if ( **(_DWORD **)(v7 + 720) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((_QWORD *)(v7 + 448));
      *(_BYTE *)(v7 + 784) = 0;
    }
    if ( *(_QWORD *)v10 )
      *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  }
}
