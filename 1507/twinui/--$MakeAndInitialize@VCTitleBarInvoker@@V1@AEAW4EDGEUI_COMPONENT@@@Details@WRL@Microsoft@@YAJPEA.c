/*
 * XREFs of ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18024D0C4
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000AEAC (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CTitleBarInvoker@@QEAA@XZ @ 0x18024D160 (--0CTitleBarInvoker@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &>(
        CTitleBarInvoker **a1,
        int *a2)
{
  unsigned int v2; // esi
  void *v5; // rax
  CTitleBarInvoker *v6; // rax
  int v7; // ecx
  CTitleBarInvoker *v8; // rdi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  CTitleBarInvoker *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v6 = CTitleBarInvoker::CTitleBarInvoker((CTitleBarInvoker *)v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    v10 = 0LL;
    *((_DWORD *)v6 + 24) = v7;
    (*(void (__fastcall **)(CTitleBarInvoker *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
