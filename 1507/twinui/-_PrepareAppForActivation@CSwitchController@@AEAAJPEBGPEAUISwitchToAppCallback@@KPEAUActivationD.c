/*
 * XREFs of ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationData@1@@Z @ 0x1801DEEB4
 * Callers:
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801DE9F0 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x18004FC98 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCDelayedCallbackActivation@@V1@AEAPEAUISwitchToAppCallback@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedCallbackActivation@@AEAPEAUISwitchToAppCallback@@AEAK@Z @ 0x1801DF798 (--$MakeAndInitialize@VCDelayedCallbackActivation@@V1@AEAPEAUISwitchToAppCallback@@AEAK@Details@W.c)
 */

__int64 __fastcall CSwitchController::_PrepareAppForActivation(
        IUnknown **this,
        const unsigned __int16 *a2,
        struct ISwitchToAppCallback *a3,
        int a4,
        struct CSwitchController::ActivationData *a5)
{
  struct CSwitchController::ActivationData *v5; // rsi
  _QWORD *v10; // r14
  int v11; // ebx
  struct ISwitchToAppCallback *v13; // [rsp+60h] [rbp+18h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  v10 = (_QWORD *)((char *)a5 + 32);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)a5 + 4);
  *v10 = 0LL;
  a5 = 0LL;
  v14 = a4;
  v13 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CDelayedCallbackActivation,CDelayedCallbackActivation,ISwitchToAppCallback * &,unsigned long &>(
          &a5,
          &v13,
          &v14);
  if ( v11 >= 0 )
    v11 = (**(__int64 (__fastcall ***)(struct CSwitchController::ActivationData *, GUID *, _QWORD *))a5)(
            a5,
            &GUID_688a9333_462e_4715_9651_62bb62432419,
            v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  if ( v11 >= 0 )
    return (unsigned int)CSwitchController::_PrepareAppForActivation(this, a2, v5);
  return (unsigned int)v11;
}
