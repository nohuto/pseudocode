/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z
 * Callers:
 *     ??R_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z
 * Callees:
 *     ??0CRemoveAppointmentOperation@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        __int64 *a1,
        const WCHAR **a2,
        const WCHAR **a3,
        __int64 *a4)
{
  void *v8; // rax
  CRemoveAppointmentOperation *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  const WCHAR *v13; // rsi
  const WCHAR *v14; // rdi
  HRESULT v15; // edi
  volatile int *v16; // rdx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  void *v19[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
  v19[0] = v8;
  if ( !v8 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v19);
    return 2147942414LL;
  }
  v10 = CRemoveAppointmentOperation::CRemoveAppointmentOperation((CRemoveAppointmentOperation *)v8);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(&v20, (__int64)v10);
  v11 = v20;
  v12 = *a4;
  v13 = *a3;
  v14 = *a2;
  v19[0] = 0LL;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((__int64 *)(v20 + 64), v12);
  if ( !v14 )
  {
    goto LABEL_15;
  }
  v15 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v11 + 72), v14);
  if ( v15 < 0 )
  {
LABEL_16:
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v20);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v19);
    return (unsigned int)v15;
  }
  if ( !v13 )
  {
LABEL_15:
    v15 = -2147467261;
    goto LABEL_16;
  }
  v15 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v11 + 80), v13);
  if ( v15 < 0 )
  {
    goto LABEL_16;
  }
  if ( v11 )
  {
    v17 = *(_QWORD *)(v11 + 56);
    while ( v17 >= 0 )
    {
      if ( (_DWORD)v17 != 0x7FFFFFFF )
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 56), v17 + 1, v17);
        if ( v18 != v17 )
        {
          continue;
        }
      }
      goto LABEL_14;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v17 + 16), v16);
  }
LABEL_14:
  *a1 = v11;
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v20);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v19);
  return 0LL;
}
