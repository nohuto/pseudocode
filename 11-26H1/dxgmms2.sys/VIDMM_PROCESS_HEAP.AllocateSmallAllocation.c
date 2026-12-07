/*
 * XREFs of ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@AEAAJ_KI_NW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 * Callers:
 *     ?AllocateGlobal@VIDMM_PROCESS_HEAP@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?AllocateBlock@VIDMM_PROCESS_HEAP@@AEAAJ_KKW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAU_VIDMM_PROCESS_HEAP_BLOCK@@_N@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 *     ?FreeBlock@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_BLOCK@@@Z
 *     ?GetBlockListHead@VIDMM_PROCESS_HEAP@@AEAAPEAU_LIST_ENTRY@@W4VIDMM_PROCESS_HEAP_MAPPING@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKKK@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall VIDMM_PROCESS_HEAP::AllocateSmallAllocation(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        char a4,
        int a5,
        union _LARGE_INTEGER **a6,
        __int64 *a7,
        _BYTE *a8)
{
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  char v11; // r13
  _QWORD *v12; // rax
  _PAGED_LOOKASIDE_LIST *v13; // r12
  union _LARGE_INTEGER *v14; // rax
  union _LARGE_INTEGER *v15; // rsi
  int v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // r13d
  __int64 v20; // r8
  __int64 v21; // rcx
  _QWORD **BlockListHead; // r12
  _QWORD *v23; // r15
  VIDMM_LINEAR_POOL *v24; // rcx
  char v25; // r12
  union _LARGE_INTEGER v26; // rbx
  unsigned int v27; // r8d
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v33; // eax
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  unsigned int v39; // [rsp+28h] [rbp-69h]
  char v40; // [rsp+68h] [rbp-29h]
  void *v41; // [rsp+70h] [rbp-21h] BYREF
  union _LARGE_INTEGER v42; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v43; // [rsp+80h] [rbp-11h] BYREF
  PVOID Entry[8]; // [rsp+88h] [rbp-9h] BYREF
  char v45; // [rsp+D8h] [rbp+47h]
  unsigned __int64 v46; // [rsp+E0h] [rbp+4Fh] BYREF
  char v47; // [rsp+F0h] [rbp+5Fh]

  v47 = a4;
  v46 = a2;
  v41 = 0LL;
  v9 = a3;
  v10 = 0LL;
  v43 = 0LL;
  v11 = 0;
  Entry[0] = 0LL;
  v42.QuadPart = 0LL;
  v45 = 0;
  v40 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v12[3] = v46;
    v12[4] = v9;
    v12[5] = a1;
    WdLogGlobalForLineNumber = 651;
  }
  v13 = (_PAGED_LOOKASIDE_LIST *)(a1 + 64);
  *a6 = 0LL;
  *a7 = 0LL;
  *a8 = 0;
  v14 = (union _LARGE_INTEGER *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)(a1 + 64));
  v15 = v14;
  if ( v14 )
  {
    memset(v14, 0, 0x70uLL);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(a1 + 16));
    v19 = a5;
    v40 = 1;
    BlockListHead = (_QWORD **)VIDMM_PROCESS_HEAP::GetBlockListHead(a1, a5, v20);
    v23 = *BlockListHead;
    while ( v23 != BlockListHead )
    {
      v10 = v23 - 1;
      v24 = (VIDMM_LINEAR_POOL *)v23[8];
      v23 = (_QWORD *)*v23;
      v43 = v10;
      if ( (int)VIDMM_LINEAR_POOL::Allocate(v24, v46, v9, 1, 0LL, 0LL, 0, 0, 0LL, &v42, Entry) >= 0 )
      {
        v25 = v47;
        goto LABEL_9;
      }
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v21);
      WdLogGlobalForLineNumber = 730;
    }
    v25 = v47;
    v33 = VIDMM_PROCESS_HEAP::AllocateBlock(a1, v46, v9, v19, &v43, v47);
    v10 = v43;
    v16 = v33;
    if ( v33 >= 0 )
    {
      v45 = 1;
      v16 = VIDMM_LINEAR_POOL::Allocate((VIDMM_LINEAR_POOL *)v43[9], v46, v9, 1, 0LL, 0LL, 0, 0, 0LL, &v42, Entry);
      if ( v16 >= 0 )
      {
LABEL_9:
        v26 = v42;
        if ( v10[7] || v10[11] )
        {
          goto LABEL_36;
        }
        v27 = 8392704;
        v28 = 4096;
        if ( *((_DWORD *)v10 + 20) != 2 )
        {
          v28 = 8392704;
        }
        if ( !v25 )
        {
          v27 = v28;
        }
        v39 = *(_DWORD *)(a1 + 288);
        v41 = (void *)(v42.QuadPart + v10[4]);
        v16 = VidMmAllocateVirtualMemory(&v41, &v46, v27, *((_DWORD *)v10 + 12), v39);
        if ( v16 >= 0 )
        {
LABEL_36:
          if ( g_IsInternalReleaseOrDbg )
          {
            v34 = (_QWORD *)WdLogNewEntry5_WdTrace(v21);
            v34[4] = v42.HighPart;
            v34[5] = v26.LowPart;
            v34[3] = v10;
            WdLogGlobalForLineNumber = 810;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL) += v46;
          v35 = *(_QWORD **)(a1 + 8);
          if ( v19 == 1 )
          {
            v35[25] += v46;
          }
          else if ( v19 == 2 )
          {
            v35[27] += v46;
          }
          else
          {
            v35[29] += v46;
          }
          v15->LowPart &= ~1u;
          v15[7].QuadPart = v46;
          v15[3] = (union _LARGE_INTEGER)Entry[0];
          LOBYTE(v15[9].LowPart) = 0;
          v15[1].QuadPart = (LONGLONG)v10;
          v15[2] = v26;
          v15[4].QuadPart = 0LL;
          ++*((_DWORD *)v10 + 6);
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 16));
          *a6 = v15;
          if ( (unsigned int)(v19 - 5) <= 1 )
          {
            v36 = v15[2].QuadPart + *(_QWORD *)(v15[1].QuadPart + 32);
            *a7 = v36;
          }
          if ( (byte_14008C2C1 & 0x10) != 0 )
          {
            if ( (unsigned int)(v19 - 3) <= 3 )
            {
              v38 = v10[11];
            }
            else
            {
              v38 = v10[4];
            }
            McTemplateK0qxxx_EtwWriteTransfer(
              v36,
              &EventCreateProcessAllocationDetails,
              v37,
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL),
              (char)v15,
              v46,
              v38);
          }
          *a8 = 1;
          return 0LL;
        }
        v41 = 0LL;
        _InterlockedIncrement(&dword_14008C858);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 798;
        DxgkLogInternalTriageEvent(
          v29,
          262145LL,
          v30,
          (__int64)L"Failed to commit reserved virtual address range from block.\n",
          798LL,
          0LL,
          0LL,
          0LL);
      }
      else if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v21);
        WdLogGlobalForLineNumber = 763;
      }
    }
    v11 = v45;
    v13 = (_PAGED_LOOKASIDE_LIST *)(a1 + 64);
    goto LABEL_18;
  }
  v16 = -1073741801;
  _InterlockedIncrement(&dword_14008C7B4);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 677;
  DxgkLogInternalTriageEvent(
    v17,
    262145LL,
    v18,
    (__int64)L"Couldn't allocate memory for VIDMM_PROCESS_HEAP_ALLOC structure.\n",
    677LL,
    0LL,
    0LL,
    0LL);
LABEL_18:
  if ( v41 )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    (*((void (__fastcall **)(__int64, void **, unsigned __int64 *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      &v41,
      &v46,
      0x4000LL);
  }
  if ( Entry[0] && v10 )
  {
    VIDMM_LINEAR_POOL::Free((VIDMM_LINEAR_POOL *)v10[9], (_QWORD *)Entry[0]);
  }
  if ( v11 == 1 )
  {
    VIDMM_PROCESS_HEAP::FreeBlock((VIDMM_PROCESS_HEAP *)a1, (struct _VIDMM_PROCESS_HEAP_BLOCK *)v10);
  }
  if ( v15 )
  {
    ExFreeToPagedLookasideList(v13, v15);
  }
  if ( v40 )
  {
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 16));
  }
  return (unsigned int)v16;
}
