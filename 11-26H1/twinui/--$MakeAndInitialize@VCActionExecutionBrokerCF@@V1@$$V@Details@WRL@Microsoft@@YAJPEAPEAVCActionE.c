/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBrokerCF@@@Z @ 0x180119A84
 * Callers:
 *     ??$CreateClassFactory@VCActionExecutionBrokerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180119700 (--$CreateClassFactory@VCActionExecutionBrokerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@0.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x18010515C (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x180119C3C (--0CActionExecutionBrokerCF@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBrokerCF,CActionExecutionBrokerCF,>(
        __int64 *a1)
{
  unsigned int v1; // edi
  void *v3; // rax
  CActionExecutionBrokerCF *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = CActionExecutionBrokerCF::CActionExecutionBrokerCF((CActionExecutionBrokerCF *)v3);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v7, (__int64)v4);
    v5 = v7;
    v8 = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
  return v1;
}
