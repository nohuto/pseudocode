/*
 * XREFs of RtlpFcQueryAllFeatureUsageSubscriptionNotificationsFromBufferSet
 * Callers:
 *     RtlQueryFeatureUsageNotificationSubscriptions
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlpFcQueryAllFeatureUsageSubscriptionNotificationsFromBufferSet(
        __int64 a1,
        void *a2,
        unsigned __int64 *a3)
{
  unsigned int *v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax

  v4 = *(unsigned int **)(a1 + 56);
  if ( v4 )
  {
    v5 = *v4;
    v6 = *a3;
    *a3 = v5;
    if ( v5 > v6 )
    {
      return 2147483653LL;
    }
    memmove(a2, v4 + 1, 16LL * *v4);
  }
  else
  {
    *a3 = 0LL;
  }
  return 0LL;
}
