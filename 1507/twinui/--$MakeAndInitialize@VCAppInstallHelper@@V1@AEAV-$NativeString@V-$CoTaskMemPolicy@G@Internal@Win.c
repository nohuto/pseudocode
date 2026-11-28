/*
 * XREFs of ??$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV234@AEAV234@_N@Details@WRL@Microsoft@@YAJPEAPEAVCAppInstallHelper@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@11$$QEA_N@Z @ 0x180284E9C
 * Callers:
 *     ??$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV234@AEAV234@_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppInstallHelper@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@11$$QEA_N@Z @ 0x180284F74 (--$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV-$NativeString@V-$CoTaskMemPolicy@G_ea_180284F74.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppInstallHelper@@QEAA@XZ @ 0x180284FD0 (--0CAppInstallHelper@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAppInstallHelper@@QEAAJPEBG00_N@Z @ 0x1802852A0 (-RuntimeClassInitialize@CAppInstallHelper@@QEAAJPEBG00_N@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppInstallHelper,CAppInstallHelper,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool>(
        CAppInstallHelper **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        char *a5)
{
  void *v9; // rax
  int v10; // ebx
  CAppInstallHelper *v11; // rdi
  const unsigned __int16 *v12; // r9
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rdx
  char v15; // r10
  CAppInstallHelper *v17; // [rsp+30h] [rbp-28h] BYREF
  void *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v9 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( v9 )
  {
    v11 = CAppInstallHelper::CAppInstallHelper((CAppInstallHelper *)v9);
    v12 = *a4;
    v13 = *a3;
    v14 = *a2;
    v15 = *a5;
    v18 = 0LL;
    v17 = v11;
    v10 = CAppInstallHelper::RuntimeClassInitialize(v11, v14, v13, v12, v15);
    if ( v10 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(CAppInstallHelper *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v10;
}
