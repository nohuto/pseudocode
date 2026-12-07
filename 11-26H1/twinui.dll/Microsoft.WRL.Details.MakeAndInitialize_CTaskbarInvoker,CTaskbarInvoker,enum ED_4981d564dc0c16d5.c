/*
 * XREFs of ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CTaskbarInvoker@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &,IRudeWindowManager * &>(
        CTaskbarInvoker **a1,
        int *a2,
        __int64 **a3)
{
  unsigned int v6; // edi
  CTaskbarInvoker *v7; // rax
  CTaskbarInvoker *v8; // rbx
  int *v9; // r9
  int v10; // ebp
  CTaskbarInvoker *v12; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v7 = (CTaskbarInvoker *)operator new(264LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CTaskbarInvoker::CTaskbarInvoker(v7);
    v12 = v8;
    v13 = 0LL;
    v10 = CEdgeInvoker::RuntimeClassInitialize((__int64)v8, *a2, *a3, v9);
    if ( v10 < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
      return (unsigned int)v10;
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(CTaskbarInvoker *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    *a1 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(CTaskbarInvoker *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
