/*
 * XREFs of ??_G?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@UEAAPEAXI@Z @ 0x180136050
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180062100 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Mi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E2220 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Exp.c)
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall SessionIdleCallback<_lambda_ff0e95b306bfeef21f6d7d4204742c0d_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
