/*
 * XREFs of ?_EnsureAppItemsState@CAppsFolderItemState@@AEAAJXZ @ 0x180132B04
 * Callers:
 *     ?EnablePreventableModelChanges@CAppsFolderItemState@@UEAAJH@Z @ 0x180132A00 (-EnablePreventableModelChanges@CAppsFolderItemState@@UEAAJH@Z.c)
 *     ?PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284400 (-PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z @ 0x180284B84 (-_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

HRESULT __fastcall CAppsFolderItemState::_EnsureAppItemsState(CAppsFolderItemState *this)
{
  HRESULT result; // eax
  LPVOID *ppv; // rbx

  result = 0;
  ppv = (LPVOID *)((char *)this + 104);
  if ( !*((_QWORD *)this + 13) )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 13);
    return CoCreateInstance(&CLSID_AppItemsState, 0LL, 3u, &GUID_65088add_98dd_14c7_ca72_41d30620c9b1, ppv);
  }
  return result;
}
