/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CActivationErrorPopupFactory@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupFactory,IUnknown,>(_QWORD *a1)
{
  CActivationErrorPopupFactory *v2; // rax
  CActivationErrorPopupFactory *v3; // rbx
  int v4; // edi
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  CActivationErrorPopupFactory *v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CActivationErrorPopupFactory *)operator new(152LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CActivationErrorPopupFactory::CActivationErrorPopupFactory(v2);
    v7 = v3;
    v6 = 0LL;
    v4 = CImmersiveShellComponent::RegisterServiceInformation(
           (CActivationErrorPopupFactory *)((char *)v3 + 72),
           &IID_IActivationErrorPopupFactory);
    if ( v4 < 0 )
    {
      if ( v3 )
      {
        (*(void (__fastcall **)(CActivationErrorPopupFactory *))(*(_QWORD *)v3 + 16LL))(v3);
      }
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    }
    else
    {
      v4 = (**(__int64 (__fastcall ***)(CActivationErrorPopupFactory *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CActivationErrorPopupFactory *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
