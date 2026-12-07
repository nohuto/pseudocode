/*
 * XREFs of CheckFeatureDependencies
 * Callers:
 *     IsFeatureEnabledUncached
 * Callees:
 *     ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckFeatureDependencies(__int64 a1, int a2, __int64 a3, char *a4, char *a5)
{
  char v5; // bp
  __int64 v6; // rbx
  char v7; // r14
  __int64 i; // rsi
  __int64 v12; // rdx
  char *v14; // rax
  int v15; // [rsp+50h] [rbp-58h]
  int IsFeatureEnabled; // [rsp+54h] [rbp-54h]
  int v17; // [rsp+C0h] [rbp+18h] BYREF

  v5 = 1;
  v6 = a2;
  v7 = 1;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a3 + 8); i = (unsigned int)(i + 1) )
  {
    v12 = *(unsigned int *)(*(_QWORD *)a3 + 4 * i);
    v15 = *(_DWORD *)(*(_QWORD *)a3 + 4 * i);
    v17 = 0;
    IsFeatureEnabled = DxgkIsFeatureEnabled(a1, v12, 0LL, &v17);
    if ( IsFeatureEnabled < 0 )
    {
      WdLogSingleEntry3(2LL, v15, v6, a1);
      WdLogGlobalForLineNumber = 780;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to query dependency %u for feature %u. Database=0x%.16x",
        v15,
        v6,
        a1,
        0LL,
        0LL);
      return (unsigned int)IsFeatureEnabled;
    }
    v7 &= HIWORD(v17) >> 4;
    v5 &= BYTE2(v17) & 1;
  }
  v14 = a5;
  *a4 = v5;
  *v14 = v7;
  return 0LL;
}
