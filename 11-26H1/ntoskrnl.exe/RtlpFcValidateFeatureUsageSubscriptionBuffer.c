/*
 * XREFs of RtlpFcValidateFeatureUsageSubscriptionBuffer
 * Callers:
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 * Callees:
 *     RtlpFcCompareUsageSubscriptionToUsageSubscription
 *     RtlULongLongMult
 */

__int64 __fastcall RtlpFcValidateFeatureUsageSubscriptionBuffer(unsigned int *a1, unsigned __int64 a2)
{
  ULONGLONG v3; // r9
  unsigned int *v4; // r10
  unsigned int v5; // r9d
  unsigned int i; // r8d
  ULONGLONG pullResult; // [rsp+30h] [rbp+8h] BYREF

  pullResult = 0LL;
  if ( !a1 )
  {
    return a2 != 0 ? 0xC000000D : 0;
  }
  if ( a2 < 4
    || ((unsigned __int8)a1 & 3) != 0
    || RtlULongLongMult(*a1, 0x10uLL, &pullResult) < 0
    || pullResult + 4 < pullResult
    || pullResult + 4 > v3 )
  {
    return 3221225485LL;
  }
  v5 = *v4;
  for ( i = 0; i < v5; ++i )
  {
    if ( i
      && (int)RtlpFcCompareUsageSubscriptionToUsageSubscription(
                (__int64)v4 + ((16LL * (i - 1)) | 4),
                (__int64)v4 + ((16LL * i) | 4)) >= 0 )
    {
      return 3221225485LL;
    }
  }
  return 0LL;
}
