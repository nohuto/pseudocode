/*
 * XREFs of CmFcpInitializeFeatureUsageProviderSubscription
 * Callers:
 *     CmFcpManagerAllocateUsageProviderSubscription
 * Callees:
 *     CmFcpUsageProviderWorkItemInitialize
 *     Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 *__fastcall CmFcpInitializeFeatureUsageProviderSubscription(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rsi
  _QWORD *v8; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v12; // rcx
  __int64 *result; // rax

  memset_0((void *)a1, 0, 0xA0uLL);
  if ( a4 )
  {
    *(_QWORD *)(a1 + 112) = *(_QWORD *)a4;
    *(_QWORD *)(a1 + 120) = *(_QWORD *)(a4 + 8);
    *(_DWORD *)(a1 + 128) = *(_DWORD *)(a4 + 24);
    *(_OWORD *)(a1 + 132) = *(_OWORD *)(a4 + 32);
    v7 = *(_QWORD *)(a4 + 16);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = (_QWORD *)(a1 + 16);
  IsEnabledDeviceUsageNoInline = Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline();
  v12 = (void *)(a1 + 16);
  if ( IsEnabledDeviceUsageNoInline )
  {
    CmFcpUsageProviderWorkItemInitialize((__int64)v12, v10, v11, v7);
    *(_QWORD *)(a1 + 152) = 1LL;
  }
  else
  {
    memset_0(v12, 0, 0x40uLL);
    *(_QWORD *)(a1 + 40) = v8;
    *(_QWORD *)(a1 + 32) = CmpWorkItemWrapper;
    *(_QWORD *)(a1 + 64) = CmFcpFeatureUsageProviderSubscriptionWrapper;
    *v8 = 0LL;
    *(_DWORD *)(a1 + 56) = 0;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_DWORD *)(a1 + 60) = 4;
    *(_QWORD *)(a1 + 72) = v7;
  }
  result = CmFcSystemManager;
  *(_QWORD *)(a1 + 80) = a3;
  *(_QWORD *)(a1 + 88) = CmFcSystemManager;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
