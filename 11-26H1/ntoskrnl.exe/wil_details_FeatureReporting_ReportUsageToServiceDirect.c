/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmFcManagerNotifyFeatureUsage
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  volatile signed __int32 *v4; // r10
  __int16 v5; // bx
  unsigned __int64 v7; // rdx
  __int64 v9; // rsi
  signed __int32 v11; // r9d
  signed __int32 v12; // eax
  signed __int32 i; // edx
  unsigned __int32 v14; // eax
  unsigned __int32 v15; // ett
  BOOL v16; // r8d
  unsigned int v17; // r9d
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  __int128 v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+48h] [rbp-50h]
  __int128 v21; // [rsp+50h] [rbp-48h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h]

  v4 = *(volatile signed __int32 **)(a1 + 8);
  v5 = a2;
  v7 = HIDWORD(a2);
  v20 = 0LL;
  v9 = a1;
  v19 = 0LL;
  if ( a3 == 4 )
  {
LABEL_2:
    wil_details_FeatureReporting_IncrementUsageInCache(v4, a3, a4, &v19);
  }
  else
  {
    switch ( a3 )
    {
      case 0u:
        goto LABEL_2;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v4, a3, a4, &v19);
        break;
      case 2u:
      case 3u:
      case 6u:
      case 7u:
        a1 = 0LL;
        switch ( a3 )
        {
          case 2u:
            a1 = 2LL;
            break;
          case 3u:
            a1 = 8LL;
            break;
          case 6u:
            a1 = 4LL;
            break;
          case 7u:
            a1 = 16LL;
            break;
        }
        for ( i = *v4; ; i = v12 )
        {
          v11 = i | a1 | 1;
          LODWORD(v20) = (i | (unsigned int)a1) == i;
          if ( (i | (unsigned int)a1) == i )
          {
            v11 = i | a1;
          }
          v12 = _InterlockedCompareExchange(v4, v11, i);
          if ( i == v12 )
          {
            break;
          }
        }
        LOBYTE(a1) = (v11 & 1) != 0;
        LODWORD(v19) = ((unsigned __int8)a1 & ((i & 1) == 0)) != 0;
        break;
      default:
        v17 = a3 - 320;
        if ( (int)(a3 - 320) >= 64 )
        {
          goto LABEL_36;
        }
        v14 = *((_DWORD *)v4 + 1);
        do
        {
          v16 = (v14 & 0x10) != 0 && ((v14 >> 5) & 0x3F) == v17;
          LODWORD(v20) = v16;
          a1 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)(32 * v17)) & 0x7E0 | 0x10;
          v15 = v14;
          v14 = _InterlockedCompareExchange(v4 + 1, a1, v14);
        }
        while ( v15 != v14 );
        if ( !v16 )
        {
LABEL_36:
          *(_QWORD *)((char *)&v19 + 4) = __PAIR64__(a3, a4);
          HIDWORD(v19) = v7;
        }
        break;
    }
  }
  v22 = v20;
  v21 = v19;
  if ( g_wil_details_recordFeatureUsage )
  {
    guard_dispatch_icall_no_overrides(*(unsigned int *)(v9 + 24), a3, a4, *(_QWORD *)(v9 + 8), &v21);
  }
  if ( (v5 & 0x400) != 0 && a3 != 254 )
  {
    LODWORD(v18) = *(_DWORD *)(v9 + 24);
    HIDWORD(v18) = (unsigned __int16)a3;
    if ( (v5 & 0x800) != 0 )
    {
      HIWORD(v18) |= 1u;
    }
    CmFcManagerNotifyFeatureUsage(a1, &v18);
  }
  return (_DWORD)v22 == 0;
}
