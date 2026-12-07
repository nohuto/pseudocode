/*
 * XREFs of ?AllocateGlobal@VIDMM_SYSTEM_HEAP@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?MapHostVirtualAddressToGuest@VIDMM_PROCESS@@QEAAJPEAX_KKKPEAPEAXPEA_K2@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SYSTEM_HEAP::AllocateGlobal(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        char a5,
        PVOID Object,
        __int64 a7,
        __int64 *a8,
        _QWORD *a9,
        _BYTE *a10)
{
  _DWORD *v10; // rax
  int v14; // r13d
  _DWORD *v15; // rax
  __int64 v16; // rsi
  int v17; // edx
  PVOID v18; // rcx
  int v19; // r8d
  unsigned int v20; // r8d
  int v21; // r15d
  unsigned int v22; // r15d
  __int64 CurrentPartitionHandle; // rax
  int Section; // eax
  __int64 v25; // rbp
  __int64 v26; // rcx
  __int64 v27; // r8
  PVOID v28; // rcx
  NTSTATUS inserted; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  const wchar_t *v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  PVOID v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-78h]
  __int64 NewObjecta; // [rsp+20h] [rbp-78h]
  PHANDLE Handle; // [rsp+28h] [rbp-70h]
  PHANDLE Handlea; // [rsp+28h] [rbp-70h]
  ULONG_PTR ViewSize[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v46; // [rsp+A8h] [rbp+10h] BYREF
  HANDLE v47; // [rsp+B0h] [rbp+18h] BYREF

  v10 = *(_DWORD **)(a2 + 392);
  ViewSize[0] = a3;
  v14 = *v10 & 0x20000000;
  v15 = operator new(0x38uLL, 0x64316956u, POOL_FLAG_PAGED);
  v16 = (__int64)v15;
  if ( !v15 )
  {
    _InterlockedAdd(&dword_14008C940, 1u);
    WdLogSingleEntry1(6LL, a2);
    WdLogGlobalForLineNumber = 752;
    DxgkLogInternalTriageEvent(
      v39,
      262145LL,
      v40,
      (__int64)L"Failed to allocate VIDMM_SYSTEM_HEAP_ALLOC for global alloc 0x%.16x",
      a2,
      0LL,
      0LL,
      0LL);
    LODWORD(v25) = -1073741801;
    goto LABEL_24;
  }
  v17 = v15[12] ^ ((unsigned __int8)v15[12] ^ (unsigned __int8)(*(_DWORD *)(a2 + 28) >> 3)) & 8;
  v18 = Object;
  v15[12] = v17;
  v19 = (**(_DWORD **)(a2 + 392) >> 2) & 1;
  *((_QWORD *)v15 + 2) = a3;
  v20 = v17 & 0xFFFFFFFE | v19;
  v15[12] = v20;
  if ( v18 )
  {
    *(_QWORD *)v15 = v18;
    v15[12] = v20 | 2;
    ObfReferenceObject(v18);
    goto LABEL_13;
  }
  v46 = a3;
  v21 = (((v20 & 1) == 0) << 30) + 134479872;
  if ( (a5 & 1) != 0 )
  {
    v21 |= 0x80000u;
    v46 = (a3 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  }
  v22 = *(_DWORD *)(a1 + 20) | v21;
  CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
  LODWORD(Handle) = v22;
  LODWORD(NewObject) = 4;
  Section = MmCreateSection(
              v16,
              0LL,
              0LL,
              (__int64)&v46,
              (__int64)NewObject,
              (__int64)Handle,
              CurrentPartitionHandle,
              0LL);
  v25 = Section;
  if ( Section >= 0 )
  {
    if ( v14 || (*(_DWORD *)(v16 + 48) & 8) != 0 )
    {
      v28 = *(PVOID *)v16;
      v47 = 0LL;
      ObfReferenceObject(v28);
      inserted = ObInsertObject(*(PVOID *)v16, 0LL, 0, 0, 0LL, &v47);
      v25 = inserted;
      if ( inserted < 0 )
      {
        WdLogSingleEntry2(1LL, a2, inserted);
        v32 = L"ObInsertObject for GlobalAlloc: 0x%I64p failed with: 0x%I64x";
        Handlea = (PHANDLE)v25;
        NewObjecta = a2;
        WdLogGlobalForLineNumber = 859;
        goto LABEL_20;
      }
      ObCloseHandle(v47, ((unsigned __int64)v47 & 0xFFFFFFFF80000000uLL) == 0);
      *(_DWORD *)(v16 + 48) |= 4u;
    }
LABEL_13:
    LODWORD(v25) = MmMapViewInSystemSpace(*(PVOID *)v16, (PVOID *)(v16 + 8), ViewSize);
    if ( (int)v25 < 0 )
    {
      _InterlockedAdd(&dword_14008C948, 1u);
      WdLogSingleEntry1(6LL, a2);
      WdLogGlobalForLineNumber = 876;
      DxgkLogInternalTriageEvent(
        v33,
        262145LL,
        v34,
        (__int64)L"Failed to map system space view for system heap allocation. GlobalAlloc=0x%.16x",
        a2,
        0LL,
        0LL,
        0LL);
      goto LABEL_21;
    }
    if ( (*(_DWORD *)(v16 + 48) & 8) == 0 )
    {
      goto LABEL_22;
    }
    v35 = operator new(0x18uLL, 0x63326956u, POOL_FLAG_PAGED);
    *(_QWORD *)(v16 + 24) = v35;
    if ( !v35 )
    {
      _InterlockedAdd(&dword_14008C944, 1u);
      WdLogSingleEntry1(6LL, a2);
      WdLogGlobalForLineNumber = 893;
      DxgkLogInternalTriageEvent(
        v36,
        262145LL,
        v37,
        (__int64)L"Failed to allocate VIDMM_SYSTEM_HEAP_ALLOC_VGPU_DATA for global alloc 0x%.16x",
        a2,
        0LL,
        0LL,
        0LL);
      LODWORD(v25) = -1073741801;
      goto LABEL_21;
    }
    LODWORD(v25) = VIDMM_PROCESS::MapHostVirtualAddressToGuest(
                     *(VIDMM_PROCESS **)(a1 + 8),
                     *(_QWORD *)v16,
                     a3,
                     0,
                     4u,
                     (void **)v35 + 1,
                     (unsigned __int64 *)v35 + 2,
                     (void **)v35);
    if ( (int)v25 >= 0 )
    {
LABEL_22:
      *a10 = 1;
      *a9 = *(_QWORD *)(v16 + 8);
      *a8 = v16;
      return 0LL;
    }
    WdLogSingleEntry0(1LL);
    v32 = L"Failed to map guest physical address for parav allocation";
    Handlea = 0LL;
    NewObjecta = 909LL;
    WdLogGlobalForLineNumber = 909;
LABEL_20:
    DxgkLogInternalTriageEvent(v30, 0x40000LL, v31, (__int64)v32, NewObjecta, (__int64)Handlea, 0LL, 0LL);
    goto LABEL_21;
  }
  _InterlockedAdd(&dword_14008C8E0, 1u);
  WdLogSingleEntry4(6LL, a2, v46, v22, Section);
  WdLogGlobalForLineNumber = 824;
  DxgkLogInternalTriageEvent(
    v26,
    262145LL,
    v27,
    (__int64)L"Failed to allocate section object for global backing store. GlobalAlloc=0x%I64x, Size=%I64u, Attr=0x%.8x, Status=0x%.8x",
    a2,
    v46,
    v22,
    v25);
LABEL_21:
  (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 136LL))(a1, v16, *(_QWORD *)(v16 + 8), 0LL);
LABEL_24:
  *a10 = 0;
  *a8 = 0LL;
  *a9 = 0LL;
  return (unsigned int)v25;
}
