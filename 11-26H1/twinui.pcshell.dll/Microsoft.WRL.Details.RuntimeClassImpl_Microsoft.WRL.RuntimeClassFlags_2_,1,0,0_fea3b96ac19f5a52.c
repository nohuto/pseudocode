/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindowMessageNotification@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindowMessageNotification@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindowMessageNotification@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotification,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 52), a2);
}
