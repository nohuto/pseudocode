/*
 * XREFs of ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callers:
 *     DxgkDdiCreateVirtualGpu
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@34444@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?EnsureVirtualGpuProcess@ADAPTER_RENDER@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVirtualGpuManager@ADAPTER_RENDER@@QEAAPEAVDXGVIRTUALGPUMANAGER@@W4DXG_VIRTUAL_GPU_TYPE@@@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     DxgpEnableIommuFromReference
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall ADAPTER_RENDER::CreateVirtualGpu(
        __int64 a1,
        int a2,
        _DWORD *a3,
        unsigned __int8 a4,
        char a5,
        char a6,
        __int64 a7)
{
  __int64 v7; // r15
  _DWORD *v8; // rdi
  __int64 v9; // rsi
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r12
  unsigned __int8 v15; // dl
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rbx
  __int64 v24; // r9
  __int64 v25; // rcx
  struct _EPROCESS *v27; // [rsp+28h] [rbp-91h]
  __int64 v28; // [rsp+30h] [rbp-89h]
  __int64 v29; // [rsp+38h] [rbp-81h]
  __int64 v30; // [rsp+40h] [rbp-79h]
  __int64 v31; // [rsp+78h] [rbp-41h] BYREF
  int v32; // [rsp+80h] [rbp-39h] BYREF
  int v33; // [rsp+84h] [rbp-35h] BYREF
  int v34; // [rsp+88h] [rbp-31h] BYREF
  int v35; // [rsp+8Ch] [rbp-2Dh] BYREF
  int v36; // [rsp+90h] [rbp-29h] BYREF
  __int64 VirtualGpuManager; // [rsp+98h] [rbp-21h] BYREF
  struct DXGPROCESS *v38[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int16 *v40; // [rsp+B8h] [rbp-1h] BYREF

  LOBYTE(v7) = a4;
  v8 = a3;
  v9 = a2;
  v11 = 1;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateK0pqtqq_EtwWriteTransfer(a1, &CreateVirtualGpuStart, (__int64)a3, *(_QWORD *)(a1 + 16), *a3, a4, 0, 0);
  }
  LODWORD(v14) = ADAPTER_RENDER::EnsureVirtualGpuProcess((ADAPTER_RENDER *)a1);
  if ( (int)v14 < 0 )
  {
    v11 = 8;
    goto LABEL_34;
  }
  if ( (**(_DWORD **)(*(_QWORD *)(a1 + 16) + 3120LL) & 0x200) != 0 && (_BYTE)v7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1962;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CreateVirtualGpu failed due to blocklist disallowing paravirtualization for a high security scenario",
      1962LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v14) = -1073741823;
    goto LABEL_34;
  }
  v15 = 1;
  if ( !g_ForceSecureVirtualMachine )
  {
    v15 = v7;
  }
  v7 = v15;
  VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(a1, v9);
  if ( !VirtualGpuManager )
  {
    v11 = 2;
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1976;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Creating a paravirtualzed GPU without setting partition count",
      1976LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v14) = -1073741811;
    goto LABEL_34;
  }
  if ( !DXGPROCESS::GetCurrent(v17, v16) )
  {
    LODWORD(v14) = DXGPROCESS::CreateDxgProcess(v38, 0LL, 0LL, 0, 0LL);
    if ( (int)v14 < 0 )
    {
      v11 = 3;
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1992;
      goto LABEL_34;
    }
  }
  if ( (_DWORD)v9 == 1 )
  {
    if ( !(_BYTE)v7 )
    {
      goto LABEL_32;
    }
    v20 = *(_QWORD *)(a1 + 16);
    if ( *(int *)(v20 + 2848) < 9217 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 2008;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The driver model does not support secure virtual GPU",
        2008LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v14) = -1073741637;
      v11 = 4;
      goto LABEL_34;
    }
    if ( *(_DWORD *)(v20 + 420) == 1297040209 )
    {
      goto LABEL_32;
    }
    goto LABEL_25;
  }
  if ( !(_DWORD)v9 )
  {
    v31 = (unsigned int)Feature_IoMmuIsolationForGPUP__private_featureState;
    if ( (Feature_IoMmuIsolationForGPUP__private_featureState & 0x10) == 0 )
    {
      LODWORD(v31) = Feature_IoMmuIsolationForGPUP__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_IoMmuIsolationForGPUP__private_descriptor,
        Feature_IoMmuIsolationForGPUP__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v31,
        3,
        (__int64)&Feature_IoMmuIsolationForGPUP__private_descriptor);
    }
LABEL_25:
    v21 = *(_QWORD *)(a1 + 16);
    if ( (*(_DWORD *)(v21 + 2580) & 0x800) != 0 )
    {
      v23 = *(_QWORD *)(v21 + 224);
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
        (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v38,
        (struct DXGPUSHLOCKFAST *)(a1 + 1840));
      v14 = (int)DxgpEnableIommuFromReference(v23, 4u, (__int64 *)(a1 + 1824));
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((unsigned __int64 **)v38);
      if ( (int)v14 < 0 )
      {
        WdLogSingleEntry3(2LL, v9, v7, v14);
        WdLogGlobalForLineNumber = 2059;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to enable IoMmu for virtual GPU. VirtualGpuType=%u, Secure=%u. Status=0x%.8x",
          v9,
          v7,
          v14,
          0LL,
          0LL);
        LODWORD(v9) = a2;
        v11 = 6;
        v8 = a3;
        goto LABEL_34;
      }
    }
    else if ( (*(_DWORD *)(v21 + 3172) & 8) == 0 )
    {
      v22 = *(_DWORD *)(v21 + 444);
      if ( (v22 & 8) == 0 && (v22 & 4) == 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 2046;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"The driver does not support IOMMU isolation and does not bypass this requirement for secure mode",
          2046LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v14) = -1073741637;
        v11 = 5;
        goto LABEL_34;
      }
    }
  }
LABEL_32:
  LOBYTE(v18) = v7;
  LOBYTE(v19) = a5;
  LOBYTE(v27) = a6;
  LODWORD(v14) = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, __int64, _DWORD, __int64))(*(_QWORD *)VirtualGpuManager
                                                                                                 + 16LL))(
                   VirtualGpuManager,
                   v8,
                   v18,
                   v19,
                   (_DWORD)v27,
                   a7);
  v11 = 7;
  if ( (int)v14 >= 0 )
  {
    v11 = 0;
  }
LABEL_34:
  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000008000LL) )
  {
    v25 = *(_QWORD *)(a1 + 16);
    v32 = *(_DWORD *)(v25 + 432);
    v33 = *(_DWORD *)(v25 + 428);
    v34 = *(_DWORD *)(v25 + 424);
    v35 = *(_DWORD *)(v25 + 420);
    v39 = *(_QWORD *)(v25 + 412);
    v40 = *(unsigned __int16 **)(v25 + 2040);
    v36 = v14;
    LODWORD(VirtualGpuManager) = v11;
    LODWORD(v31) = v9;
    v38[0] = (struct DXGPROCESS *)0x2000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v25,
      byte_140148209,
      v13,
      v24,
      (__int64)v38,
      (__int64)&v31,
      (__int64)&VirtualGpuManager,
      (__int64)&v36,
      &v40,
      (__int64)&v39,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32);
  }
  if ( bTracingEnabled )
  {
    if ( (int)v14 < 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      LODWORD(v30) = v11;
      LODWORD(v29) = v14;
      LODWORD(v28) = (unsigned __int8)v7;
      LODWORD(v27) = *v8;
      McTemplateK0pqtqq_EtwWriteTransfer(v12, &CreateVirtualGpuFailed, v13, *(_QWORD *)(a1 + 16), v27, v28, v29, v30);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100000000LL) != 0 )
    {
      LODWORD(v30) = v11;
      LODWORD(v29) = v14;
      LODWORD(v28) = (unsigned __int8)v7;
      LODWORD(v27) = *v8;
      McTemplateK0pqtqq_EtwWriteTransfer(v12, &CreateVirtualGpuEnd, v13, *(_QWORD *)(a1 + 16), v27, v28, v29, v30);
    }
  }
  return (unsigned int)v14;
}
