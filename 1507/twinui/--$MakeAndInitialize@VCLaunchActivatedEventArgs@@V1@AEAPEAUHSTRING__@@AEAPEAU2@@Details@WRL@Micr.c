/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x1800520AC
 * Callers:
 *     _lambda_43939798fcfb712250aa0a68af7b6556_::operator() @ 0x180051FE0 (_lambda_43939798fcfb712250aa0a68af7b6556_--operator().c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004B724 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x18004B770 (-AddRef@CLaunchActivatedEventArgs@@UEAAKXZ.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x18004B7C0 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x18004BCD4 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ * &,HSTRING__ * &>(
        CLaunchActivatedEventArgs **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  CLaunchActivatedEventArgs *v6; // rax
  CLaunchActivatedEventArgs *v7; // rax
  HSTRING v8; // r8
  CLaunchActivatedEventArgs *v9; // rbx
  int v10; // edi
  __int64 (__fastcall *v11)(CLaunchActivatedEventArgs *); // rdi
  CLaunchActivatedEventArgs *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (CLaunchActivatedEventArgs *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v6);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v13, (__int64)v7);
    v8 = *a3;
    v9 = v13;
    v10 = CLaunchActivatedEventArgs::RuntimeClassInitialize(v13, *a2, v8);
    if ( v10 >= 0 )
    {
      if ( v9 )
      {
        v11 = *(__int64 (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)v9 + 8LL);
        if ( v11 == CLaunchActivatedEventArgs::AddRef )
          CLaunchActivatedEventArgs::AddRef(v9);
        else
          v11(v9);
      }
      *a1 = v9;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v13);
  return (unsigned int)v10;
}
