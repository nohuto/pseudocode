/*
 * XREFs of ValidateIntelligentCarveoutPreferences2
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ValidateIntelligentCarveoutPreferences2(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  const wchar_t *v7; // r9
  unsigned int v9; // eax

  v3 = *(_QWORD *)a2;
  if ( (v3 & 0x1FFFFF) != 0 )
  {
    WdLogSingleEntry1(1LL, v3);
    v6 = *(_QWORD *)a2;
    v7 = L"DXGKARG_FEATURE_INTELLIGENT_CARVEOUT_QUERY_PREFERENCES_2::RecommendedSize (0x%I64x) must be 2MB aligned";
    WdLogGlobalForLineNumber = 1530;
LABEL_3:
    DxgkLogInternalTriageEvent(v4, 0x40000LL, v5, (__int64)v7, v6, 0LL, 0LL, 0LL);
    return 0;
  }
  v9 = *(_DWORD *)(a2 + 8);
  if ( v9 )
  {
    WdLogSingleEntry1(1LL, v9);
    v6 = *(unsigned int *)(a2 + 8);
    v7 = L"DXGKARG_FEATURE_INTELLIGENT_CARVEOUT_QUERY_PREFERENCES_2::Flags.Reserved must be 0";
    WdLogGlobalForLineNumber = 1538;
    goto LABEL_3;
  }
  return 1;
}
