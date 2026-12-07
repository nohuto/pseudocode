/*
 * XREFs of DpiDxgkDdiExchangePreStartInfo
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiExchangePreStartInfo(__int64 a1, __int64 a2, unsigned int *a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]

  if ( *(_QWORD *)(a1 + 1144) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiExchangePreStartInfo, (__int64)a3, a2, *a3, 0);
    }
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(a1 + 1144))(a2, a3);
    v10 = v6;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v14) = v6;
      LODWORD(v13) = a3[1];
      McTemplateK0pqq_EtwWriteTransfer((unsigned int)v13, &EventExitDdiExchangePreStartInfo, v9, a2, v13, v14);
    }
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8, v7, v9);
    v11[3] = a1;
    v11[4] = *a3;
    v11[5] = a3[1];
    v11[6] = v10;
    v11[7] = 0LL;
    WdLogGlobalForLineNumber = 728;
  }
  else
  {
    LODWORD(v10) = 0;
    a3[1] = 0;
  }
  return (unsigned int)v10;
}
