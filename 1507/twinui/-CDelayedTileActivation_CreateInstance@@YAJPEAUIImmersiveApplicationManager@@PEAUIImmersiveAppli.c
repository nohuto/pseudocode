/*
 * XREFs of ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveApplication@@W4DelayedActivationFlags@@KAEBU_GUID@@PEAPEAX@Z @ 0x18004EC18
 * Callers:
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18004FA44 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z @ 0x1801DE7A0 (-RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E48C (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E580 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIImmersiveApplication@@AEAW4DelayedActivationFlags@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIImmersiveApplication@@AEAW4DelayedActivationFlags@@AEAK@Z @ 0x18004EB50 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIIm.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDelayedTileActivation_CreateInstance(
        __int64 a1,
        ImmersiveApplicationLayout *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        CDelayedTileActivation *a6)
{
  CDelayedTileActivation *v6; // rsi
  int v7; // ebx
  __int64 (__fastcall *v8)(__int64, const GUID *, CDelayedTileActivation *); // rdi
  int Interface; // eax
  __int64 v11; // [rsp+60h] [rbp+28h] BYREF
  ImmersiveApplicationLayout *v12; // [rsp+68h] [rbp+30h] BYREF
  int v13; // [rsp+70h] [rbp+38h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+40h] BYREF

  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = a1;
  v6 = a6;
  a6 = 0LL;
  *(_QWORD *)v6 = 0LL;
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&a6);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,IImmersiveApplicationManager * &,IImmersiveApplication * &,enum DelayedActivationFlags &,unsigned long &>(
         &a6,
         &v11,
         &v12,
         &v13,
         &v14);
  if ( v7 >= 0 )
  {
    v8 = **(__int64 (__fastcall ***)(__int64, const GUID *, CDelayedTileActivation *))a6;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)a6,
                    &GUID_688a9333_462e_4715_9651_62bb62432419,
                    v6);
    else
      Interface = v8((__int64)a6, &GUID_688a9333_462e_4715_9651_62bb62432419, v6);
    v7 = Interface;
  }
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&a6);
  return (unsigned int)v7;
}
