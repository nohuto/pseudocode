/*
 * XREFs of ?DxgkQueryFeatureOsInterface@@YAJPEBUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@GPEAGPEAX@Z
 * Callers:
 *     DpiQueryFeatureOsInterface
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     IsKnownFeature
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkQueryFeatureOsInterface(__int64 a1, unsigned int a2, __int64 a3, _WORD *a4, char *a5)
{
  __int64 v5; // r12
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 result; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rbx
  __int64 v17; // rdi
  const wchar_t *v18; // r9
  __int64 v19; // rbx
  __int64 v20; // rdx
  char *v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rbp
  __int64 v24; // rbx
  __int64 v25; // rbx
  const void *v26; // rdx
  size_t v27; // r8
  int v28; // eax

  v5 = (unsigned __int16)*a4;
  *a4 = 0;
  if ( !IsKnownFeature(a2) )
  {
    v10 = (unsigned int)v9;
    v11 = v8;
    WdLogSingleEntry3(2LL, v8, (unsigned int)v9, a1);
    WdLogGlobalForLineNumber = 1563;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Attempting to query interface for unknown feature %u[v%u], Database=0x%.16x",
      v11,
      v10,
      a1,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v13 = (unsigned __int64)(unsigned int)v8 >> 28;
  v14 = v8 & 0xFFFFFFF;
  v15 = *(_QWORD *)(a1 + 8 * v13 + 800);
  if ( (*(_BYTE *)(v15 + 6 * v14 + 4) & 1) == 0 )
  {
    v16 = v9;
    v17 = v8;
    WdLogSingleEntry3(2LL, v8, v9, a1);
    v18 = L"Attempting to query interface for disabled feature %u[v%u], Database=0x%.16x";
    WdLogGlobalForLineNumber = 1573;
LABEL_23:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, v17, v16, a1, 0LL, 0LL);
    return 3221225473LL;
  }
  v19 = *(unsigned __int16 *)(v15 + 6 * v14);
  if ( (unsigned __int16)v9 < (unsigned __int16)v19 || (unsigned __int16)v9 > *(_WORD *)(v15 + 6 * v14 + 2) )
  {
    v16 = v9;
    v17 = v8;
    WdLogSingleEntry3(2LL, v8, v9, a1);
    v18 = L"Attempting to query interface for invalid version of feature %u[v%u], Database=0x%.16x";
    WdLogGlobalForLineNumber = 1583;
    goto LABEL_23;
  }
  v20 = 16 * v13;
  if ( ((unsigned int)v8 & 0xFFFFFFF) >= *(_DWORD *)((char *)&g_FeatureInterfaceTables + v20 + 8) )
  {
    v21 = 0LL;
  }
  else
  {
    v21 = *(char **)((char *)&g_FeatureInterfaceTables + v20) + 16 * v14;
  }
  v22 = *(_QWORD *)v21;
  v23 = v9;
  if ( !*(_QWORD *)v21 )
  {
    WdLogSingleEntry3(3LL, v8, v9, a1);
    WdLogGlobalForLineNumber = 1594;
    return 0LL;
  }
  if ( v9 - v19 < (unsigned __int64)*((unsigned int *)v21 + 2) )
  {
    v25 = 2LL * (unsigned int)(v9 - v19);
    v26 = *(const void **)(v22 + 8 * v25);
    if ( v26 )
    {
      v27 = *(unsigned int *)(v22 + 8 * v25 + 8);
      if ( (unsigned int)v5 < (unsigned int)v27 )
      {
        WdLogSingleEntry4(3LL, v8, v9, v5, *(unsigned int *)(v22 + 8 * v25 + 8));
        result = 3221225507LL;
        WdLogGlobalForLineNumber = 1629;
        return result;
      }
      memmove(a5, v26, v27);
      v28 = *(_DWORD *)(v22 + 8 * v25 + 8);
      if ( (_DWORD)v5 != v28 )
      {
        memset(&a5[v28], 0, (unsigned int)(v5 - v28));
      }
      *a4 = *(_WORD *)(v22 + 8 * v25 + 8);
    }
    else
    {
      WdLogSingleEntry3(3LL, v8, v9, a1);
      WdLogGlobalForLineNumber = 1620;
    }
    return 0LL;
  }
  v24 = v8;
  WdLogSingleEntry3(1LL, v8, v9, a1);
  WdLogGlobalForLineNumber = 1608;
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"Dxgkrnl feature interface table mismatch! Feature=%u[v%u], Database=0x%.16x",
    v24,
    v23,
    a1,
    0LL,
    0LL);
  return 3221225473LL;
}
