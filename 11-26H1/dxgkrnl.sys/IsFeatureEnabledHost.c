/*
 * XREFs of IsFeatureEnabledHost
 * Callers:
 *     IsFeatureEnabledUncached
 * Callees:
 *     ?DxgkIsFeatureEnabledVmBus@@YAJPEAXW4_DXGK_FEATURE_ID@@PEAUDXGK_FEATURE_DESC@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall IsFeatureEnabledHost(__int64 a1, int a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v9; // rcx
  int IsFeatureEnabledVmBus; // ebp
  bool v12; // r9
  unsigned __int64 v13; // rcx
  _DWORD *v14; // rdx
  __int16 v15; // cx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // cx
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  int v20; // [rsp+50h] [rbp-28h] BYREF
  __int16 v21; // [rsp+54h] [rbp-24h] BYREF
  int v22; // [rsp+80h] [rbp+8h] BYREF

  v5 = a2;
  v9 = 0LL;
  if ( (*(_DWORD *)(a1 + 1000) & 1) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 992);
    if ( !v9 )
    {
      WdLogSingleEntry1(1LL, v5);
      WdLogGlobalForLineNumber = 340;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Failed to query feature ID '%u'. vGPU is not yet initialized.",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225473LL;
    }
  }
  v22 = 0;
  v20 = 0;
  v21 = 0;
  IsFeatureEnabledVmBus = DxgkIsFeatureEnabledVmBus(v9, v5, (__int64)&v20, &v22);
  if ( IsFeatureEnabledVmBus < 0 )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 356;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to query host about feature %u",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)IsFeatureEnabledVmBus;
  }
  v12 = HIWORD(v20) != 0;
  v13 = (unsigned __int64)&v20 & -(__int64)(HIWORD(v20) != 0);
  if ( a3 || v13 )
  {
    v14 = (_DWORD *)a5;
    *(_WORD *)(a5 + 2) |= 2u;
    if ( v13 )
    {
      if ( a3 )
      {
        v15 = *(_WORD *)(a3 + 4);
        if ( (v15 & 0x1C) == 0xC )
        {
          if ( (v15 & 1) != 0 && (v22 & 0x10000) != 0 )
          {
            v16 = v22;
            if ( (unsigned __int16)v22 >= *a4 )
            {
              v17 = a4[1];
              *v14 = v22;
              if ( v16 < v17 )
              {
                v17 = v16;
              }
              *(_WORD *)v14 = v17;
            }
          }
          return 0LL;
        }
        goto LABEL_23;
      }
      v18 = (__int64)&v21;
      if ( !v12 )
      {
        v18 = 4LL;
      }
      v19 = *(_WORD *)v18;
    }
    else
    {
      v19 = *(_WORD *)(a3 + 4);
    }
    if ( ((v19 >> 2) & 7) != 4 )
    {
      return 0LL;
    }
LABEL_23:
    *v14 = v22;
    return 0LL;
  }
  WdLogSingleEntry1(4LL, v5);
  WdLogGlobalForLineNumber = 372;
  return 0LL;
}
