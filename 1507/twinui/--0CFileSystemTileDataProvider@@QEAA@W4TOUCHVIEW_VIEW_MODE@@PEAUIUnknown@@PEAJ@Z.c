/*
 * XREFs of ??0CFileSystemTileDataProvider@@QEAA@W4TOUCHVIEW_VIEW_MODE@@PEAUIUnknown@@PEAJ@Z @ 0x18032B80C
 * Callers:
 *     ??$Make@VCFileSystemTileDataProvider@@AEAW4TOUCHVIEW_VIEW_MODE@@AEAPEAUIUnknown@@PEAJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSystemTileDataProvider@@@12@AEAW4TOUCHVIEW_VIEW_MODE@@AEAPEAUIUnknown@@$$QEAPEAJ@Z @ 0x18032625C (--$Make@VCFileSystemTileDataProvider@@AEAW4TOUCHVIEW_VIEW_MODE@@AEAPEAUIUnknown@@PEAJ@Details@WR.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileDataProvider::CFileSystemTileDataProvider(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64),
        _DWORD *a4)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rdi

  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IFileSystemTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)a1 = &CFileSystemTileDataProvider::`vftable';
  *(_DWORD *)(a1 + 16) = 100;
  *(_DWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 44) = 31;
  *(_QWORD *)(a1 + 64) = 0LL;
  *a4 = (**a3)(a3, &GUID_46dcdb78_c805_4c6f_93fe_7d6922c8839c, a1 + 64);
  return a1;
}
