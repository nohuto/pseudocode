/*
 * XREFs of ??$_Callback@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJXZ@Z @ 0x18042FF24
 * Callers:
 *     ?OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431B00 (-OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_GetCallbackSite@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UIBasketActionBarCallback@@@WRL@Microsoft@@XZ @ 0x180430054 (--$_GetCallbackSite@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObjectWithControllerCallback::_Callback<IBasketActionBarCallback>(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64))
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  CObjectWithControllerCallback::_GetCallbackSite<IBasketActionBarCallback>(a1, &v5);
  if ( v5 )
    v3 = a2(v5);
  else
    v3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v3;
}
