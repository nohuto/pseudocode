/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 * Callers:
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z
 *     ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator()
 *     _lambda_f905301d7fd86e79c9cb35f44bf9d318_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
