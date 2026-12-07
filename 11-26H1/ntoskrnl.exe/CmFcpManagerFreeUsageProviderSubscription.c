/*
 * XREFs of CmFcpManagerFreeUsageProviderSubscription
 * Callers:
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     CmFcpReleaseUsageProviderSubscription
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CmFcpManagerFreeUsageProviderSubscription(__int64 a1, void *a2)
{
  if ( (unsigned __int64)a2 < a1 + 976 || (unsigned __int64)a2 >= a1 + 1456 )
  {
    ExFreePoolWithTag(a2, 0);
  }
}
