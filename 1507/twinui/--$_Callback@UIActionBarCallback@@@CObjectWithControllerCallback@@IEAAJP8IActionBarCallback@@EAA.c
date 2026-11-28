/*
 * XREFs of ??$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAAJXZ@Z @ 0x18042FEB8
 * Callers:
 *     ?OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431B00 (-OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CFileUpdateActionBar@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431D60 (-OnListenedEvent@CFileUpdateActionBar@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431FD0 (-OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804321B0 (-OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z @ 0x180433FE0 (-TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z.c)
 *     ?_FinalizeSaveIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ @ 0x1804356EC (-_FinalizeSaveIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_GetCallbackSite@UIActionBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UIActionBarCallback@@@WRL@Microsoft@@XZ @ 0x18042FFF0 (--$_GetCallbackSite@UIActionBarCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@UIActio.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObjectWithControllerCallback::_Callback<IActionBarCallback>(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64))
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  CObjectWithControllerCallback::_GetCallbackSite<IActionBarCallback>(a1, &v5);
  if ( v5 )
    v3 = a2(v5);
  else
    v3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v3;
}
