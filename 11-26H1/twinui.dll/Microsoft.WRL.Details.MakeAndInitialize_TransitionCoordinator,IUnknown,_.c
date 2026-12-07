/*
 * XREFs of ??$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTransitionCoordinator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0TransitionCoordinator@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VTransitionCoordinator@@@WRL@Microsoft@@QEAAXPEAVTransitionCoordinator@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@TransitionCoordinator@@QEAAJXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TransitionCoordinator,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  TransitionCoordinator *v4; // rax
  TransitionCoordinator *v5; // rbx
  TransitionCoordinator *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(584LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = TransitionCoordinator::TransitionCoordinator((TransitionCoordinator *)v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<TransitionCoordinator>::Attach((__int64 *)&v7, (__int64)v4);
    v5 = v7;
    v8 = 0LL;
    v3 = TransitionCoordinator::RuntimeClassInitialize(v7);
    if ( v3 >= 0 )
    {
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>>(
             (__int64)v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    }
    if ( v5 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::Release((__int64)v5);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v8);
  return (unsigned int)v3;
}
