/*
 * XREFs of DpiDxgkDdiStartDevice
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiStartDevice(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdi
  _QWORD *v15; // rax
  __int64 result; // rax
  unsigned int v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  int v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+30h] [rbp-48h]
  int v22; // [rsp+30h] [rbp-48h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v22 = 0;
    v20 = 0;
    v17 = *a3;
    McTemplateK0pqtq_EtwWriteTransfer(a1, &EventEnterDdiStartDevice, (__int64)a3, a2, v17, v20, v22);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64, _DWORD *, _DWORD *))(a1 + 152))(a2, a3, a4, a5, a6);
  v14 = v10;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v21) = v10;
    LODWORD(v19) = *a6;
    LODWORD(v18) = *a5;
    McTemplateK0pqtq_EtwWriteTransfer((unsigned int)*a5, &EventExitDdiStartDevice, v13, a2, v18, v19, v21);
  }
  v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v11, v13);
  v15[3] = a1;
  v15[4] = *a3;
  v15[5] = (unsigned int)*a5;
  v15[6] = (unsigned int)*a6;
  v15[7] = v14;
  result = (unsigned int)v14;
  WdLogGlobalForLineNumber = 106;
  return result;
}
