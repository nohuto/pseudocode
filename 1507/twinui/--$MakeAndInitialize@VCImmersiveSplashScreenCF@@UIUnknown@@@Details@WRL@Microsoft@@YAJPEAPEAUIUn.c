/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F500C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F4F80 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ?QueryInterface@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004BE60 (-QueryInterface@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@.c)
 *     ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18004BF70 (-Release@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Mi.c)
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveSplashScreenCF,IUnknown>(_QWORD *a1)
{
  CImmersiveSplashScreenCF *v2; // rax
  CImmersiveSplashScreenCF *v3; // rbx
  __int64 (__fastcall *v4)(__int64, const GUID *, _QWORD *); // rsi
  unsigned int Interface; // eax
  volatile int *v6; // rdx
  unsigned int v7; // esi
  __int64 (__fastcall *v8)(CImmersiveSplashScreenCF *, volatile int *); // rdi

  *a1 = 0LL;
  v2 = (CImmersiveSplashScreenCF *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 8) = 0;
    *((_DWORD *)v2 + 5) = 1;
    *((_DWORD *)v2 + 7) = 4;
    *(_QWORD *)v2 = &CImmersiveSplashScreenCF::`vftable'{for `IClassFactory'};
    *((_QWORD *)v2 + 1) = &CImmersiveSplashScreenCF::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,0>'};
    DllAddRef();
    v4 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v3;
    if ( v4 == Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
      Interface = Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
                    (__int64)v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v4((__int64)v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v7 = Interface;
    if ( v3 )
    {
      v8 = *(__int64 (__fastcall **)(CImmersiveSplashScreenCF *, volatile int *))(*(_QWORD *)v3 + 16LL);
      if ( v8 == Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
          v3,
          v6);
      else
        ((void (__fastcall *)(CImmersiveSplashScreenCF *))v8)(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
