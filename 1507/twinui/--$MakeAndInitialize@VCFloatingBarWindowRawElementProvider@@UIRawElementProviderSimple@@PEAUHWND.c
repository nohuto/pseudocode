/*
 * XREFs of ??$MakeAndInitialize@VCFloatingBarWindowRawElementProvider@@UIRawElementProviderSimple@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIRawElementProviderSimple@@$$QEAPEAUHWND__@@@Z @ 0x18042FA4C
 * Callers:
 *     ?OnMessage@CFloatingBarHWNDHost@@EEAAJI_K_JPEA_J@Z @ 0x1804328F0 (-OnMessage@CFloatingBarHWNDHost@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIRawElementProviderSimple@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18029F450 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIRawElementProviderSimple@@VNil@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFloatingBarWindowRawElementProvider,IRawElementProviderSimple,HWND__ *>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rbx
  void *v5; // rax
  _QWORD *v6; // rdi
  unsigned int v7; // esi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v5);
    v9 = 0LL;
    *v6 = &CFloatingBarWindowRawElementProvider::`vftable';
    v4 = v6;
    v6[2] = *a2;
    v7 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v6)(v6, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v9);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v7;
}
