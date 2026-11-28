/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D082C
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@@012@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D0928 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_1801D0928.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CRemoveAppointmentOperation@@QEAA@XZ @ 0x1801D23F0 (--0CRemoveAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z @ 0x1801D39F0 (-Attach@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperat.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1801D5C78 (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D72D0 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  void *v9; // rax
  int v10; // edi
  CRemoveAppointmentOperation *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  volatile int *v17; // rdx
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  void *v21; // [rsp+30h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v22 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v9;
  if ( v9 )
  {
    v11 = CRemoveAppointmentOperation::CRemoveAppointmentOperation((CRemoveAppointmentOperation *)v9);
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(&v22, v11);
    v12 = *a4;
    v13 = v22;
    v14 = *a3;
    v15 = *a5;
    v16 = *a2;
    v21 = 0LL;
    v10 = CRemoveAppointmentOperation::RuntimeClassInitialize(v22, v16, v14, v12, v15);
    if ( v10 >= 0 )
    {
      if ( v13 )
      {
        v18 = *(_QWORD *)(v13 + 48);
        while ( v18 >= 0 )
        {
          if ( (_DWORD)v18 != 0x7FFFFFFF )
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 48), v18 + 1, v18);
            if ( v19 != v18 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v18 + 16),
          v17);
LABEL_11:
        v13 = v22;
      }
      *a1 = v13;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v21);
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v22);
  return (unsigned int)v10;
}
