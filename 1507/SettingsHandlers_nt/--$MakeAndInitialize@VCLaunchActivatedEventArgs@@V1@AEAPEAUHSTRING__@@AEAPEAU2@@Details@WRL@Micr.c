/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x18024B814
 * Callers:
 *     _lambda_43939798fcfb712250aa0a68af7b6556_::operator() @ 0x18024BD10 (_lambda_43939798fcfb712250aa0a68af7b6556_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800187B4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18015D2FC (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x18024BB00 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ * &,HSTRING__ * &>(
        HSTRING **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  unsigned int v3; // edi
  void *v7; // rax
  int v8; // eax
  HSTRING *v10; // rsi
  HSTRING v11; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v12; // [rsp+28h] [rbp-20h] BYREF
  void *v13; // [rsp+50h] [rbp+8h] BYREF
  HSTRING *v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v14 = 0LL;
  v7 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  if ( !v7 )
  {
    v8 = -2147024882;
LABEL_3:
    v3 = v8;
    goto LABEL_4;
  }
  v10 = (HSTRING *)CLaunchActivatedEventArgs::CLaunchActivatedEventArgs((CLaunchActivatedEventArgs *)v7);
  v14 = v10;
  v12 = *a3;
  v11 = *a2;
  v13 = 0LL;
  v8 = Windows::Internal::String::Initialize(v10 + 30, &v11);
  if ( v8 < 0 )
    goto LABEL_3;
  v8 = Windows::Internal::String::Initialize(v10 + 31, &v12);
  if ( v8 < 0 )
    goto LABEL_3;
  if ( v10 )
    (*((void (__fastcall **)(HSTRING *))*v10 + 1))(v10);
  *a1 = v10;
LABEL_4:
  Microsoft::WRL::Details::MakeAllocator<UAssistServiceProvider>::~MakeAllocator<UAssistServiceProvider>(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v3;
}
