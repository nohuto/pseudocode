/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180282F9C
 * Callers:
 *     ?SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C9E80 (-SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB1A0 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z @ 0x1801C7864 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z.c)
 *     _lambda_711e9f439a4a75241f07722e5bb28f25_::operator() @ 0x1804E2914 (_lambda_711e9f439a4a75241f07722e5bb28f25_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
  return a1;
}
