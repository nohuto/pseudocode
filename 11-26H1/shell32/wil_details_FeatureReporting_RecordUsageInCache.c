/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache @ 0x1800E4DFC
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E4C00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1805828A0 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1801E06F4 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        unsigned int a3,
        int a4,
        unsigned int a5)
{
  signed __int32 v8; // edx
  BOOL v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  signed __int32 v13; // eax
  int v15; // ecx
  signed __int32 i; // edx
  signed __int32 v17; // r9d
  signed __int32 v18; // eax
  int v19; // r8d
  unsigned __int32 v20; // eax
  BOOL v21; // edx
  unsigned __int32 v22; // ett
  int v23; // r8d
  unsigned int v24; // eax

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( a3 )
  {
    case 0u:
LABEL_6:
      v8 = *a2;
      v9 = a3 == 4;
      while ( 1 )
      {
        *(_DWORD *)(a1 + 4) = 0;
        v10 = v8 | 1;
        if ( ((v8 & 0x4000) != 0) != v9 )
        {
          if ( (v8 & 0x3FE0) != 0 )
          {
            *(_DWORD *)(a1 + 4) = (v10 >> 5) & 0x1FF;
            *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
            v10 = v8 & 0xFFFFC01E | 1;
          }
          v23 = 0;
          v24 = v10 & 0xFFFFBFFF;
          if ( a3 == 4 )
            v23 = 0x4000;
          v10 = v23 | v24;
        }
        v11 = (v10 >> 5) & 0x1FF;
        v12 = v11 + a5;
        if ( v11 + a5 > 0x1FF || v12 < v11 )
        {
          LOWORD(v12) = a5;
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = v11;
        }
        v13 = _InterlockedCompareExchange(a2, v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(32 * v12)) & 0x3FE0, v8);
        if ( v8 == v13 )
          break;
        v8 = v13;
      }
      *(_DWORD *)(a1 + 16) = 0;
      *(_DWORD *)a1 = !(v8 & 1);
      return a1;
    case 1u:
      goto LABEL_39;
    case 2u:
    case 3u:
      goto LABEL_16;
    case 4u:
      goto LABEL_6;
    case 5u:
LABEL_39:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, a1);
      return a1;
  }
  if ( a3 - 6 <= 1 )
  {
LABEL_16:
    v15 = 0;
    switch ( a3 )
    {
      case 2u:
        v15 = 2;
        break;
      case 3u:
        v15 = 8;
        break;
      case 6u:
        v15 = 4;
        break;
      case 7u:
        v15 = 16;
        break;
    }
    for ( i = *a2; ; i = v18 )
    {
      v17 = i | v15 | 1;
      *(_DWORD *)(a1 + 16) = (i | v15) == i;
      if ( (i | v15) == i )
        v17 = i | v15;
      v18 = _InterlockedCompareExchange(a2, v17, i);
      if ( i == v18 )
        break;
    }
    *(_DWORD *)a1 = (i & 1) == 0 && (v17 & 1) != 0;
    return a1;
  }
  v19 = a3 - 320;
  if ( v19 >= 64 )
    goto LABEL_31;
  v20 = *((_DWORD *)a2 + 1);
  do
  {
    v21 = (v20 & 0x10) != 0 && ((v20 >> 5) & 0x3F) == v19;
    *(_DWORD *)(a1 + 16) = v21;
    v22 = v20;
    v20 = _InterlockedCompareExchange(
            a2 + 1,
            v20 ^ ((unsigned __int16)v20 ^ (unsigned __int16)(32 * v19)) & 0x7E0 | 0x10,
            v20);
  }
  while ( v22 != v20 );
  if ( !*(_DWORD *)(a1 + 16) )
  {
LABEL_31:
    *(_DWORD *)(a1 + 4) = a5;
    *(_DWORD *)(a1 + 8) = a3;
    *(_DWORD *)(a1 + 12) = a4;
  }
  return a1;
}
