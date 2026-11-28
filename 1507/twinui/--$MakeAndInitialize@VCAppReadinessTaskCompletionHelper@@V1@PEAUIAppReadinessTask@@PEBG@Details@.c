/*
 * XREFs of ??$MakeAndInitialize@VCAppReadinessTaskCompletionHelper@@V1@PEAUIAppReadinessTask@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCAppReadinessTaskCompletionHelper@@$$QEAPEAUIAppReadinessTask@@$$QEAPEBG@Z @ 0x18057BF8C
 * Callers:
 *     ?_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C770 (-_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MOD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppReadinessTaskCompletionHelper@@QEAA@XZ @ 0x18057C044 (--0CAppReadinessTaskCompletionHelper@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAppReadinessTaskCompletionHelper@@QEAAJPEAUIAppReadinessTask@@PEBG@Z @ 0x18057C458 (-RuntimeClassInitialize@CAppReadinessTaskCompletionHelper@@QEAAJPEAUIAppReadinessTask@@PEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppReadinessTaskCompletionHelper,CAppReadinessTaskCompletionHelper,IAppReadinessTask *,unsigned short const *>(
        CAppReadinessTaskCompletionHelper **a1,
        struct IAppReadinessTask **a2,
        const unsigned __int16 **a3)
{
  void *v6; // rax
  int v7; // ebx
  CAppReadinessTaskCompletionHelper *v8; // rax
  const unsigned __int16 *v9; // r8
  struct IAppReadinessTask *v10; // rdx
  CAppReadinessTaskCompletionHelper *v11; // rdi
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  CAppReadinessTaskCompletionHelper *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = CAppReadinessTaskCompletionHelper::CAppReadinessTaskCompletionHelper((CAppReadinessTaskCompletionHelper *)v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = 0LL;
    v14 = v8;
    v7 = CAppReadinessTaskCompletionHelper::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(CAppReadinessTaskCompletionHelper *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v7;
}
