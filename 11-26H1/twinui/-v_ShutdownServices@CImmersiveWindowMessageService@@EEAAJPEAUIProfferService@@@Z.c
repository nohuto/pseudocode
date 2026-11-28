/*
 * XREFs of ?v_ShutdownServices@CImmersiveWindowMessageService@@EEAAJPEAUIProfferService@@@Z @ 0x1800D5070
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::v_ShutdownServices(
        CImmersiveWindowMessageService *this,
        struct IProfferService *a2)
{
  HWND v3; // rcx

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 8) + 136LL))((char *)this + 64);
  v3 = (HWND)*((_QWORD *)this + 26);
  if ( v3 )
    DestroyWindow(v3);
  return 0LL;
}
