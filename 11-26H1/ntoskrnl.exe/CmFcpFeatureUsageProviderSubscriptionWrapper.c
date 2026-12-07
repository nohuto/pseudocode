/*
 * XREFs of CmFcpFeatureUsageProviderSubscriptionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfUnblockPushLock
 *     Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CmFcpFeatureUsageProviderSubscriptionWrapper(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  signed __int32 v5; // esi
  __int64 result; // rax
  signed __int32 v7[18]; // [rsp+0h] [rbp-48h] BYREF

  v2 = a1[9];
  _m_prefetchw((char *)a1 + 84);
  while ( 1 )
  {
    v5 = *((_DWORD *)a1 + 21);
    if ( (unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (v5 & 4) != 0 )
      {
        break;
      }
    }
    if ( v5 == _InterlockedCompareExchange((volatile signed __int32 *)a1 + 21, v5 & 4 | ((v5 & 0xFFFFFFF8) + 8), v5) )
    {
      guard_dispatch_icall_no_overrides(1LL, 0LL, a2);
      _InterlockedAdd((volatile signed __int32 *)a1 + 21, 8u);
      _InterlockedOr(v7, 0);
      if ( a1[11] )
      {
        ExfUnblockPushLock((__int64)(a1 + 11), 0LL);
      }
      break;
    }
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 1932), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    _InterlockedOr(v7, 0);
    result = *(_QWORD *)(v2 + 1520);
    if ( result )
    {
      return ExfUnblockPushLock(v2 + 1520, 0LL);
    }
  }
  return result;
}
