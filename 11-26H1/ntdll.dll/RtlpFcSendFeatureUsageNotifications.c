/*
 * XREFs of RtlpFcSendFeatureUsageNotifications
 * Callers:
 *     RtlNotifyFeatureUsage
 * Callees:
 *     RtlpFcNotifyFeatureUsageTarget
 */

__int64 __fastcall RtlpFcSendFeatureUsageNotifications(PRTL_FEATURE_USAGE_REPORT a1, unsigned int *a2, __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int i; // esi
  __int64 v8; // rdx
  int v9; // eax

  v5 = -1073741275;
  if ( a3 )
  {
    for ( i = 0; i < *a2; ++i )
    {
      v8 = 4LL * i;
      if ( a2[v8 + 1] == a1->FeatureId
        && LOWORD(a2[v8 + 2]) == a1->ReportingKind
        && ((a2[v8 + 2] & 0x10000) == 0 || (a1->ReportingOptions & 1) != 0) )
      {
        v9 = RtlpFcNotifyFeatureUsageTarget((__int64)a1, (WNF_STATE_NAME *)((char *)a2 + ((v8 * 4) | 0xC)));
        if ( v9 >= 0 )
        {
          v5 = v9;
        }
      }
    }
  }
  return v5;
}
