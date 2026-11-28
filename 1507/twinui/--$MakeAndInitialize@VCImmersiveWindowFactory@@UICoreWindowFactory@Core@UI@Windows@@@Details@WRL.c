/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801C25A0
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UICoreWindowFactory@Core@UI@Windows@@@WRL@Microsoft@@@012@@Z @ 0x1801C2670 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@_ea_1801C2670.c)
 * Callees:
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x180075C20 (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180075EE0 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory>(
        _QWORD *a1)
{
  CImmersiveWindowFactory *v2; // rbx
  void *v3; // rax
  CImmersiveWindowFactory *v4; // rax
  unsigned int v5; // esi
  volatile int *v6; // rdx
  __int64 (__fastcall *v7)(CImmersiveWindowFactory *, volatile int *); // rdi
  CImmersiveWindowFactory *v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v9 = 0LL;
  v3 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v3;
  if ( v3 )
  {
    v4 = CImmersiveWindowFactory::CImmersiveWindowFactory((CImmersiveWindowFactory *)v3);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v9, (__int64)v4);
    v10 = 0LL;
    v2 = v9;
    v5 = (**(__int64 (__fastcall ***)(CImmersiveWindowFactory *, GUID *, _QWORD *))v9)(
           v9,
           &GUID_cd292360_2763_4085_8a9f_74b224a29175,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v2 )
  {
    v7 = *(__int64 (__fastcall **)(CImmersiveWindowFactory *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v7 == CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(v2, v6);
    else
      ((void (__fastcall *)(CImmersiveWindowFactory *))v7)(v2);
  }
  return v5;
}
