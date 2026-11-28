/*
 * XREFs of ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x18024B02C
 * Callers:
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18024B8B0 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18024BAC0 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall AppBarInvoker::DismissAllLightDismiss(IUnknown **this)
{
  void *ppvOut[2]; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO pgui; // [rsp+30h] [rbp-68h] BYREF

  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(this[1], &IID_ILightDismissProvider, &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44, ppvOut) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0]);
  pgui.cbSize = 72;
  memset_0(&pgui.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
    SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)ppvOut);
}
