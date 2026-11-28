/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D32EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3260 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ??$CopyTo@UIUnknown@@@?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x1800D3394 (--$CopyTo@UIUnknown@@@-$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEBAJPEAPEAUIUnk.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x1800D3A54 (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ??0CShellExperienceManagerFactory@@QEAA@XZ @ 0x1800D3B0C (--0CShellExperienceManagerFactory@@QEAA@XZ.c)
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x1800D3C60 (-Release@CShellExperienceManagerFactory@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceManagerFactory,IUnknown>(_QWORD *a1)
{
  CShellExperienceManagerFactory *v2; // rbx
  CShellExperienceManagerFactory *v3; // rax
  int v4; // edi
  CShellExperienceManagerFactory *v6; // [rsp+50h] [rbp+8h] BYREF
  CShellExperienceManagerFactory *v7; // [rsp+58h] [rbp+10h]
  CShellExperienceManagerFactory *v8; // [rsp+60h] [rbp+18h]
  CShellExperienceManagerFactory *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v3 = (CShellExperienceManagerFactory *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  v8 = v3;
  if ( v3 )
  {
    v9 = v3;
    v2 = CShellExperienceManagerFactory::CShellExperienceManagerFactory(v3);
    v6 = v2;
    v7 = 0LL;
    v4 = CShellExperienceManagerFactory::RuntimeClassInitialize(v2);
    if ( v4 >= 0 )
      v4 = Microsoft::WRL::ComPtr<CShellExperienceManagerFactory>::CopyTo<IUnknown>(&v6, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v6 = 0LL;
    CShellExperienceManagerFactory::Release(v2);
  }
  return (unsigned int)v4;
}
