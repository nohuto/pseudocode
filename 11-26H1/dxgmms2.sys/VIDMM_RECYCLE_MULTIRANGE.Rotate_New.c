/*
 * XREFs of ?Rotate_New@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAVVIDMM_GLOBAL@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 * Callers:
 *     ?Rotate@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAVVIDMM_GLOBAL@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 * Callees:
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 *     ?IsRotateVAD@VIDMM_RECYCLE_MULTIRANGE@@QEAAEXZ
 *     ?RecordRotation@VIDMM_GLOBAL@@SAXPEAU_EPROCESS@@PEAX_KPEAU_MDL@@W4_MM_ROTATE_DIRECTION@@J@Z
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::Rotate_New(
        LARGE_INTEGER a1,
        ULONG_PTR a2,
        int a3,
        _MDL *a4,
        unsigned __int64 a5,
        PMM_ROTATE_COPY_CALLBACK_FUNCTION CopyFunction,
        PVOID a7,
        char a8)
{
  NTSTATUS v8; // r14d
  __int64 v9; // r13
  PMDL v10; // r12
  __int64 QuadPart; // rsi
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  char *v16; // rdi
  HANDLE v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  ULONG_PTR v21; // rbx
  PVOID Context; // r12
  __int64 v23; // rcx
  __int64 v24; // r8
  PVOID v25; // r12
  int v26; // ebx
  NTSTATUS v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  NTSTATUS (__cdecl *v30)(PMDL, PMDL, PVOID); // rsi
  _MDL *v31; // r13
  ULONG ByteCount; // eax
  _MDL *Next; // rbx
  __int64 v34; // r12
  unsigned int v35; // eax
  _MDL *v36; // rdx
  __int64 v37; // rsi
  CSHORT *p_Size; // r13
  PHYSICAL_ADDRESS v39; // rdi
  LARGE_INTEGER v40; // r15
  PHYSICAL_ADDRESS v41; // rbx
  SIZE_T v42; // r12
  void *v43; // rcx
  struct _EPROCESS *v44; // rax
  __int64 CurrentProcess; // rax
  LARGE_INTEGER v46; // [rsp+50h] [rbp-28h] BYREF
  char *v47; // [rsp+58h] [rbp-20h]
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-18h] BYREF
  LARGE_INTEGER v49; // [rsp+68h] [rbp-10h] BYREF
  LARGE_INTEGER v50; // [rsp+C0h] [rbp+48h] BYREF
  ULONG_PTR NumberOfBytes; // [rsp+C8h] [rbp+50h] BYREF
  int v52; // [rsp+D0h] [rbp+58h]
  PMDL NewMdl; // [rsp+D8h] [rbp+60h]

  NewMdl = a4;
  v52 = a3;
  NumberOfBytes = a2;
  v50 = a1;
  v8 = 0;
  v9 = a3;
  v10 = a4;
  QuadPart = a1.QuadPart;
  if ( *(_DWORD *)(a1.QuadPart + 168) == 4 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 11LL, a3, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  v12 = *(_QWORD *)(a1.QuadPart + 64);
  while ( 1 )
  {
    if ( *(_DWORD *)(v12 + 64) == 3 )
    {
      VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(
        (VIDMM_RECYCLE_HEAP_MGR *)a1.QuadPart,
        (struct VIDMM_RECYCLE_RANGE *)v12);
      LOBYTE(NumberOfBytes) = 0;
      v8 = VIDMM_RECYCLE_RANGE::DebouncedUnlock((VIDMM_RECYCLE_RANGE *)v12, (bool *)&NumberOfBytes);
      if ( v8 < 0 )
      {
        WdLogSingleEntry3(
          3LL,
          v12,
          QuadPart,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(QuadPart + 80) + 32LL) + 8LL) + 8LL) + 16LL));
        v15 = *(_QWORD *)(QuadPart + 80);
        WdLogGlobalForLineNumber = 4001;
        VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(
          *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(v15 + 32) + 8LL),
          (struct VIDMM_RECYCLE_RANGE *)v12);
        return (unsigned int)v8;
      }
    }
    if ( v12 == *(_QWORD *)(QuadPart + 72) )
    {
      break;
    }
    v13 = *(_QWORD *)(v12 + 120);
    v14 = *(_QWORD *)(v12 + 72);
    v12 = 0LL;
    a1.QuadPart = v13 - 120;
    if ( v13 != v14 + 72 )
    {
      v12 = v13 - 120;
    }
  }
  v16 = *(char **)(QuadPart + 48);
  v47 = v16;
  if ( !VIDMM_RECYCLE_MULTIRANGE::IsRotateVAD((VIDMM_RECYCLE_MULTIRANGE *)QuadPart) )
  {
    if ( (unsigned int)v9 >= 2 )
    {
      if ( (unsigned int)(v9 - 2) > 1 )
      {
        return (unsigned int)v8;
      }
      CurrentProcess = PsGetCurrentProcess();
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 1LL, CurrentProcess, QuadPart, v9);
      WdLogGlobalForLineNumber = 217;
    }
    return (unsigned int)-1073741823;
  }
  if ( (unsigned int)v9 <= 1 && !*(_QWORD *)(QuadPart + 144) )
  {
    v17 = MmSecureVirtualMemory(v16, *(_QWORD *)(QuadPart + 40) - (_QWORD)v16, 4u);
    *(_QWORD *)(QuadPart + 144) = v17;
    if ( !v17 )
    {
      _InterlockedAdd(&dword_14008C858, 1u);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 4060;
      DxgkLogInternalTriageEvent(
        v18,
        262145LL,
        v19,
        (__int64)L"Couldn't secure the virtual memory range for the allocation.\n",
        4060LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  if ( (_DWORD)v9 == 2 )
  {
    v21 = a5;
    Context = a7;
    Interval.QuadPart = -10000LL;
    while ( 1 )
    {
      NumberOfBytes = v21;
      v8 = MmRotatePhysicalView(v16, &NumberOfBytes, 0LL, MmToRegularMemory, CopyFunction, Context);
      if ( v8 != STATUS_WAS_LOCKED )
      {
        break;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 4115;
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventPerformanceWarning, v24, 12);
      }
      v16 += NumberOfBytes;
      v21 -= NumberOfBytes;
      v47 = v16;
      KeDelayExecutionThread(0, 0, &Interval);
    }
LABEL_35:
    v10 = NewMdl;
    goto LABEL_36;
  }
  if ( (_DWORD)v9 == 3 )
  {
    v25 = a7;
    v26 = a8 & 1;
    v46.QuadPart = -10000LL;
    NumberOfBytes = a5;
    while ( 1 )
    {
      v27 = MmRotatePhysicalView(v16, &NumberOfBytes, 0LL, MmToRegularMemoryNoCopy, CopyFunction, v25);
      v8 = v27;
      if ( !v26 || v27 != STATUS_WAS_LOCKED )
      {
        break;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 4180;
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventPerformanceWarning, v29, 12);
      }
      v30 = CopyFunction;
      v31 = NewMdl;
      while ( MmRotatePhysicalView(v16, &NumberOfBytes, v31, MmToFrameBufferNoCopy, v30, v25) < 0 )
      {
        KeDelayExecutionThread(0, 0, &v46);
      }
      KeDelayExecutionThread(0, 0, &v46);
      QuadPart = v50.QuadPart;
      LODWORD(v9) = v52;
    }
    goto LABEL_35;
  }
  NumberOfBytes = a5;
  if ( g_bInjectRotateFailure )
  {
    v8 = STATUS_UNSUCCESSFUL;
LABEL_57:
    v43 = *(void **)(QuadPart + 144);
    if ( v43 && !*(_DWORD *)(QuadPart + 120) )
    {
      MmUnsecureVirtualMemory(v43);
      *(_QWORD *)(QuadPart + 144) = 0LL;
    }
    goto LABEL_60;
  }
  v8 = MmRotatePhysicalView(v16, &NumberOfBytes, v10, (MM_ROTATE_DIRECTION)v9, CopyFunction, a7);
LABEL_36:
  if ( v8 < 0 )
  {
    if ( v8 == STATUS_PROCESS_IS_TERMINATING && (unsigned int)(v9 - 2) <= 1 )
    {
      ByteCount = v10->ByteCount;
      Next = v10[1].Next;
      v34 = 1LL;
      v35 = ByteCount >> 12;
      v36 = Next;
      if ( v35 > 1 )
      {
        v37 = v35 - 1;
        p_Size = &NewMdl[1].Size;
        do
        {
          if ( *(_MDL **)p_Size == (_MDL *)((char *)&v36->Next + 1) )
          {
            v36 = *(_MDL **)p_Size;
            ++v34;
          }
          else
          {
            v39.QuadPart = (_QWORD)Next << 12;
            Next = *(_MDL **)p_Size;
            v49.QuadPart = v34 << 12;
            v34 = 1LL;
            if ( MmIsIoSpaceActive(v39, v49.QuadPart) )
            {
              v40 = v49;
              do
              {
                v49.QuadPart = -10000LL;
                KeDelayExecutionThread(0, 0, &v49);
              }
              while ( MmIsIoSpaceActive(v39, v40.QuadPart) );
            }
            v36 = Next;
          }
          p_Size += 4;
          --v37;
        }
        while ( v37 );
        QuadPart = v50.QuadPart;
        LODWORD(v9) = v52;
        v16 = v47;
      }
      v41.QuadPart = (_QWORD)Next << 12;
      v42 = v34 << 12;
      while ( MmIsIoSpaceActive(v41, v42) )
      {
        v50.QuadPart = -10000LL;
        KeDelayExecutionThread(0, 0, &v50);
      }
      --*(_DWORD *)(QuadPart + 120);
    }
    goto LABEL_57;
  }
  if ( (unsigned int)v9 <= 1 )
  {
    ++*(_DWORD *)(QuadPart + 120);
  }
  else
  {
    --*(_DWORD *)(QuadPart + 120);
    if ( (a8 & 2) == 0 )
    {
      goto LABEL_57;
    }
  }
LABEL_60:
  v44 = (struct _EPROCESS *)PsGetCurrentProcess();
  VIDMM_GLOBAL::RecordRotation(v44, v16, a5, NewMdl, (enum _MM_ROTATE_DIRECTION)v9, v8);
  return (unsigned int)v8;
}
