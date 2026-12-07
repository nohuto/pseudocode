/*
 * XREFs of DpiDxgkDdiQueryDeviceDescriptor
 * Callers:
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiGetMonitorDescriptor
 *     DpiPdoGetDeviceDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qqbr1pqqp_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiQueryDeviceDescriptor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5)
{
  __int64 v5; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rsi
  int v16; // r9d
  _QWORD *v17; // rax
  __int64 result; // rax

  v5 = a4;
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline()
    && *(_QWORD *)(a1 + 6440) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 302;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DpiDxgkDdiQueryDeviceDescriptor: Old DDI should not be used when Feature_SetMonitorDescriptorOverride is enabled a"
       "nd DxgkDdiQueryMonitorDescriptor exposed by driver.",
      302LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qqbr1pqqp_EtwWriteTransfer(v9, &EventEnterDdiQueryDeviceDescriptor, v10, 0, 0, 0LL, a3, v5, 0, 0);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(a2 + 216))(a3, (unsigned int)v5, a5);
  v15 = v11;
  if ( bTracingEnabled )
  {
    v16 = 0;
    v12 = 0LL;
    v13 = 0LL;
    if ( a5 )
    {
      v16 = *a5;
      v12 = a5[1];
      v13 = *((_QWORD *)a5 + 1);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqbr1pqqp_EtwWriteTransfer(
        v13,
        &EventExitDdiQueryDeviceDescriptor,
        v14,
        v16,
        v12,
        v13,
        a3,
        v5,
        v11,
        v13);
    }
  }
  v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v13, v12, v14);
  v17[3] = a2;
  v17[4] = v5;
  v17[5] = *a5;
  v17[6] = a5[1];
  v17[7] = v15;
  result = (unsigned int)v15;
  WdLogGlobalForLineNumber = 323;
  return result;
}
