/*
 * XREFs of ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAudioFlyoutController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CAudioFlyoutController@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioFlyoutController,IUnknown,>(_QWORD *a1)
{
  CAudioFlyoutController *v2; // rax
  int v3; // ebx
  Concurrency::details::_RefCounter **v5; // rdi
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  Concurrency::details::_RefCounter **v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CAudioFlyoutController *)operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v5 = (Concurrency::details::_RefCounter **)CAudioFlyoutController::CAudioFlyoutController(v2);
    v7 = v5;
    v6 = 0LL;
    v3 = CAudioFlyoutController::RuntimeClassInitialize(v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(Concurrency::details::_RefCounter **, GUID *, _QWORD *))*v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*v5 + 2))(v5);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    }
    else if ( v5 )
    {
      (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*v5 + 2))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
