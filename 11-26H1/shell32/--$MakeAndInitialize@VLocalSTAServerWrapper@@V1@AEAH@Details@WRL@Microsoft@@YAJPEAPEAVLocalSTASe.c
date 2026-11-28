/*
 * XREFs of ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z @ 0x180063560
 * Callers:
 *     ??R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ @ 0x1800634C4 (--R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x180063654 (-RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z.c)
 *     ??0LocalServerWrapper@@QEAA@XZ @ 0x180245B2C (--0LocalServerWrapper@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LocalSTAServerWrapper,LocalSTAServerWrapper,int &>(
        __int64 *a1,
        int *a2)
{
  LocalServerWrapper *v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (LocalServerWrapper *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  LocalServerWrapper::LocalServerWrapper(v4);
  *(_QWORD *)(v5 + 24) = &CThreadRefTaker::`vftable';
  *(_QWORD *)(v5 + 32) = 0LL;
  SHGetThreadRef((IUnknown **)(v5 + 32));
  *(_QWORD *)v5 = &LocalSTAServerWrapper::`vftable'{for `LocalServerWrapper'};
  *(_QWORD *)(v5 + 24) = &LocalSTAServerWrapper::`vftable'{for `CThreadRefTaker'};
  v8 = v5;
  v9 = 0LL;
  v6 = LocalServerWrapper::RuntimeClassInitialize((LocalServerWrapper *)v5, *a2);
  if ( v6 < 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return (unsigned int)v6;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *a1 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v9);
  return 0LL;
}
