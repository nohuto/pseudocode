/*
 * XREFs of ?Rotate@VIDMM_PROCESS_HEAP@@UEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_HEAP_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ33PEAX@Z5TVIDMM_ROTATE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RecordRotation@VIDMM_GLOBAL@@SAXPEAU_EPROCESS@@PEAX_KPEAU_MDL@@W4_MM_ROTATE_DIRECTION@@J@Z
 *     ?SetMemoryRefreshIdle@VIDMM_GLOBAL@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::Rotate(
        __int64 a1,
        VIDMM_GLOBAL *a2,
        ULONG_PTR a3,
        enum _MM_ROTATE_DIRECTION a4,
        PMDL NewMdl,
        SIZE_T Size,
        PMM_ROTATE_COPY_CALLBACK_FUNCTION a7,
        PVOID a8,
        char a9)
{
  __int64 v9; // rdi
  ULONG_PTR v10; // rsi
  VIDMM_GLOBAL *v11; // r13
  NTSTATUS v13; // r14d
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  bool v20; // zf
  char *v21; // r15
  SIZE_T v22; // rbx
  HANDLE v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  _MDL *v29; // r12
  PVOID Context; // r13
  ULONG_PTR v31; // rsi
  NTSTATUS (__cdecl *CopyFunction)(PMDL, PMDL, PVOID); // rdi
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  NTSTATUS v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r8
  PVOID v39; // rdi
  NTSTATUS (__cdecl *v40)(PMDL, PMDL, PVOID); // r13
  char v41; // al
  struct _EPROCESS *v42; // rax
  int v43; // edi
  __int64 CurrentProcess; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  ULONG_PTR NumberOfBytes; // [rsp+58h] [rbp-31h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-29h] BYREF
  int v49; // [rsp+68h] [rbp-21h] BYREF
  __int64 v50; // [rsp+70h] [rbp-19h]
  char v51; // [rsp+78h] [rbp-11h]
  int v52; // [rsp+D8h] [rbp+4Fh]
  ULONG_PTR v54; // [rsp+E8h] [rbp+5Fh] BYREF
  enum _MM_ROTATE_DIRECTION v55; // [rsp+F0h] [rbp+67h]

  v55 = a4;
  v54 = a3;
  v9 = a4;
  v10 = a3;
  v11 = a2;
  v49 = -1;
  v50 = 0LL;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v51 = 1;
    v49 = 8005;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 8005);
    }
  }
  else
  {
    v51 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v49, 8005LL);
  v13 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( PsGetCurrentProcess(v15) != v14 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v17 = WdLogNewEntry5_WdTrace(v16);
    v18 = v9;
    *(_QWORD *)(v17 + 24) = v10;
    *(_QWORD *)(v17 + 32) = v9;
    WdLogGlobalForLineNumber = 1513;
  }
  else
  {
    v18 = v9;
  }
  v19 = *(_QWORD *)(v10 + 8);
  if ( (*(_DWORD *)v10 & 1) != 0 )
  {
    v20 = (*(_DWORD *)(v10 + 20) & 0x800000) == 0;
    v21 = *(char **)(v10 + 8);
  }
  else
  {
    v21 = (char *)(*(_QWORD *)(v10 + 16) + *(_QWORD *)(v19 + 32));
    v20 = (*(_DWORD *)(v19 + 64) & 1) == 0;
  }
  if ( v20 )
  {
    if ( (_DWORD)v9 )
    {
      v43 = v9 - 1;
      if ( v43 )
      {
        if ( (unsigned int)(v43 - 1) > 1 )
        {
          goto LABEL_63;
        }
        CurrentProcess = PsGetCurrentProcess(v19);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 1LL, CurrentProcess, v10, v18);
        WdLogGlobalForLineNumber = 217;
      }
    }
    v13 = STATUS_UNSUCCESSFUL;
LABEL_63:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    if ( v51 && (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v49);
    }
    return (unsigned int)v13;
  }
  v52 = 0;
  if ( (unsigned int)v9 > 1 )
  {
    v22 = *(_QWORD *)(v10 + 64);
    goto LABEL_27;
  }
  v22 = Size;
  if ( (*(_DWORD *)v10 & 1) != 0
    || *(_QWORD *)(v19 + 56)
    || *(_QWORD *)(v10 + 32)
    || (v23 = MmSecureVirtualMemory(v21, Size, 4u), (*(_QWORD *)(v10 + 32) = v23) != 0LL) )
  {
    if ( *((_DWORD *)v11 + 10070) != -1 )
    {
      (*((void (__fastcall **)(_QWORD))v11 + 5001))(*((_QWORD *)v11 + 5009));
    }
    v52 = 1;
LABEL_27:
    v29 = NewMdl;
    if ( (_DWORD)v9 == 2 )
    {
      Context = a8;
      v31 = v22;
      CopyFunction = a7;
      Interval.QuadPart = -10000LL;
      while ( 1 )
      {
        NumberOfBytes = v31;
        v13 = MmRotatePhysicalView(v21, &NumberOfBytes, v29, MmToRegularMemory, CopyFunction, Context);
        if ( v13 != STATUS_WAS_LOCKED )
        {
          break;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1627;
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v33, &EventPerformanceWarning, v34, 12);
        }
        v21 += NumberOfBytes;
        v31 -= NumberOfBytes;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      v11 = a2;
      VIDMM_GLOBAL::SetMemoryRefreshIdle(a2);
      LODWORD(v9) = v55;
      v10 = v54;
    }
    else
    {
      if ( (_DWORD)v9 != 3 )
      {
        v54 = v22;
        v13 = MmRotatePhysicalView(v21, &v54, NewMdl, (MM_ROTATE_DIRECTION)v9, a7, a8);
        if ( v13 >= 0 )
        {
          goto LABEL_46;
        }
        if ( (a9 & 2) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v10 + 80), 0);
          *(_QWORD *)(v10 + 80) = 0LL;
        }
        goto LABEL_53;
      }
      Interval.QuadPart = -10000LL;
      LODWORD(v54) = a9 & 1;
      NumberOfBytes = v22;
      while ( 1 )
      {
        v36 = MmRotatePhysicalView(v21, &NumberOfBytes, v29, MmToRegularMemoryNoCopy, a7, a8);
        v13 = v36;
        if ( !(_DWORD)v54 || v36 != STATUS_WAS_LOCKED )
        {
          break;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1714;
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v37, &EventPerformanceWarning, v38, 12);
        }
        v39 = a8;
        v40 = a7;
        while ( MmRotatePhysicalView(v21, &NumberOfBytes, *(PMDL *)(v10 + 80), MmToFrameBufferNoCopy, v40, v39) < 0 )
        {
          KeDelayExecutionThread(0, 0, &Interval);
        }
        KeDelayExecutionThread(0, 0, &Interval);
        LODWORD(v9) = v55;
        v11 = a2;
      }
      VIDMM_GLOBAL::SetMemoryRefreshIdle(v11);
    }
    if ( v13 >= 0 )
    {
LABEL_46:
      if ( (unsigned int)v9 <= 1 )
      {
        *(_QWORD *)(v10 + 64) = v22;
        v41 = 1;
        *(_QWORD *)(v10 + 80) = v29;
      }
      else
      {
        if ( (a9 & 2) == 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v10 + 80), 0);
          *(_QWORD *)(v10 + 80) = 0LL;
        }
        v41 = 0;
      }
      *(_BYTE *)(v10 + 72) = v41;
LABEL_57:
      v42 = (struct _EPROCESS *)PsGetCurrentProcess(v35);
      VIDMM_GLOBAL::RecordRotation(v42, v21, v22, v29, (enum _MM_ROTATE_DIRECTION)v9, v13);
      goto LABEL_63;
    }
LABEL_53:
    if ( v52 )
    {
      VIDMM_GLOBAL::SetMemoryRefreshIdle(v11);
    }
    goto LABEL_57;
  }
  _InterlockedIncrement(&dword_14008C858);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1550;
  DxgkLogInternalTriageEvent(
    v24,
    262145LL,
    v25,
    (__int64)L"Couldn't secure the virtual memory range for the allocation.\n",
    1550LL,
    0LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
  if ( v51 && (byte_14008C2C2 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v49);
  }
  return 3221225495LL;
}
