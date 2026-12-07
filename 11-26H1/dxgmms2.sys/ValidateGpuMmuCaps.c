/*
 * XREFs of ValidateGpuMmuCaps
 * Callers:
 *     InitializeGpuVaState
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ValidateGpuMmuCaps(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // r10d
  __int64 v6; // rsi
  int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  const wchar_t *v15; // r9
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int i; // r8d
  __int64 v23; // rsi
  unsigned int v24; // r9d
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rbx
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v33; // rbx
  __int64 v34; // [rsp+28h] [rbp-30h]

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 564);
  while ( v4 <= v5 )
  {
    v6 = v4;
    v7 = a2[5 * v4 + 10];
    if ( ((v7 - 1) & v7) != 0 )
    {
      v8 = (unsigned int)a2[5 * v4 + 10];
      WdLogSingleEntry2(1LL, v4, v8);
      WdLogGlobalForLineNumber = 156;
      DxgkLogInternalTriageEvent(
        v9,
        0x40000LL,
        v10,
        (__int64)L"PageTableLevelDesc[%u].PageTableAlignmentInBytes must be aligned to a power of two. Value=%u",
        v6,
        v8,
        0LL,
        0LL);
      return 0;
    }
    ++v4;
  }
  if ( (*a2 & 0x80u) != 0 )
  {
    v11 = a2[3];
    if ( !v11 || (v11 & 0xFFF) != 0 )
    {
      WdLogSingleEntry1(1LL, (unsigned int)a2[3]);
      v14 = (unsigned int)a2[3];
      v15 = L"GpuMmuCaps.LeafPageTableSizeFor64KPagesInBytes must be multiple of 4 KB when dual PTE is supported.";
      v34 = 0LL;
      WdLogGlobalForLineNumber = 168;
LABEL_43:
      DxgkLogInternalTriageEvent(v12, 0x40000LL, v13, (__int64)v15, v14, v34, 0LL, 0LL);
      return 0;
    }
  }
  if ( !a2[9] )
  {
    WdLogSingleEntry1(1LL, 0LL);
    v14 = (unsigned int)a2[9];
    v15 = L"Page table size cannot be zero";
    v34 = 0LL;
    WdLogGlobalForLineNumber = 177;
    goto LABEL_43;
  }
  v16 = *(_DWORD *)(a1 + 152);
  if ( a2[7] > v16 )
  {
    WdLogSingleEntry1(1LL, *(unsigned int *)(a1 + 164));
    v14 = *(unsigned int *)(a1 + 164);
    v15 = L"PageTableSegmentId, specified by the driver, is invalid";
    v34 = 0LL;
    WdLogGlobalForLineNumber = 185;
    goto LABEL_43;
  }
  if ( a2[12] > v16 )
  {
    WdLogSingleEntry1(1LL, *(unsigned int *)(a1 + 180));
    v14 = *(unsigned int *)(a1 + 180);
    v15 = L"PageTableSegmentId, specified by the driver is invalid";
    v34 = 0LL;
    WdLogGlobalForLineNumber = 193;
    goto LABEL_43;
  }
  if ( a2[8] > v16 )
  {
    WdLogSingleEntry1(1LL, *(unsigned int *)(a1 + 172));
    v14 = *(unsigned int *)(a1 + 172);
    WdLogGlobalForLineNumber = 201;
LABEL_18:
    v15 = L"PagingProcessPageTableSegmentId, specified by the driver, is invalid";
    v34 = 0LL;
    goto LABEL_43;
  }
  if ( a2[13] > v16 )
  {
    WdLogSingleEntry1(1LL, *(unsigned int *)(a1 + 188));
    v14 = *(unsigned int *)(a1 + 188);
    WdLogGlobalForLineNumber = 209;
    goto LABEL_18;
  }
  v17 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(v17 + 40) >= 0x10002u && (*a2 & 0x1000) != 0 && a2[1] )
  {
    WdLogSingleEntry0(1LL);
    v15 = L"CachedPageTables can only be used with DXGK_PAGETABLEUPDATE_CPU_VIRTUAL update mode";
    v14 = 219LL;
    WdLogGlobalForLineNumber = 219;
    v34 = 0LL;
    goto LABEL_43;
  }
  v18 = a2[6];
  v19 = *(_DWORD *)(v17 + 41056) - 12;
  if ( !v18 || v18 >= v19 )
  {
    v33 = v19;
    WdLogSingleEntry2(1LL, (unsigned int)a2[6], v19);
    v14 = (unsigned int)a2[6];
    v15 = L"GpuMmuCaps.PageTableIndexBitCount is invalid";
    v34 = v33;
    WdLogGlobalForLineNumber = 232;
    goto LABEL_43;
  }
  v20 = (int)a2[1];
  if ( (_DWORD)v20 && (unsigned int)(v20 - 1) > 1 )
  {
    WdLogSingleEntry1(1LL, v20);
    v14 = (int)a2[1];
    v15 = L"GpuMmu.PageTableUpdateMode is invalid";
    v34 = 0LL;
    WdLogGlobalForLineNumber = 242;
    goto LABEL_43;
  }
  if ( v5 <= 1 )
  {
    return 1;
  }
  v21 = *(unsigned int *)(a1 + 228);
  for ( i = 1; i <= v5; ++i )
  {
    v23 = 6LL * i;
    v24 = a2[5 * i + 6];
    if ( !v24 || v24 > v19 - (unsigned int)v21 )
    {
      v25 = (unsigned int)a2[5 * i + 6];
      WdLogSingleEntry1(1LL, v25);
      WdLogGlobalForLineNumber = 261;
      DxgkLogInternalTriageEvent(
        v26,
        0x40000LL,
        v27,
        (__int64)L"The number of bits in page directory levels is inconsistent with virtual address bit count",
        v25,
        0LL,
        0LL,
        0LL);
      return 0;
    }
    v21 = v24 + (unsigned int)v21;
    if ( !*(_DWORD *)(a1 + 48LL * i + 232) )
    {
      WdLogSingleEntry1(1LL, 0LL);
      v14 = *(unsigned int *)(a1 + 8 * v23 + 232);
      v15 = L"Invalid page table size";
      v34 = 0LL;
      WdLogGlobalForLineNumber = 271;
      goto LABEL_43;
    }
  }
  if ( (_DWORD)v21 == v19 )
  {
    return 1;
  }
  v28 = v19;
  v29 = (unsigned int)v21;
  WdLogSingleEntry2(1LL, v21, v19);
  WdLogGlobalForLineNumber = 281;
  DxgkLogInternalTriageEvent(
    v30,
    0x40000LL,
    v31,
    (__int64)L"VirtualAddressBitCount from the caps is different from computed using PageDirectoryIndexBitCount",
    v29,
    v28,
    0LL,
    0LL);
  return 0;
}
