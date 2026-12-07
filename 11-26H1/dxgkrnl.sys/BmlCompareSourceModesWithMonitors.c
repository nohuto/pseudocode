/*
 * XREFs of BmlCompareSourceModesWithMonitors
 * Callers:
 *     BmlCompareSourceModes
 *     BmlGetNextBestSourceMode
 * Callees:
 *     ??$DIFF@H@@YAHHH@Z
 *     ?BmlGetScaledAspectRatio@@YAHAEBU_D3DKMDT_2DREGION@@@Z
 *     BmlGetModeCategoryForRegion
 */

__int64 __fastcall BmlCompareSourceModesWithMonitors(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v6; // r14
  __int64 v7; // rsi
  char v8; // bp
  unsigned int v9; // edi
  __int64 v10; // r15
  int v11; // ecx
  int v12; // eax
  struct _D3DKMDT_2DREGION *v13; // r12
  struct _D3DKMDT_2DREGION *v14; // r13
  __int64 v16; // r10
  unsigned int ModeCategoryForRegion; // eax
  unsigned int v18; // r11d
  int v19; // ebx
  int ScaledAspectRatio; // eax
  int v21; // esi
  int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // r10d
  __int64 v26; // [rsp+90h] [rbp+18h]

  v6 = 0;
  v7 = 120LL * a2;
  v8 = 0;
  v26 = a2;
  v9 = 1;
  v10 = v7 + a1;
  v11 = *(_DWORD *)(v7 + a1 + 52);
  if ( v11 )
  {
    v12 = *(_DWORD *)(v7 + a1 + 56);
    if ( v12 )
    {
      if ( *(_DWORD *)(a4 + 76) == v11 )
      {
        v6 = *(_DWORD *)(a4 + 80) == v12;
      }
      if ( *(_DWORD *)(a5 + 76) == v11 && *(_DWORD *)(a5 + 80) == v12 )
      {
        v8 = 1;
      }
    }
  }
  v13 = (struct _D3DKMDT_2DREGION *)(a5 + 76);
  v14 = (struct _D3DKMDT_2DREGION *)(a4 + 76);
  if ( *(_DWORD *)(v7 + a1 + 36) && *(_DWORD *)(v7 + a1 + 40) )
  {
    BmlGetModeCategoryForRegion((unsigned int *)(a4 + 76), (unsigned int *)(v7 + a1 + 36), v6);
    ModeCategoryForRegion = BmlGetModeCategoryForRegion((unsigned int *)v13, (unsigned int *)(v16 + 36), v8);
    if ( v18 > ModeCategoryForRegion )
    {
      return v9;
    }
    if ( v18 < ModeCategoryForRegion )
    {
      return (unsigned int)-1;
    }
  }
  else
  {
    WdLogSingleEntry4(3LL, a1, a2, *(unsigned int *)(v7 + a1 + 36), *(unsigned int *)(v7 + a1 + 40));
    WdLogGlobalForLineNumber = 1217;
  }
  if ( !*(_DWORD *)(v10 + 52) || !*(_DWORD *)(v7 + a1 + 56) )
  {
    WdLogSingleEntry4(3LL, a1, v26, *(unsigned int *)(v10 + 52), *(unsigned int *)(v7 + a1 + 56));
    WdLogGlobalForLineNumber = 1231;
    return 0LL;
  }
  BmlGetModeCategoryForRegion((unsigned int *)v14, (unsigned int *)(v10 + 52), v6);
  v24 = BmlGetModeCategoryForRegion((unsigned int *)v13, (unsigned int *)(v10 + 52), v8);
  if ( v25 <= v24 )
  {
    if ( v25 >= v24 )
    {
      if ( v25 != 3 )
      {
        return 0LL;
      }
      v19 = *(_DWORD *)(v7 + a1 + 60);
      ScaledAspectRatio = BmlGetScaledAspectRatio(v14);
      v21 = DIFF<int>(ScaledAspectRatio, v19);
      v22 = BmlGetScaledAspectRatio(v13);
      v23 = DIFF<int>(v22, v19);
      if ( v23 <= v21 )
      {
        return (unsigned int)(v23 >= v21) - 1;
      }
      return v9;
    }
    return (unsigned int)-1;
  }
  return v9;
}
