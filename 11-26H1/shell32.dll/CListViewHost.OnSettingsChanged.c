/*
 * XREFs of ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 * Callees:
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::OnSettingsChanged(CListViewHost *this, __int16 a2)
{
  CListViewHost *v5; // rsi
  __int64 v6; // rdx
  unsigned int LogicalImageSize; // ebx
  unsigned int ViewMode; // eax
  unsigned int refreshed; // eax
  enum FOLDERFLAGS FolderFlags; // eax
  _BYTE v11[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_BYTE *)this + 980) )
  {
    v5 = (CListViewHost *)((char *)this - 80);
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v11,
      (struct IListViewHost *)(((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)((unsigned __int64)this
                                                                                             - 80) >> 64)),
      0);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = (unsigned int)IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 121));
      CListViewHost::_OnFolderFlagsChanged(v5, FolderFlags);
    }
    if ( (a2 & 0x380) != 0 )
    {
      CListViewHost::_OnVisibleColumnsChanged(v5);
    }
    if ( (a2 & 3) != 0 )
    {
      LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 121));
      ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 121));
      CListViewHost::_OnViewModeAndImageSizeChanged(v5, ViewMode, LogicalImageSize);
    }
    if ( (a2 & 0xC) != 0 )
    {
      if ( (unsigned int)CListViewHost::_IsPositionedView(v5)
        && (*((_BYTE *)this + 952) & 1) == 0
        && (*((_DWORD *)this + 202) & 0x200) == 0
        && !(unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)this + 121)) )
      {
        SHSetWindowBits(*((_QWORD *)this + 99), 4294967280LL, 256LL, 256LL);
        if ( (*((_BYTE *)this + 952) & 0x20) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 104) + 424LL))(*((_QWORD *)this + 104), 0LL);
          if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v5) )
          {
            refreshed = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)this + 136), 1u);
            wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              2501LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)refreshed,
              1u,
              0x8007139F);
          }
        }
        SHSetWindowBits(*((_QWORD *)this + 99), 4294967280LL, 256LL, 0LL);
      }
      CListViewHost::_UpdateArrangeFeedback(v5);
    }
    if ( v12[0] )
    {
      LOBYTE(v6) = v11[0];
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12[0] + 48LL))(v12[0], v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  }
  return 0LL;
}
