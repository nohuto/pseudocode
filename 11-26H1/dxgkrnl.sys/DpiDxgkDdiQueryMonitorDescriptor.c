/*
 * XREFs of DpiDxgkDdiQueryMonitorDescriptor
 * Callers:
 *     DpiFdoGetMonitorDescriptorFromDriver
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiQueryDisplayIDDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0qqbr1pqqp_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiQueryMonitorDescriptor(__int64 a1, unsigned int a2, int *a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v7; // r14
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbp
  int v16; // r9d
  _QWORD *v17; // rax

  v4 = a2;
  if ( *(_QWORD *)(a1 + 6440) )
  {
    v7 = *(_QWORD *)(a1 + 48);
    if ( bTracingEnabled )
    {
      v8 = 0;
      v9 = 0;
      v10 = 0LL;
      if ( a3 )
      {
        v8 = *a3;
        v9 = a3[1];
        v10 = *((_QWORD *)a3 + 1);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqbr1pqqp_EtwWriteTransfer(
          v10,
          &EventEnterDdiQueryMonitorDescriptor,
          (__int64)a3,
          v8,
          v9,
          v10,
          v7,
          v4,
          0,
          v10);
      }
    }
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(a1 + 6440))(v7, (unsigned int)v4, a3);
    v15 = v11;
    if ( bTracingEnabled )
    {
      if ( a3 )
      {
        v16 = *a3;
        v12 = (unsigned int)a3[1];
        v13 = *((_QWORD *)a3 + 1);
      }
      else
      {
        v16 = 0;
        v13 = 0LL;
        v12 = 0LL;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqbr1pqqp_EtwWriteTransfer(
          v13,
          &EventExitDdiQueryMonitorDescriptor,
          v14,
          v16,
          v12,
          v13,
          v7,
          v4,
          v11,
          v13);
      }
    }
    v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v13, v12, v14);
    v17[3] = *(_QWORD *)(a1 + 48);
    v17[4] = v4;
    v17[5] = *a3;
    v17[6] = (unsigned int)a3[1];
    v17[7] = v15;
    result = (unsigned int)v15;
    WdLogGlobalForLineNumber = 364;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225474LL;
    WdLogGlobalForLineNumber = 345;
  }
  return result;
}
