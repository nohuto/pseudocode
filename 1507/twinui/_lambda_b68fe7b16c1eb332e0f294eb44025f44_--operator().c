/*
 * XREFs of _lambda_b68fe7b16c1eb332e0f294eb44025f44_::operator() @ 0x1804C3A34
 * Callers:
 *     ?ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUHWND__@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z @ 0x1804C40E0 (-ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUHWND__@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4490 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall lambda_b68fe7b16c1eb332e0f294eb44025f44_::operator()(IUnknown ***a1)
{
  ((void (__fastcall *)(IUnknown *))(*a1)[16]->__vftable[2].AddRef)((*a1)[16]);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)*a1 + 16);
  return IUnknown_SetSite(*a1[1], 0LL);
}
