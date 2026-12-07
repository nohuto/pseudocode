/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

int *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        int a5)
{
  int *v8; // r9
  int v9; // ecx
  signed __int32 v10; // edx
  int v11; // r10d
  signed __int32 v12; // r11d
  signed __int32 v13; // eax
  unsigned __int32 v15; // eax
  unsigned __int32 v16; // ett
  int v17; // r8d
  BOOL v18; // edx

  v8 = (int *)a1;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( a3 )
  {
    case 0:
      goto LABEL_19;
    case 1:
LABEL_37:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, (_DWORD *)a1);
      return v8;
    case 2:
    case 3:
      goto LABEL_8;
    case 4:
LABEL_19:
      wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a5, (_DWORD *)a1);
      return v8;
    case 5:
      goto LABEL_37;
  }
  if ( (unsigned int)(a3 - 6) <= 1 )
  {
LABEL_8:
    v9 = 0;
    switch ( a3 )
    {
      case 2:
        v9 = 2;
        break;
      case 3:
        v9 = 8;
        break;
      case 6:
        v9 = 4;
        break;
      case 7:
        v9 = 16;
        break;
    }
    v10 = *a2;
    v11 = 1;
    while ( 1 )
    {
      v12 = v10 | v9 | 1;
      v8[4] = (v10 | v9) == v10;
      if ( (v10 | v9) == v10 )
      {
        v12 = v10 | v9;
      }
      v13 = _InterlockedCompareExchange(a2, v12, v10);
      if ( v10 == v13 )
      {
        break;
      }
      v10 = v13;
    }
    if ( (v12 & 1) == 0 || (v10 & 1) != 0 )
    {
      v11 = 0;
    }
    *v8 = v11;
    return v8;
  }
  v17 = a3 - 320;
  if ( v17 >= 64 )
  {
    goto LABEL_22;
  }
  v15 = *((_DWORD *)a2 + 1);
  do
  {
    v18 = (v15 & 0x10) != 0 && ((v15 >> 5) & 0x3F) == v17;
    *(_DWORD *)(a1 + 16) = v18;
    v16 = v15;
    v15 = _InterlockedCompareExchange(
            a2 + 1,
            v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(32 * v17)) & 0x7E0 | 0x10,
            v15);
  }
  while ( v16 != v15 );
  if ( !*(_DWORD *)(a1 + 16) )
  {
LABEL_22:
    *(_DWORD *)(a1 + 4) = a5;
    *(_DWORD *)(a1 + 8) = a3;
    *(_DWORD *)(a1 + 12) = a4;
  }
  return v8;
}
