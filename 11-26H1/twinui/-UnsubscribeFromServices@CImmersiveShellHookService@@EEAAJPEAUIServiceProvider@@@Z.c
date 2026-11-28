/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800D3A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800A0210 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@QEAA_NXZ @ 0x1803139D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::UnsubscribeFromServices(
        CImmersiveShellHookService *this,
        struct IServiceProvider *a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rcx
  void *v5; // rdx

  v2 = (__int64 *)((char *)this + 208);
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
  {
    if ( *((_DWORD *)this + 41) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    if ( *((_DWORD *)this + 45) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 32LL))(*v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiShellSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MultiShellSupport>::GetImpl'::`2'::impl) )
    wil::details::ResetEvent(*((wil::details **)this + 32), v5);
  return 0LL;
}
