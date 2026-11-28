/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x180576364
 * Callers:
 *     sub_180576A54 @ 0x180576A54 (sub_180576A54.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18026C530 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x180576640 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ * &,HSTRING__ * &>(
        HSTRING **a1,
        HSTRING *a2,
        _QWORD *a3)
{
  unsigned int v3; // edi
  CLaunchActivatedEventArgs *v7; // rax
  int v8; // eax
  HSTRING *v10; // rsi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  HSTRING *v12; // [rsp+50h] [rbp+8h] BYREF
  HSTRING v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v7 = (CLaunchActivatedEventArgs *)operator new((DirectUI *)0x100, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    v8 = -2147024882;
LABEL_3:
    v3 = v8;
    goto LABEL_4;
  }
  v10 = (HSTRING *)CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v7);
  v12 = v10;
  *(_QWORD *)SecuritySet = *a3;
  v13 = *a2;
  v8 = Windows::Internal::String::Initialize(v10 + 30, &v13);
  if ( v8 < 0 )
    goto LABEL_3;
  v8 = Windows::Internal::String::Initialize(v10 + 31, (HSTRING *)SecuritySet);
  if ( v8 < 0 )
    goto LABEL_3;
  if ( v10 )
    (*((void (__fastcall **)(HSTRING *))*v10 + 1))(v10);
  *a1 = v10;
LABEL_4:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return v3;
}
