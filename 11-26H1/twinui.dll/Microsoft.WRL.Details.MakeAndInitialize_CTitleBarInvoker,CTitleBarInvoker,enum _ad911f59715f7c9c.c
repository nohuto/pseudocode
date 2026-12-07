/*
 * XREFs of ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CTitleBarInvoker@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &,IRudeWindowManager * &>(
        CTitleBarInvoker **a1,
        int *a2,
        __int64 **a3)
{
  CTitleBarInvoker *v6; // rax
  CTitleBarInvoker *v8; // rbx
  int *v9; // r9
  int v10; // edi
  CTitleBarInvoker *v11; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CTitleBarInvoker *)operator new(280LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
  {
    return 2147942414LL;
  }
  v8 = CTitleBarInvoker::CTitleBarInvoker(v6);
  v11 = v8;
  v12 = 0LL;
  v10 = CEdgeInvoker::RuntimeClassInitialize((__int64)v8, *a2, *a3, v9);
  if ( v10 >= 0 )
  {
    if ( v8 )
    {
      (*(void (__fastcall **)(CTitleBarInvoker *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    *a1 = v8;
    v10 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
  return (unsigned int)v10;
}
