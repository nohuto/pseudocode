/*
 * XREFs of _lambda_4b24831cd30cad5563c00abe19a70ba1_::__lambda_4b24831cd30cad5563c00abe19a70ba1_ @ 0x1804BBC7C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_4b24831cd30cad5563c00abe19a70ba1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804BBE70 (--_E-$CTaskWrapper@V_lambda_4b24831cd30cad5563c00abe19a70ba1_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?NotifyAppLayoutChanged@TabletModePositionerManager@@AEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x1804BBF90 (-NotifyAppLayoutChanged@TabletModePositionerManager@@AEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_4b24831cd30cad5563c00abe19a70ba1_::__lambda_4b24831cd30cad5563c00abe19a70ba1_(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 8));
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)a1);
}
