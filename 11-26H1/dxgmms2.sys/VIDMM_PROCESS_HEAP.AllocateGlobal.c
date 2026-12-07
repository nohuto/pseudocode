/*
 * XREFs of ?AllocateGlobal@VIDMM_PROCESS_HEAP@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@AEAAJ_KI_NW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKKK@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::AllocateGlobal(
        __int64 a1,
        __int64 a2,
        SIZE_T a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        int a7,
        union _LARGE_INTEGER **a8,
        __int64 *a9,
        _BYTE *a10)
{
  __int64 v10; // rdi
  _QWORD *v12; // rcx
  int v13; // r13d
  __int64 v14; // rbx
  union _LARGE_INTEGER **v15; // rcx
  __int64 *v16; // rbx
  _BYTE *v17; // r8
  SIZE_T v18; // rdx
  unsigned int SmallAllocation; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  union _LARGE_INTEGER *v23; // rax
  int v24; // esi
  union _LARGE_INTEGER *v25; // r14
  __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // r8
  const wchar_t *v29; // r9
  int v30; // edi
  unsigned int v31; // ecx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  const wchar_t *v36; // r9
  __int64 v37; // r8
  int v38; // ecx
  NTSTATUS inserted; // eax
  __int64 v40; // rcx
  __int64 v41; // r8
  NTSTATUS v42; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PVOID v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  union _LARGE_INTEGER **v47; // rax
  _QWORD *v48; // rcx
  PVOID v49; // r9
  PVOID v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-79h]
  __int64 NewObjecta; // [rsp+20h] [rbp-79h]
  PHANDLE Handle; // [rsp+28h] [rbp-71h]
  __int64 v56; // [rsp+30h] [rbp-69h]
  __int64 v57; // [rsp+38h] [rbp-61h]
  PVOID Address; // [rsp+50h] [rbp-49h] BYREF
  PVOID Object; // [rsp+58h] [rbp-41h] BYREF
  int v60; // [rsp+60h] [rbp-39h]
  int v61; // [rsp+68h] [rbp-31h] BYREF
  __int64 v62; // [rsp+70h] [rbp-29h]
  char v63; // [rsp+78h] [rbp-21h]
  HANDLE v64; // [rsp+80h] [rbp-19h] BYREF
  HANDLE v65; // [rsp+88h] [rbp-11h]
  SIZE_T v66; // [rsp+90h] [rbp-9h] BYREF
  PPAGED_LOOKASIDE_LIST Lookaside; // [rsp+98h] [rbp-1h]
  int v68; // [rsp+E0h] [rbp+47h]
  SIZE_T Size; // [rsp+F0h] [rbp+57h] BYREF

  Size = a3;
  v10 = a4;
  v61 = -1;
  v62 = 0LL;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v63 = 1;
    v61 = 8004;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 8004);
    }
  }
  else
  {
    v63 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v61, 8004LL);
  v13 = a5 & 4;
  Address = 0LL;
  Object = 0LL;
  v64 = 0LL;
  v60 = 0;
  v68 = 0;
  v65 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v12);
    v12[3] = Size;
    v12[4] = v10;
    v12[5] = a1;
    WdLogGlobalForLineNumber = 295;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( PsGetCurrentProcess(v12) != v14 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  v15 = a8;
  v16 = a9;
  v17 = a10;
  v18 = Size;
  *a8 = 0LL;
  *v16 = 0LL;
  *v17 = 0;
  if ( v18 < (unsigned int)dword_14008C4B8 )
  {
    SmallAllocation = VIDMM_PROCESS_HEAP::AllocateSmallAllocation(a1, v18, v10, v13 != 0, a7, v15, v16, v17);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
    if ( v63 )
    {
      if ( (byte_14008C2C2 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v61);
      }
    }
    return SmallAllocation;
  }
  Lookaside = (PPAGED_LOOKASIDE_LIST)(a1 + 64);
  v23 = (union _LARGE_INTEGER *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)(a1 + 64));
  v24 = a7;
  v25 = v23;
  if ( !v23 )
  {
    LODWORD(v26) = -1073741801;
    _InterlockedIncrement(&dword_14008C7B4);
    WdLogSingleEntry0(6LL);
    v29 = L"Couldn't allocate memory for VIDMM_PROCESS_HEAP_ALLOC structure.\n";
    NewObjecta = 332LL;
    WdLogGlobalForLineNumber = 332;
LABEL_41:
    DxgkLogInternalTriageEvent(v27, 262145LL, v28, (__int64)v29, NewObjecta, 0LL, 0LL, 0LL);
    goto LABEL_42;
  }
  memset(v23, 0, 0x70uLL);
  switch ( v24 )
  {
    case 3:
      goto LABEL_33;
    case 4:
LABEL_32:
      v38 = 134479872;
LABEL_34:
      LODWORD(Handle) = *(_DWORD *)(a1 + 288) | v38;
      v66 = Size;
      LODWORD(NewObject) = 4;
      LODWORD(v26) = MmCreateSection(
                       (__int64)&Object,
                       0LL,
                       0LL,
                       (__int64)&v66,
                       (__int64)NewObject,
                       (__int64)Handle,
                       -1LL,
                       0LL);
      if ( (int)v26 < 0 )
      {
        Object = 0LL;
        _InterlockedIncrement(&dword_14008C880);
        WdLogSingleEntry0(6LL);
        v29 = L"Couldn't allocate a backing section for a large allocation";
        WdLogGlobalForLineNumber = 374;
        NewObjecta = 374LL;
        goto LABEL_41;
      }
      ObfReferenceObject(Object);
      inserted = ObInsertObject(Object, 0LL, 0, 0, 0LL, &v64);
      v26 = inserted;
      if ( inserted < 0 )
      {
        WdLogSingleEntry2(1LL, (__int64)Object, inserted);
        WdLogGlobalForLineNumber = 394;
        DxgkLogInternalTriageEvent(
          v40,
          0x40000LL,
          v41,
          (__int64)L"Unable to insert section object 0x%I64p into handle table, Status = 0x%I64p",
          (__int64)Object,
          v26,
          0LL,
          0LL);
LABEL_42:
        if ( v24 != 3 && v24 != 4 )
        {
          if ( v24 != 5 && v24 != 6 )
          {
LABEL_46:
            if ( Address )
            {
              VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
              (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64))VirtualMemoryInterface + 2))(
                -1LL,
                &Address,
                &Size,
                0x8000LL);
            }
LABEL_54:
            if ( v25 )
            {
              ExFreeToPagedLookasideList(Lookaside, v25);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
            if ( v63 && (byte_14008C2C2 & 1) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v61);
            }
            return (unsigned int)v26;
          }
          if ( Address )
          {
            MmUnmapViewInSystemSpace(Address);
          }
        }
        v44 = Object;
        if ( Object )
        {
          if ( v64 )
          {
            ObCloseHandle(v64, ((unsigned __int64)v64 & 0xFFFFFFFF80000000uLL) == 0);
            v44 = Object;
          }
          ObfDereferenceObject(v44);
        }
        goto LABEL_54;
      }
      if ( (unsigned int)(v24 - 5) <= 1 )
      {
        v42 = MmMapViewInSystemSpace(Object, &Address, &Size);
        v26 = v42;
        if ( v42 < 0 )
        {
          _InterlockedIncrement(&dword_14008C87C);
          WdLogSingleEntry1(6LL, v42);
          v29 = L"Failed VA mapping. Status = 0x%I64x\n";
          NewObjecta = v26;
          WdLogGlobalForLineNumber = 407;
          goto LABEL_41;
        }
      }
      goto LABEL_60;
    case 5:
LABEL_33:
      v38 = 1208221696;
      goto LABEL_34;
    case 6:
      goto LABEL_32;
  }
  v30 = 4;
  if ( v24 != 2 )
  {
    v30 = 1028;
  }
  v31 = 8400896;
  v32 = 12288;
  v60 = v30;
  if ( v24 != 2 )
  {
    v32 = 8400896;
  }
  if ( !v13 )
  {
    v31 = v32;
  }
  v68 = v31;
  if ( (int)VidMmAllocateVirtualMemory(&Address, &Size, v31, v30, *(_DWORD *)(a1 + 288)) < 0 )
  {
    v68 = 12288;
    LODWORD(v26) = VidMmAllocateVirtualMemory(&Address, &Size, 0x3000u, v30, *(_DWORD *)(a1 + 288));
    if ( (int)v26 < 0 )
    {
      Address = 0LL;
      _InterlockedIncrement(&dword_14008C858);
      WdLogSingleEntry0(6LL);
      v35 = 454LL;
      v36 = L"Couldn't commit virtual memory\n";
LABEL_31:
      WdLogGlobalForLineNumber = v35;
      DxgkLogInternalTriageEvent(v33, 262145LL, v34, (__int64)v36, v35, 0LL, 0LL, 0LL);
      goto LABEL_46;
    }
  }
  v65 = MmSecureVirtualMemory(Address, Size, 4u);
  if ( !v65 )
  {
    LODWORD(v26) = -1073741801;
    _InterlockedIncrement(&dword_14008C858);
    WdLogSingleEntry0(6LL);
    v35 = 472LL;
    v36 = L"Couldn't secure the virtual memory range for the allocation.\n";
    goto LABEL_31;
  }
LABEL_60:
  v25->LowPart |= 1u;
  v25[7].QuadPart = Size;
  v25[6].QuadPart = (LONGLONG)v65;
  LOBYTE(v25[9].LowPart) = 0;
  v25[1].QuadPart = (LONGLONG)Address;
  v25[2].LowPart = v60;
  v25[2].HighPart = v68;
  v25[4].QuadPart = (LONGLONG)Object;
  v25[5].QuadPart = (LONGLONG)v64;
  v47 = a8;
  v25[3].LowPart = v24;
  v25[10].QuadPart = 0LL;
  *v47 = v25;
  if ( (unsigned int)(v24 - 5) <= 1 )
  {
    *v16 = (__int64)Address;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL) += Size;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) += Size;
  ++*(_DWORD *)(*(_QWORD *)(a1 + 8) + 196LL);
  v48 = *(_QWORD **)(a1 + 8);
  if ( v24 == 1 )
  {
    v48[25] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) += Size;
  }
  else if ( v24 == 2 )
  {
    v48[27] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 224LL) += Size;
  }
  else
  {
    v48[29] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 240LL) += Size;
  }
  if ( (byte_14008C2C2 & 4) != 0 )
  {
    v49 = Address;
    LODWORD(v57) = 0;
    if ( (unsigned int)(v24 - 3) <= 3 )
    {
      v49 = Object;
    }
    LODWORD(Handle) = v24;
    LODWORD(v56) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    McTemplateK0pxqqt_EtwWriteTransfer(
      (unsigned int)v56,
      &EventCreateProcessAllocation,
      v37,
      v49,
      Size,
      Handle,
      v56,
      v57);
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    v50 = Address;
    if ( (unsigned int)(v24 - 3) <= 3 )
    {
      v50 = Object;
    }
    McTemplateK0qxxx_EtwWriteTransfer(
      (__int64)v50,
      &EventCreateProcessAllocationDetails,
      v37,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL),
      (char)v25,
      Size,
      (char)v50);
  }
  *a10 = 1;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
  if ( v63 && (byte_14008C2C2 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v51, &EventProfilerExit, v52, v61);
  }
  return 0LL;
}
