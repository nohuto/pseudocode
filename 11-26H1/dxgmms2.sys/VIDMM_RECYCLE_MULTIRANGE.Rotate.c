/*
 * XREFs of ?Rotate@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAVVIDMM_GLOBAL@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 * Callers:
 *     ?Rotate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_HEAP_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ33PEAX@Z5TVIDMM_ROTATE_FLAGS@@@Z
 * Callees:
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 *     ?IsRotateVAD@VIDMM_RECYCLE_MULTIRANGE@@QEAAEXZ
 *     ?RecordRotation@VIDMM_GLOBAL@@SAXPEAU_EPROCESS@@PEAX_KPEAU_MDL@@W4_MM_ROTATE_DIRECTION@@J@Z
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Rotate_New@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAVVIDMM_GLOBAL@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::Rotate(
        LARGE_INTEGER a1,
        void *a2,
        int a3,
        _MDL *a4,
        SIZE_T Size,
        PMM_ROTATE_COPY_CALLBACK_FUNCTION CopyFunction,
        PVOID Context,
        char a8)
{
  char v8; // r14
  __int64 v9; // rdi
  __int64 QuadPart; // r15
  int v12; // r13d
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  PVOID v17; // r11
  SIZE_T v18; // r13
  HANDLE v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  char v22; // si
  ULONG_PTR v23; // rbx
  void *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // ebx
  NTSTATUS v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r8
  PVOID v31; // rdi
  NTSTATUS (__cdecl *v32)(PMDL, PMDL, PVOID); // rsi
  PVOID v33; // r13
  _MDL *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rbx
  unsigned int v38; // edx
  __int64 v39; // r9
  __int64 *v40; // r8
  __int64 v41; // rsi
  __int64 v42; // rdx
  PHYSICAL_ADDRESS v43; // rdi
  LARGE_INTEGER v44; // r15
  PHYSICAL_ADDRESS v45; // rbx
  SIZE_T v46; // r12
  __int64 v47; // rbx
  struct _EPROCESS *v48; // rax
  PMDL v49; // rax
  __int64 v50; // rcx
  __int64 CurrentProcess; // rax
  SIZE_T v52; // [rsp+58h] [rbp-41h]
  ULONG_PTR NumberOfBytes; // [rsp+60h] [rbp-39h] BYREF
  LARGE_INTEGER v54; // [rsp+68h] [rbp-31h] BYREF
  ULONG_PTR v55[2]; // [rsp+70h] [rbp-29h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp-19h] BYREF
  ULONG_PTR v57; // [rsp+88h] [rbp-11h] BYREF
  LARGE_INTEGER v58; // [rsp+90h] [rbp-9h] BYREF
  LARGE_INTEGER v59; // [rsp+E8h] [rbp+4Fh]
  PVOID VirtualAddress; // [rsp+F0h] [rbp+57h] BYREF
  int v61; // [rsp+F8h] [rbp+5Fh]
  PMDL NewMdl; // [rsp+100h] [rbp+67h]

  NewMdl = a4;
  v61 = a3;
  VirtualAddress = a2;
  v59 = a1;
  v8 = 0;
  v9 = a3;
  QuadPart = a1.QuadPart;
  if ( g_Feature_IntelligentCarveout )
  {
    return VIDMM_RECYCLE_MULTIRANGE::Rotate_New(a1, (ULONG_PTR)a2, a3, a4, Size, CopyFunction, Context, a8);
  }
  v12 = 0;
  if ( *(_DWORD *)(a1.QuadPart + 168) == 4 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 11LL, a3, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  v13 = *(_QWORD *)(a1.QuadPart + 64);
  while ( 1 )
  {
    if ( *(_DWORD *)(v13 + 64) == 3 )
    {
      VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(
        (VIDMM_RECYCLE_HEAP_MGR *)a1.QuadPart,
        (struct VIDMM_RECYCLE_RANGE *)v13);
      LOBYTE(VirtualAddress) = 0;
      v12 = VIDMM_RECYCLE_RANGE::DebouncedUnlock((VIDMM_RECYCLE_RANGE *)v13, (bool *)&VirtualAddress);
      if ( v12 < 0 )
      {
        WdLogSingleEntry3(
          3LL,
          v13,
          QuadPart,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(QuadPart + 80) + 32LL) + 8LL) + 8LL) + 16LL));
        v16 = *(_QWORD *)(QuadPart + 80);
        WdLogGlobalForLineNumber = 3442;
        VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(
          *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(v16 + 32) + 8LL),
          (struct VIDMM_RECYCLE_RANGE *)v13);
        return (unsigned int)v12;
      }
    }
    if ( v13 == *(_QWORD *)(QuadPart + 72) )
    {
      break;
    }
    v14 = *(_QWORD *)(v13 + 120);
    v15 = *(_QWORD *)(v13 + 72);
    v13 = 0LL;
    a1.QuadPart = v14 - 120;
    if ( v14 != v15 + 72 )
    {
      v13 = v14 - 120;
    }
  }
  VirtualAddress = *(PVOID *)(QuadPart + 48);
  if ( !VIDMM_RECYCLE_MULTIRANGE::IsRotateVAD((VIDMM_RECYCLE_MULTIRANGE *)QuadPart) )
  {
    if ( (unsigned int)v9 >= 2 )
    {
      v50 = (unsigned int)(v9 - 2);
      if ( (unsigned int)v50 > 1 )
      {
        return (unsigned int)v12;
      }
      CurrentProcess = PsGetCurrentProcess(v50);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 1LL, CurrentProcess, QuadPart, v9);
      WdLogGlobalForLineNumber = 217;
    }
    return (unsigned int)-1073741823;
  }
  if ( (unsigned int)v9 <= 1 )
  {
    v18 = Size;
    v52 = Size;
    if ( !*(_QWORD *)(QuadPart + 144) )
    {
      v19 = MmSecureVirtualMemory(v17, Size, 4u);
      *(_QWORD *)(QuadPart + 144) = v19;
      if ( !v19 )
      {
        _InterlockedAdd(&dword_14008C858, 1u);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 3488;
        DxgkLogInternalTriageEvent(
          v20,
          262145LL,
          v21,
          (__int64)L"Couldn't secure the virtual memory range for the allocation.\n",
          3488LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      v17 = VirtualAddress;
    }
  }
  else
  {
    v18 = *(_QWORD *)(QuadPart + 104);
    v52 = v18;
  }
  v22 = a8;
  if ( (_DWORD)v9 == 2 )
  {
    Interval.QuadPart = -10000LL;
    v23 = v18;
    while ( 1 )
    {
      NumberOfBytes = v23;
      v12 = MmRotatePhysicalView(v17, &NumberOfBytes, NewMdl, MmToRegularMemory, CopyFunction, Context);
      if ( v12 != 1073741849 )
      {
        break;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 3553;
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventPerformanceWarning, v26, 12);
      }
      v23 -= NumberOfBytes;
      VirtualAddress = (char *)VirtualAddress + NumberOfBytes;
      KeDelayExecutionThread(0, 0, &Interval);
      v17 = VirtualAddress;
    }
  }
  else if ( (_DWORD)v9 == 3 )
  {
    v54.QuadPart = -10000LL;
    v27 = a8 & 1;
    v55[0] = v18;
    while ( 1 )
    {
      v28 = MmRotatePhysicalView(v17, v55, NewMdl, MmToRegularMemoryNoCopy, CopyFunction, Context);
      v12 = v28;
      if ( !v27 || v28 != STATUS_WAS_LOCKED )
      {
        break;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 3630;
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, &EventPerformanceWarning, v30, 12);
      }
      v31 = Context;
      v32 = CopyFunction;
      v33 = VirtualAddress;
      while ( MmRotatePhysicalView(v33, v55, *(PMDL *)(QuadPart + 112), MmToFrameBufferNoCopy, v32, v31) < 0 )
      {
        KeDelayExecutionThread(0, 0, &v54);
      }
      KeDelayExecutionThread(0, 0, &v54);
      v22 = a8;
      v17 = v33;
      LODWORD(v9) = v61;
    }
  }
  else
  {
    if ( (a8 & 2) != 0 )
    {
      v34 = *(_MDL **)(QuadPart + 112);
      NewMdl = v34;
    }
    else
    {
      v34 = NewMdl;
    }
    v57 = v18;
    if ( g_bInjectRotateFailure )
    {
      v12 = -1073741823;
    }
    else
    {
      v12 = MmRotatePhysicalView(v17, &v57, v34, (MM_ROTATE_DIRECTION)v9, CopyFunction, Context);
      if ( v12 >= 0 )
      {
        goto LABEL_69;
      }
    }
    if ( (v22 & 2) == 0 )
    {
      goto LABEL_45;
    }
    ExFreePoolWithTag(*(PVOID *)(QuadPart + 112), 0);
    *(_QWORD *)(QuadPart + 112) = 0LL;
  }
  if ( v12 >= 0 )
  {
    goto LABEL_69;
  }
LABEL_45:
  if ( v12 == -1073741558 && (unsigned int)(v9 - 2) <= 1 )
  {
    v35 = *(_QWORD *)(QuadPart + 112);
    if ( v35 )
    {
      v36 = 1LL;
      v37 = *(_QWORD *)(v35 + 48);
      v38 = *(_DWORD *)(v35 + 40) >> 12;
      v39 = v37;
      if ( v38 > 1 )
      {
        v40 = (__int64 *)(v35 + 56);
        v54.QuadPart = v35 + 56;
        v41 = v38 - 1;
        do
        {
          v42 = *v40;
          if ( *v40 == v39 + 1 )
          {
            v39 = *v40;
            ++v36;
          }
          else
          {
            v43.QuadPart = v37 << 12;
            v58.QuadPart = v36 << 12;
            v37 = v42;
            if ( MmIsIoSpaceActive(v43, v36 << 12) )
            {
              v44 = v58;
              do
              {
                v58.QuadPart = -10000LL;
                KeDelayExecutionThread(0, 0, &v58);
              }
              while ( MmIsIoSpaceActive(v43, v44.QuadPart) );
            }
            v40 = (__int64 *)v54.QuadPart;
            v39 = v37;
            v36 = 1LL;
          }
          v54.QuadPart = (LONGLONG)++v40;
          --v41;
        }
        while ( v41 );
        v22 = a8;
        QuadPart = v59.QuadPart;
        LODWORD(v9) = v61;
      }
      v55[0] = v36 << 12;
      v45.QuadPart = v37 << 12;
      if ( MmIsIoSpaceActive(v45, v36 << 12) )
      {
        v46 = v55[0];
        do
        {
          v58.QuadPart = -10000LL;
          KeDelayExecutionThread(0, 0, &v58);
        }
        while ( MmIsIoSpaceActive(v45, v46) );
      }
      if ( (v22 & 2) == 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(QuadPart + 112), 0);
        *(_QWORD *)(QuadPart + 112) = 0LL;
      }
      *(_BYTE *)(QuadPart + 96) = 0;
      goto LABEL_64;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 4LL, QuadPart, -1073741558LL, 0LL);
    WdLogGlobalForLineNumber = 217;
LABEL_69:
    if ( (unsigned int)v9 <= 1 )
    {
      v47 = v52;
      v8 = 1;
      v49 = NewMdl;
      *(_QWORD *)(QuadPart + 104) = v52;
      *(_QWORD *)(QuadPart + 112) = v49;
    }
    else
    {
      if ( (v22 & 2) == 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(QuadPart + 112), 0);
        v24 = *(void **)(QuadPart + 144);
        *(_QWORD *)(QuadPart + 112) = 0LL;
        if ( v24 )
        {
          MmUnsecureVirtualMemory(v24);
          *(_QWORD *)(QuadPart + 144) = 0LL;
        }
      }
      v47 = v52;
    }
    *(_BYTE *)(QuadPart + 96) = v8;
    goto LABEL_67;
  }
LABEL_64:
  v24 = *(void **)(QuadPart + 144);
  if ( v24 )
  {
    MmUnsecureVirtualMemory(v24);
    *(_QWORD *)(QuadPart + 144) = 0LL;
  }
  v47 = v52;
LABEL_67:
  v48 = (struct _EPROCESS *)PsGetCurrentProcess(v24);
  VIDMM_GLOBAL::RecordRotation(v48, VirtualAddress, v47, NewMdl, (enum _MM_ROTATE_DIRECTION)v9, v12);
  return (unsigned int)v12;
}
