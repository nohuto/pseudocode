/*
 * XREFs of ?VirtualGpuDriverEscape@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGK_VIRTUALGPUDRIVERESCAPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PauseChannel@DXG_VMBUS_CHANNEL_BASE@@QEAAX_N@Z
 *     ?PauseVirtualGpu@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?ResumeChannel@DXG_VMBUS_CHANNEL_BASE@@QEAAXXZ
 *     ?ResumeDevices@DXGK_VIRTUAL_GPU_PARAV@@QEAAXXZ
 *     ?SuspendDevices@DXGK_VIRTUAL_GPU_PARAV@@QEAAXXZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     ?VgpuTraceFrequentRead@@YAXEJPEAXPEBG1ZZ
 *     ?VgpuTraceFrequentWrite@@YAXEJPEAXPEBG1ZZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::VirtualGpuDriverEscape(
        DXGK_VIRTUAL_GPU_PARAV *this,
        struct _DXGK_VIRTUALGPUDRIVERESCAPE *a2)
{
  unsigned __int64 InputBufferSize; // r8
  const wchar_t *v5; // r9
  __int64 v6; // rax
  int *pInputBuffer; // r14
  unsigned int v9; // r15d
  __int64 v10; // rdx
  bool v11; // zf
  int v12; // eax
  __int64 v13; // rax
  ULONG OutputBufferSize; // eax
  int v15; // eax
  PVOID pOutputBuffer; // [rsp+50h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-20h]
  __int64 v18; // [rsp+5Ch] [rbp-1Ch]
  int v19; // [rsp+64h] [rbp-14h]

  InputBufferSize = a2->InputBufferSize;
  if ( (unsigned int)InputBufferSize < 0xC )
  {
    WdLogSingleEntry1(2LL, (unsigned int)InputBufferSize);
    WdLogGlobalForLineNumber = 456;
    v5 = L"Invalid input buffer size: 0x%I64x";
LABEL_3:
    v6 = a2->InputBufferSize;
LABEL_4:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v5, v6, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  pInputBuffer = (int *)a2->pInputBuffer;
  v9 = 0;
  v10 = pInputBuffer[2];
  switch ( (_DWORD)v10 )
  {
    case 0:
      if ( (unsigned int)InputBufferSize < 0x14 )
      {
        WdLogSingleEntry1(2LL, InputBufferSize);
        v5 = L"Invalid input buffer size to read PCI config: 0x%I64x";
        WdLogGlobalForLineNumber = 466;
        goto LABEL_3;
      }
      OutputBufferSize = a2->OutputBufferSize;
      if ( OutputBufferSize < pInputBuffer[4] )
      {
        WdLogSingleEntry1(2LL, OutputBufferSize);
        v6 = a2->OutputBufferSize;
        v5 = L"Invalid output buffer size to read PCI config: 0x%I64x";
        WdLogGlobalForLineNumber = 472;
        goto LABEL_4;
      }
      pOutputBuffer = a2->pOutputBuffer;
      v17 = *((_DWORD *)this + 6);
      v18 = 0LL;
      v19 = 0;
      v18 = *(_QWORD *)(pInputBuffer + 3);
      v15 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU_PARAV *, PVOID *))(*(_QWORD *)this + 48LL))(
              this,
              &pOutputBuffer);
      v9 = v15;
      if ( bTracingEnabled )
      {
        VgpuTraceFrequentRead(
          1LL,
          v15,
          this,
          L"DXGKVGPU_ESCAPE_TYPE_READ_PCI_CONFIG",
          (wchar_t *)L"(offset, size) %d %d",
          pInputBuffer[3],
          pInputBuffer[4]);
      }
      return v9;
    case 1:
      if ( (unsigned int)InputBufferSize >= 0x14 )
      {
        v13 = (unsigned int)pInputBuffer[4];
        if ( (unsigned int)v13 < 0xFFFF && InputBufferSize >= v13 + 20 )
        {
          v18 = 0LL;
          pOutputBuffer = pInputBuffer + 5;
          v17 = *((_DWORD *)this + 6);
          v19 = 0;
          v18 = *(_QWORD *)(pInputBuffer + 3);
          v9 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU_PARAV *, PVOID *))(*(_QWORD *)this + 56LL))(
                 this,
                 &pOutputBuffer);
          if ( bTracingEnabled )
          {
            VgpuTraceFrequentWrite(
              1LL,
              v9,
              this,
              L"DXGKVGPU_ESCAPE_TYPE_WRITE_PCI_CONFIG",
              (wchar_t *)L"(offset, size)  %d %d",
              pInputBuffer[3],
              pInputBuffer[4]);
          }
          return v9;
        }
        WdLogSingleEntry1(2LL, InputBufferSize);
        WdLogGlobalForLineNumber = 497;
      }
      else
      {
        WdLogSingleEntry1(2LL, InputBufferSize);
        WdLogGlobalForLineNumber = 491;
      }
      v5 = L"Invalid input buffer size to write PCI config: 0x%I64x";
      goto LABEL_3;
    case 2:
      if ( (unsigned int)InputBufferSize >= 0x1C )
      {
        if ( *((_BYTE *)this + 172) )
        {
          WdLogSingleEntry1(2LL, (__int64)this);
          WdLogGlobalForLineNumber = 531;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DXGKVGPU_ESCAPE_TYPE_INITIALIZE called twice for vGPU 0x%I64x",
            (__int64)this,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
        if ( bTracingEnabled )
        {
          VgpuTrace(1LL, 0, this, L"DXGKVGPU_ESCAPE_TYPE_INITIALIZE", 0LL);
        }
        *((_BYTE *)this + 172) = 1;
        *((_OWORD *)this + 22) = *(_OWORD *)((char *)a2->pInputBuffer + 12);
        return v9;
      }
      WdLogSingleEntry1(2LL, InputBufferSize);
      WdLogGlobalForLineNumber = 526;
LABEL_33:
      v5 = L"Invalid input/output buffer size: 0x%I64x";
      goto LABEL_3;
    case 3:
      if ( bTracingEnabled )
      {
        VgpuTrace(1LL, 0, this, L"DXGKVGPU_ESCAPE_TYPE_RELEASE", 0LL);
      }
      *((_BYTE *)this + 172) = 0;
      return v9;
    case 4:
      if ( a2->OutputBufferSize == 4 )
      {
        *(_DWORD *)a2->pOutputBuffer = 1;
        return v9;
      }
      WdLogSingleEntry1(2LL, InputBufferSize);
      WdLogGlobalForLineNumber = 516;
      goto LABEL_33;
    case 5:
      if ( (unsigned int)InputBufferSize >= 0x10 )
      {
        v11 = bTracingEnabled == 0;
        v12 = pInputBuffer[3];
        *((_DWORD *)this + 42) = v12;
        if ( !v11 )
        {
          VgpuTrace(1LL, 0, this, L"DXGKVGPU_ESCAPE_TYPE_POWERTRANSITIONCOMPLETE", (wchar_t *)L"%d", v12);
        }
        return v9;
      }
      WdLogSingleEntry1(2LL, InputBufferSize);
      WdLogGlobalForLineNumber = 564;
      goto LABEL_33;
    case 6:
      if ( (unsigned int)InputBufferSize < 0x18 )
      {
        WdLogSingleEntry1(2LL, InputBufferSize);
        v5 = L"Invalid input/output buffer size for DXGKVGPU_ESCAPE_TYPE_PAUSE: 0x%I64x";
        WdLogGlobalForLineNumber = 578;
        goto LABEL_3;
      }
      if ( bTracingEnabled )
      {
        VgpuTrace(1LL, 0, this, L"DXGKVGPU_ESCAPE_TYPE_PAUSE", 0LL);
      }
      if ( (pInputBuffer[5] & 1) == 0 )
      {
        DXGK_VIRTUAL_GPU_PARAV::SuspendDevices(this);
        DXG_VMBUS_CHANNEL_BASE::PauseChannel((DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 176), 0);
        DXGVIRTUALMACHINE::PauseVirtualGpu(*((struct _KTHREAD ***)this + 13));
      }
      break;
    case 7:
      if ( (unsigned int)InputBufferSize < 0x18 )
      {
        WdLogSingleEntry1(2LL, InputBufferSize);
        v5 = L"Invalid input/output buffer size for DXGKVGPU_ESCAPE_TYPE_RESUME: 0x%I64x";
        WdLogGlobalForLineNumber = 634;
        goto LABEL_3;
      }
      if ( bTracingEnabled )
      {
        VgpuTrace(1LL, 0, this, L"DXGKVGPU_ESCAPE_TYPE_RESUME", 0LL);
      }
      DXG_VMBUS_CHANNEL_BASE::ResumeChannel((DXG_VMBUS_CHANNEL_BASE *)(*((_QWORD *)this + 13) + 160LL));
      DXG_VMBUS_CHANNEL_BASE::ResumeChannel((DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 176));
      DXGK_VIRTUAL_GPU_PARAV::ResumeDevices(this);
      break;
    default:
      WdLogSingleEntry1(2LL, v10);
      v6 = pInputBuffer[2];
      v5 = L"Invalid escape type: 0x%I64x";
      WdLogGlobalForLineNumber = 647;
      goto LABEL_4;
  }
  return v9;
}
