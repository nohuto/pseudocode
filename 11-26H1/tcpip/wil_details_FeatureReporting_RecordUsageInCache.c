/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache @ 0x140159EC4
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x14015A0E8 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x140159D18 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x140159DEC (wil_details_FeatureReporting_IncrementUsageInCache.c)
 */

_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        int a5)
{
  _DWORD *v8; // r9
  int v9; // r8d
  unsigned __int32 v10; // eax
  BOOL v11; // edx
  unsigned __int32 v12; // ett
  int v13; // ecx
  signed __int32 i; // edx
  signed __int32 v15; // r10d
  signed __int32 v16; // eax

  v8 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( a3 )
  {
    case 0:
      goto LABEL_32;
    case 1:
LABEL_31:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, (_DWORD *)a1);
      return v8;
    case 2:
    case 3:
      goto LABEL_17;
    case 4:
LABEL_32:
      wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a5, (_DWORD *)a1);
      return v8;
    case 5:
      goto LABEL_31;
  }
  if ( (unsigned int)(a3 - 6) >= 2 )
  {
    v9 = a3 - 320;
    if ( v9 >= 64 )
      goto LABEL_16;
    v10 = *((_DWORD *)a2 + 1);
    do
    {
      v11 = (v10 & 0x10) != 0 && ((v10 >> 5) & 0x3F) == v9;
      *(_DWORD *)(a1 + 16) = v11;
      v12 = v10;
      v10 = _InterlockedCompareExchange(
              a2 + 1,
              v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(32 * v9)) & 0x7E0 | 0x10,
              v10);
    }
    while ( v12 != v10 );
    if ( !*(_DWORD *)(a1 + 16) )
    {
LABEL_16:
      *(_DWORD *)(a1 + 4) = a5;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 12) = a4;
    }
    return v8;
  }
LABEL_17:
  v13 = 0;
  switch ( a3 )
  {
    case 2:
      v13 = 2;
      break;
    case 3:
      v13 = 8;
      break;
    case 6:
      v13 = 4;
      break;
    case 7:
      v13 = 16;
      break;
  }
  for ( i = *a2; ; i = v16 )
  {
    v15 = i | v13 | 1;
    v8[4] = (i | v13) == i;
    if ( (i | v13) == i )
      v15 = i | v13;
    v16 = _InterlockedCompareExchange(a2, v15, i);
    if ( i == v16 )
      break;
  }
  *v8 = (i & 1) == 0 && (v15 & 1) != 0;
  return v8;
}
