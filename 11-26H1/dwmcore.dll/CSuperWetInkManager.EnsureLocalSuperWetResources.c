/*
 * XREFs of ?EnsureLocalSuperWetResources@CSuperWetInkManager@@AEAAJPEAVIMonitorTarget@@PEA_N@Z
 * Callers:
 *     ?TryReadyForCurrentFrame@CSuperWetInkManager@@AEAAJPEAUSuperWetStroke@1@PEA_N@Z
 * Callees:
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDirectInkSuperWetRendererNoRef@CD3DDevice@@QEAAJPEAPEAUIDCompositionDirectInkSuperWetRenderer@@@Z
 *     ?GetHighPriorityComputeCommandQueueNoRef@CD3DDevice@@QEAAJPEAPEAUID3D12CommandQueue@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetInkDevice@CD3DDevice@@QEAAPEAUID3D12Device@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CSuperWetInkManager::EnsureLocalSuperWetResources(
        CSuperWetInkManager *this,
        struct IMonitorTarget *a2,
        bool *a3)
{
  __int64 v3; // rax
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  CD3DDevice *v10; // rdi
  struct ID3D12Device *InkDevice; // rax
  int HighPriorityComputeCommandQueueNoRef; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  CSuperWetInkManager *v16; // [rsp+50h] [rbp+30h] BYREF
  __int64 v17; // [rsp+58h] [rbp+38h] BYREF
  struct ID3D12CommandQueue *v18; // [rsp+60h] [rbp+40h] BYREF

  v16 = this;
  v3 = *(_QWORD *)a2;
  *a3 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(struct IMonitorTarget *))(v3 + 176))(a2) )
  {
    v7 = (*(__int64 (__fastcall **)(struct IMonitorTarget *))(*(_QWORD *)a2 + 224LL))(a2);
    v17 = 0LL;
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
           v7,
           &GUID_78f95c0d_ffd7_47bf_b918_8d28789a139f,
           &v17);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        725LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_26:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v17);
      return v9;
    }
    v10 = (CD3DDevice *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
    InkDevice = CD3DDevice::TryGetInkDevice(v10);
    wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
      &v16,
      (__int64)InkDevice);
    if ( !v16 )
    {
      goto LABEL_15;
    }
    v18 = 0LL;
    HighPriorityComputeCommandQueueNoRef = CD3DDevice::GetHighPriorityComputeCommandQueueNoRef(v10, &v18);
    v9 = HighPriorityComputeCommandQueueNoRef;
    if ( HighPriorityComputeCommandQueueNoRef < 0 )
    {
      v13 = 739LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
        (const char *)(unsigned int)HighPriorityComputeCommandQueueNoRef);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v16);
      goto LABEL_26;
    }
    if ( !v18 )
    {
      goto LABEL_15;
    }
    v18 = 0LL;
    HighPriorityComputeCommandQueueNoRef = CD3DDevice::GetDirectInkSuperWetRendererNoRef(
                                             v10,
                                             (struct IDCompositionDirectInkSuperWetRenderer **)&v18);
    v9 = HighPriorityComputeCommandQueueNoRef;
    if ( HighPriorityComputeCommandQueueNoRef < 0 )
    {
      v13 = 748LL;
      goto LABEL_10;
    }
    if ( v18 )
    {
      HighPriorityComputeCommandQueueNoRef = (*(__int64 (__fastcall **)(__int64, struct IMonitorTarget *))(*(_QWORD *)v17 + 40LL))(
                                               v17,
                                               a2);
      v9 = HighPriorityComputeCommandQueueNoRef;
      if ( HighPriorityComputeCommandQueueNoRef < 0 )
      {
        v13 = 756LL;
        goto LABEL_10;
      }
      if ( !CCommonRegistryData::EnableFrontBufferRenderChecks
        || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 72LL))(v17) )
      {
        *a3 = 1;
      }
      else
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
        {
          McTemplateU0t_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
            5LL);
        }
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 64LL))(v17, v14);
        *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17) + 49) = 1;
      }
    }
    else
    {
LABEL_15:
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
      {
        McTemplateU0t_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
          0LL);
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v16);
    v9 = 0;
    goto LABEL_26;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    McTemplateU0t_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
      21LL);
  }
  return 0LL;
}
