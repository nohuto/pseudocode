/*
 * XREFs of IsFeatureEnabledUncached
 * Callers:
 *     ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 * Callees:
 *     ?DxgkIsVmConnectedToHost@@YA_NXZ
 *     __security_check_cookie
 *     CheckFeatureDependencies
 *     CheckFeatureOSSupport
 *     ConfigureFeature
 *     DxgkLogInternalTriageEvent
 *     IsFeatureEnabledHost
 *     QueryDriverFeatureSupport
 */

__int64 __fastcall IsFeatureEnabledUncached(PULONG_PTR PushLock, int a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r13
  const wchar_t *v10; // r9
  __int64 result; // rax
  bool v12; // zf
  __int16 v13; // cx
  char *v14; // r15
  char v15; // cl
  unsigned __int64 v16; // r15
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // r13
  BOOL v19; // eax
  int v20; // r9d
  int v21; // r8d
  bool v22; // cc
  __int16 v23; // cx
  char v24; // [rsp+50h] [rbp-30h] BYREF
  char v25; // [rsp+51h] [rbp-2Fh] BYREF
  char v26; // [rsp+52h] [rbp-2Eh]
  unsigned int v27; // [rsp+54h] [rbp-2Ch]
  unsigned __int64 v28; // [rsp+58h] [rbp-28h]
  __int64 v29; // [rsp+60h] [rbp-20h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h]

  v3 = a2;
  v28 = (unsigned __int64)(unsigned int)a2 >> 28;
  v6 = 0;
  v27 = a2 & 0xFFFFFFF;
  v29 = 16 * v28;
  if ( (a2 & 0xFFFFFFFu) >= *((_DWORD *)&unk_1400AE1A8 + 4 * v28) )
  {
    *(_DWORD *)a3 = 0;
LABEL_42:
    if ( DxgkIsVmConnectedToHost() || (PushLock[125] & 2) != 0 )
    {
      return (unsigned int)IsFeatureEnabledHost((__int64)PushLock, v3, 0LL, 0LL, a3);
    }
    return v6;
  }
  v7 = *((_QWORD *)&g_FeatureDescriptorTables + 2 * v28);
  v8 = a2 & 0xFFFFFFF;
  *(_DWORD *)a3 = 0;
  v9 = v7 + 6 * v8;
  if ( !v9 )
  {
    goto LABEL_42;
  }
  *(_WORD *)(a3 + 2) = 2;
  if ( (*(_BYTE *)(v9 + 4) & 0x20) == 0 && (PushLock[125] & 1) != 0 )
  {
    WdLogSingleEntry2(2LL, a2, (__int64)PushLock);
    v10 = L"Querying an adapter-specific feature must be done on an adapter database. FeatureId=%u, Database=0x%.16x";
    WdLogGlobalForLineNumber = 1016;
LABEL_6:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v3, (__int64)PushLock, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v26 = CheckFeatureOSSupport(3 * v8, v9, a2);
  v25 = 0;
  v24 = 0;
  ConfigureFeature(PushLock, v3, v9);
  v12 = (*(_BYTE *)(v9 + 4) & 0x20) == 0;
  v28 = PushLock[v28 + 100] + 6 * v8;
  if ( (v12 || !DxgkIsVmConnectedToHost()) && (PushLock[125] & 2) == 0 )
  {
    goto LABEL_17;
  }
  v13 = *(_WORD *)(v9 + 4) & 0x1C;
  if ( v13 == 8 )
  {
    WdLogSingleEntry1(4LL, v3);
    WdLogGlobalForLineNumber = 1047;
    return 0LL;
  }
  if ( (*(_BYTE *)(v28 + 4) & 1) != 0 && v13 == 12 || v13 == 16 )
  {
    return IsFeatureEnabledHost((__int64)PushLock, v3, v9, (_WORD *)v28, a3);
  }
LABEL_17:
  if ( v27 >= *(_DWORD *)((char *)&unk_1400AE3A8 + v29) )
  {
    v14 = 0LL;
  }
  else
  {
    v14 = *(char **)((char *)&g_FeatureDependencyTables + v29) + 16 * v8;
  }
  result = CheckFeatureDependencies((__int64)PushLock, v3, (__int64)v14, &v25, &v24);
  if ( (int)result >= 0 )
  {
    v12 = (*(_BYTE *)(v9 + 4) & 0x40) == 0;
    v15 = 1;
    v16 = v28;
    v17 = *(_WORD *)(v28 + 2);
    LOWORD(v27) = v17;
    if ( !v12 )
    {
      v18 = *(_WORD *)v28;
      v19 = (*(_BYTE *)(v28 + 4) & 2) != 0;
      v30 = 0LL;
      v29 = __PAIR64__(v19, v3);
      QueryDriverFeatureSupport((__int64)PushLock, (__int64)&v29);
      if ( (*(_BYTE *)(v16 + 4) & 2) == 0 && (v30 & 0x400000000LL) != 0 && (v30 & 0x100000000LL) != 0 )
      {
        WdLogSingleEntry2(2LL, v3, (__int64)PushLock);
        v10 = L"Feature %u: Driver is reporting an experimental feature, but this is disallowed. Database=0x%.16x";
        WdLogGlobalForLineNumber = 1111;
        goto LABEL_6;
      }
      v20 = BYTE4(v30) & 1;
      v21 = (HIDWORD(v30) >> 1) & 1;
      v22 = v18 <= (unsigned __int16)v30;
      *(_WORD *)(a3 + 2) = (4 * v20) & 0xFFD7 | *(_WORD *)(a3 + 2) & 0xFFD3 | (8 * ((v30 & 0x200000000LL) != 0)) & 0xDF | (32 * ((HIDWORD(v30) >> 2) & 1));
      v17 = v27;
      if ( v22 )
      {
        v18 = v30;
      }
      if ( (unsigned __int16)v27 >= WORD1(v30) )
      {
        v17 = WORD1(v30);
      }
      if ( v17 < v18 || !v20 || (v15 = 1, !v21) )
      {
        v15 = 0;
      }
    }
    if ( v24 )
    {
      if ( v26 )
      {
        if ( v15 )
        {
          v23 = *(_WORD *)(a3 + 2);
          *(_WORD *)(a3 + 2) = v23 | 0x10;
          if ( v25 )
          {
            if ( (*(_BYTE *)(v16 + 4) & 1) != 0 )
            {
              *(_WORD *)a3 = v17;
              *(_WORD *)(a3 + 2) = v23 | 0x11;
            }
          }
        }
      }
    }
    WdLogSingleEntry3(4LL, v3, *(_WORD *)(a3 + 2) & 1, (__int64)PushLock);
    WdLogGlobalForLineNumber = 1160;
    return 0LL;
  }
  return result;
}
