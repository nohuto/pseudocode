/*
 * XREFs of DpiDxgkDdiAddDevice
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0ppq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiAddDevice(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 result; // rax
  __int64 v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+28h] [rbp-30h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v14 = 0;
    McTemplateK0ppq_EtwWriteTransfer(a1, &EventEnterDdiAddDevice, (__int64)a3, a2, 0LL, v14);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 144))(a2, a3);
  v10 = v6;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v13) = v6;
    McTemplateK0ppq_EtwWriteTransfer(*a3, &EventExitDdiAddDevice, v9, a2, *a3, v13);
  }
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8, v7, v9);
  v11[3] = a1;
  v11[4] = a2;
  v11[5] = a3;
  v11[6] = v10;
  v11[7] = 0LL;
  result = (unsigned int)v10;
  WdLogGlobalForLineNumber = 70;
  return result;
}
