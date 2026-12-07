/*
 * XREFs of RtlQueryFeatureUsageNotificationSubscriptions
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcQueryAllFeatureUsageSubscriptionNotificationsFromBufferSet
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

NTSTATUS RtlQueryFeatureUsageNotificationSubscriptions(
        PRTL_FEATURE_USAGE_SUBSCRIPTION_DETAILS Subscriptions,
        PSIZE_T SubscriptionCount)
{
  NTSTATUS AllFeatureUsageSubscriptionNotificationsFromBufferSet; // ebx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  AllFeatureUsageSubscriptionNotificationsFromBufferSet = RtlpFcReferenceFeatureConfigurationBuffers(
                                                            (__int64)Subscriptions,
                                                            1,
                                                            &v7,
                                                            &v6);
  if ( AllFeatureUsageSubscriptionNotificationsFromBufferSet >= 0 )
  {
    AllFeatureUsageSubscriptionNotificationsFromBufferSet = RtlpFcQueryAllFeatureUsageSubscriptionNotificationsFromBufferSet(
                                                              v6,
                                                              Subscriptions,
                                                              SubscriptionCount);
    if ( AllFeatureUsageSubscriptionNotificationsFromBufferSet >= 0 )
    {
      AllFeatureUsageSubscriptionNotificationsFromBufferSet = 0;
    }
  }
  if ( v6 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801C9C68, v6);
  }
  return AllFeatureUsageSubscriptionNotificationsFromBufferSet;
}
