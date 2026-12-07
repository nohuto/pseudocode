/*
 * XREFs of ?AllocateBlock@VIDMM_PROCESS_HEAP@@AEAAJ_KKW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAU_VIDMM_PROCESS_HEAP_BLOCK@@_N@Z
 * Callers:
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@AEAAJ_KI_NW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 * Callees:
 *     ??0VIDMM_LINEAR_POOL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_LINEAR_POOL@@QEAAPEAXI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetBlockListHead@VIDMM_PROCESS_HEAP@@AEAAPEAU_LIST_ENTRY@@W4VIDMM_PROCESS_HEAP_MAPPING@@@Z
 *     ?Init@VIDMM_LINEAR_POOL@@QEAAJ_KEP6AXPEAX1@ZP6A_N1@Z@Z
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKKK@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_PROCESS_HEAP::AllocateBlock(
        __int64 a1,
        SIZE_T a2,
        unsigned int a3,
        int a4,
        _QWORD *a5,
        char a6)
{
  unsigned __int64 v7; // rcx
  unsigned int v9; // ebx
  SIZE_T v10; // rcx
  VIDMM_LINEAR_POOL *v11; // r15
  void *v12; // r12
  int v13; // edi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r8
  HANDLE v19; // rax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  const wchar_t *v24; // r9
  NTSTATUS inserted; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  NTSTATUS v28; // eax
  VIDMM_LINEAR_POOL *v29; // rax
  VIDMM_LINEAR_POOL *v30; // rax
  int v31; // eax
  _DWORD *v32; // rax
  __int64 v33; // r8
  _DWORD *v34; // rsi
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  const wchar_t *v38; // r9
  int v39; // eax
  int v40; // ebx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  PVOID v43; // r9
  __int64 BlockListHead; // rax
  _QWORD *v45; // r8
  __int64 v46; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PVOID *NewObject; // [rsp+20h] [rbp-50h]
  __int64 NewObjecta; // [rsp+20h] [rbp-50h]
  PHANDLE Handle; // [rsp+28h] [rbp-48h]
  __int64 v52; // [rsp+30h] [rbp-40h]
  __int64 v53; // [rsp+38h] [rbp-38h]
  PVOID Object; // [rsp+50h] [rbp-20h] BYREF
  SIZE_T Size; // [rsp+58h] [rbp-18h] BYREF
  HANDLE v56; // [rsp+60h] [rbp-10h] BYREF
  SIZE_T v57; // [rsp+68h] [rbp-8h] BYREF
  PVOID Address; // [rsp+B8h] [rbp+48h] BYREF
  int v59; // [rsp+C0h] [rbp+50h]

  v7 = a2 + a3;
  v59 = 0;
  v9 = 0;
  Address = 0LL;
  if ( v7 <= (unsigned int)dword_14008C4BC )
  {
    v7 = (unsigned int)dword_14008C4BC;
  }
  Object = 0LL;
  v56 = 0LL;
  v10 = (v7 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  *a5 = 0LL;
  Size = v10;
  v11 = 0LL;
  v12 = 0LL;
  if ( v10 < a2 )
  {
    goto LABEL_57;
  }
  if ( a4 != 3 )
  {
    if ( a4 == 4 )
    {
LABEL_23:
      v20 = 134479872;
      goto LABEL_25;
    }
    if ( a4 != 5 )
    {
      if ( a4 != 6 )
      {
        v9 = 8400896;
        v13 = 4;
        if ( a4 != 2 )
        {
          v13 = 1028;
        }
        v14 = 12288;
        if ( a4 != 2 )
        {
          v14 = 8400896;
        }
        v59 = v13;
        if ( !a6 )
        {
          v9 = v14;
        }
        if ( dword_14008C348 )
        {
          v9 &= ~0x1000u;
        }
        if ( (int)VidMmAllocateVirtualMemory(&Address, &Size, v9, v13, *(_DWORD *)(a1 + 288)) < 0 )
        {
          v9 &= ~0x800000u;
          v15 = VidMmAllocateVirtualMemory(&Address, &Size, v9, v13, *(_DWORD *)(a1 + 288));
          v16 = v15;
          if ( v15 < 0 )
          {
            Address = 0LL;
            _InterlockedIncrement(&dword_14008C7B8);
            WdLogSingleEntry1(6LL, v15);
            WdLogGlobalForLineNumber = 2058;
            DxgkLogInternalTriageEvent(
              v17,
              262145LL,
              v18,
              (__int64)L"Couldn't allocate virtual memory range for the block. Status 0x%08X.\n",
              v16,
              0LL,
              0LL,
              0LL);
LABEL_62:
            if ( v12 )
            {
              MmUnsecureVirtualMemory(v12);
            }
            if ( Address )
            {
              VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
              (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64))VirtualMemoryInterface + 2))(
                -1LL,
                &Address,
                &Size,
                0x8000LL);
              Address = 0LL;
            }
LABEL_72:
            if ( v11 )
            {
              VIDMM_LINEAR_POOL::`scalar deleting destructor'(v11);
            }
            return (unsigned int)v16;
          }
          v13 = v59;
        }
        if ( (v9 & 0x1000) != 0 )
        {
          v19 = MmSecureVirtualMemory(Address, Size, 4u);
          v59 = v13;
          v12 = v19;
          if ( !v19 )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 2079;
            LODWORD(v16) = -1073741801;
            goto LABEL_62;
          }
        }
        goto LABEL_33;
      }
      goto LABEL_23;
    }
  }
  v20 = 1208221696;
LABEL_25:
  v21 = *(_DWORD *)(a1 + 288) | v20;
  v57 = v10;
  LODWORD(Handle) = v21;
  LODWORD(NewObject) = 4;
  LODWORD(v16) = MmCreateSection(
                   (__int64)&Object,
                   0LL,
                   0LL,
                   (__int64)&v57,
                   (__int64)NewObject,
                   (__int64)Handle,
                   -1LL,
                   0LL);
  if ( (int)v16 < 0 )
  {
    Object = 0LL;
    _InterlockedIncrement(&dword_14008C880);
    WdLogSingleEntry0(6LL);
    v24 = L"Couldn't allocate a backing section for a large allocation";
    WdLogGlobalForLineNumber = 1978;
    NewObjecta = 1978LL;
LABEL_27:
    DxgkLogInternalTriageEvent(v22, 262145LL, v23, (__int64)v24, NewObjecta, 0LL, 0LL, 0LL);
LABEL_58:
    if ( a4 != 3 && a4 != 4 )
    {
      if ( a4 != 5 && a4 != 6 )
      {
        goto LABEL_62;
      }
      if ( Address )
      {
        MmUnmapViewInSystemSpace(Address);
      }
    }
    if ( Object )
    {
      if ( v56 )
      {
        ObCloseHandle(v56, ((unsigned __int64)v56 & 0xFFFFFFFF80000000uLL) == 0);
      }
      ObfDereferenceObject(Object);
    }
    goto LABEL_72;
  }
  ObfReferenceObject(Object);
  inserted = ObInsertObject(Object, 0LL, 0, 0, 0LL, &v56);
  v16 = inserted;
  if ( inserted < 0 )
  {
    WdLogSingleEntry2(1LL, (__int64)Object, inserted);
    WdLogGlobalForLineNumber = 1998;
    DxgkLogInternalTriageEvent(
      v26,
      0x40000LL,
      v27,
      (__int64)L"Unable to insert section object 0x%I64p into handle table, Status = 0x%I64p",
      (__int64)Object,
      v16,
      0LL,
      0LL);
    goto LABEL_58;
  }
  if ( (unsigned int)(a4 - 5) <= 1 )
  {
    v28 = MmMapViewInSystemSpace(Object, &Address, &Size);
    v16 = v28;
    if ( v28 < 0 )
    {
      _InterlockedIncrement(&dword_14008C87C);
      WdLogSingleEntry1(6LL, v28);
      WdLogGlobalForLineNumber = 2011;
      v24 = L"Failed VA mapping. Status = 0x%I64x\n";
      NewObjecta = v16;
      goto LABEL_27;
    }
  }
LABEL_33:
  v29 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
  if ( !v29 || (v30 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v29, 0LL), (v11 = v30) == 0LL) )
  {
    _InterlockedIncrement(&dword_14008C7BC);
    WdLogSingleEntry0(6LL);
    v37 = 2094LL;
    v38 = L"Couldn't allocate memory for VIDMM_LINEAR_POOL structure.\n";
    goto LABEL_56;
  }
  v31 = VIDMM_LINEAR_POOL::Init(v30, Size, 0, 0LL, 0LL);
  v16 = v31;
  if ( v31 < 0 )
  {
    _InterlockedIncrement(&dword_14008C7C0);
    WdLogSingleEntry1(6LL, v31);
    WdLogGlobalForLineNumber = 2104;
    v24 = L"Couldn't initialized pool for process heap block, Status = 0x%08X.\n";
    NewObjecta = v16;
    goto LABEL_27;
  }
  v32 = operator new(0x68uLL, 0x31316956u, POOL_FLAG_PAGED);
  v34 = v32;
  if ( !v32 )
  {
    _InterlockedIncrement(&dword_14008C7C4);
    WdLogSingleEntry0(6LL);
    v37 = 2116LL;
    v38 = L"Couldn't allocate memory for VIDMM_PROCESS_HEAP_BLOCK() structure.\n";
LABEL_56:
    WdLogGlobalForLineNumber = v37;
    DxgkLogInternalTriageEvent(v35, 262145LL, v36, (__int64)v38, v37, 0LL, 0LL, 0LL);
LABEL_57:
    LODWORD(v16) = -1073741801;
    goto LABEL_58;
  }
  *(_QWORD *)v32 = a1;
  v32[6] = 0;
  *((_QWORD *)v32 + 4) = Address;
  *((_QWORD *)v32 + 5) = Size;
  v39 = 2;
  v40 = (v9 >> 23) & 1;
  *((_QWORD *)v34 + 9) = v11;
  *((_QWORD *)v34 + 7) = v12;
  v34[20] = a4;
  if ( a4 != 2 )
  {
    v39 = 0;
  }
  v34[12] = v59;
  v34[16] = v39 | v40;
  *((_QWORD *)v34 + 11) = Object;
  *((_QWORD *)v34 + 12) = v56;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL) + 24) = v34;
    WdLogGlobalForLineNumber = 2140;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) += *((_QWORD *)v34 + 5);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 8) + 192LL);
  v41 = *(_QWORD **)(a1 + 8);
  v42 = *((_QWORD *)v34 + 5);
  if ( a4 == 1 )
  {
    v41[26] += v42;
  }
  else if ( a4 == 2 )
  {
    v41[28] += v42;
  }
  else
  {
    v41[30] += v42;
  }
  if ( (byte_14008C2C2 & 4) != 0 )
  {
    v43 = Address;
    LODWORD(v53) = 1;
    if ( (unsigned int)(a4 - 3) <= 3 )
    {
      v43 = Object;
    }
    LODWORD(Handle) = a4;
    LODWORD(v52) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    McTemplateK0pxqqt_EtwWriteTransfer(
      (unsigned int)v52,
      &EventCreateProcessAllocation,
      v33,
      v43,
      Size,
      Handle,
      v52,
      v53);
  }
  BlockListHead = VIDMM_PROCESS_HEAP::GetBlockListHead(a1, a4, (__int64)(v34 + 2));
  v46 = *(_QWORD *)BlockListHead;
  if ( *(_QWORD *)(*(_QWORD *)BlockListHead + 8LL) != BlockListHead )
  {
    __fastfail(3u);
  }
  v45[1] = BlockListHead;
  *v45 = v46;
  *(_QWORD *)(v46 + 8) = v45;
  *(_QWORD *)BlockListHead = v45;
  *a5 = v34;
  return (unsigned int)v16;
}
