/*
 * XREFs of ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E48C
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIImmersiveApplication@@AEAW4DelayedActivationFlags@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIImmersiveApplication@@AEAW4DelayedActivationFlags@@AEAK@Z @ 0x18004EB50 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIIm.c)
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveApplication@@W4DelayedActivationFlags@@KAEBU_GUID@@PEAPEAX@Z @ 0x18004EC18 (-CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveAppli.c)
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAK@Z @ 0x1801DF880 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft.c)
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x1801DFBA8 (-CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E4E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(CDelayedTileActivation **a1)
{
  CDelayedTileActivation *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CDelayedTileActivation *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CDelayedTileActivation *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
