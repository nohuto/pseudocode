/*
 * XREFs of ?AllocateGlobal@VIDMM_PARAVIRTUALIZATION_HEAP@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PARAVIRTUALIZATION_HEAP::AllocateGlobal(
        VIDMM_PROCESS **a1,
        __int64 a2,
        SIZE_T a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        _BYTE *a10)
{
  PVOID MappedSystemVa; // rbp
  _DWORD *v14; // rax
  _DWORD *v15; // r14
  int v16; // ecx
  unsigned int v17; // r8d
  int v18; // edx
  int v19; // eax
  PMDL PagesForMdl; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  const wchar_t *v24; // r9
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v30; // rcx
  __int64 v31; // r8

  MappedSystemVa = 0LL;
  v14 = operator new(0x28uLL, 0x62326956u, POOL_FLAG_PAGED);
  v15 = v14;
  if ( !v14 )
  {
    _InterlockedIncrement(dword_14008C958);
    WdLogSingleEntry1(6LL, a2);
    WdLogGlobalForLineNumber = 479;
    DxgkLogInternalTriageEvent(
      v30,
      262145LL,
      v31,
      (__int64)L"Failed to allocate VIDMM_PARAVIRTUALIZATION_HEAP_ALLOC for global alloc 0x%.16x",
      a2,
      0LL,
      0LL,
      0LL);
    LODWORD(v25) = -1073741801;
    return (unsigned int)v25;
  }
  v16 = v14[8];
  *((_QWORD *)v14 + 1) = a3;
  v17 = *(_DWORD *)(a2 + 28);
  v18 = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(v17 >> 5)) & 1;
  v14[8] = v18;
  v19 = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(*(_DWORD *)(a2 + 28) >> 6)) & 2;
  v15[8] = v19;
  if ( (v17 & 0x20) == 0 )
  {
    if ( (v19 & 2) == 0 )
    {
      LODWORD(v25) = -1073741822;
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  PagesForMdl = MmAllocatePagesForMdlEx(
                  0LL,
                  (PHYSICAL_ADDRESS)-1LL,
                  0LL,
                  a3,
                  (MEMORY_CACHING_TYPE)(2 - ((**(_DWORD **)(a2 + 392) & 4) != 0)),
                  4u);
  *(_QWORD *)v15 = PagesForMdl;
  if ( PagesForMdl )
  {
    if ( (PagesForMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = PagesForMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !MappedSystemVa )
    {
      WdLogSingleEntry0(1LL);
      v23 = 507LL;
      v24 = L"Failed to get system view for backing store";
      goto LABEL_5;
    }
    v26 = VIDMM_PROCESS::MapHostAddressesToGuest(
            a1[1],
            *(struct _MDL **)v15,
            a3,
            (void **)v15 + 2,
            (unsigned __int64 *)v15 + 3);
    v25 = v26;
    if ( v26 < 0 )
    {
      WdLogSingleEntry1(1LL, v26);
      WdLogGlobalForLineNumber = 519;
      DxgkLogInternalTriageEvent(v27, 0x40000LL, v28, (__int64)L"Failed to map HPA to GPA: 0x%I64x", v25, 0LL, 0LL, 0LL);
      goto LABEL_16;
    }
LABEL_14:
    *a8 = v15;
    *a9 = MappedSystemVa;
    *a10 = 1;
    return 0LL;
  }
  WdLogSingleEntry0(1LL);
  v23 = 499LL;
  v24 = L"Failed to allocate pages for the backing store";
LABEL_5:
  WdLogGlobalForLineNumber = v23;
  DxgkLogInternalTriageEvent(v21, 0x40000LL, v22, (__int64)v24, v23, 0LL, 0LL, 0LL);
  LODWORD(v25) = -1073741801;
LABEL_16:
  (*((void (__fastcall **)(VIDMM_PROCESS **, _DWORD *, PVOID, _QWORD))*a1 + 17))(a1, v15, MappedSystemVa, 0LL);
  return (unsigned int)v25;
}
