/*
 * XREFs of DpiDxgkDdiNotifyAcpiEvent
 * Callers:
 *     DpiAcpiHandleAcpiEvent
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiNotifyAcpiEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _DWORD *a6)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbp
  _QWORD *v15; // rax
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+38h] [rbp-40h]

  v6 = a3;
  v7 = a4;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqtqq_EtwWriteTransfer(a1, &EventEnterDdiNotifyAcpiEvent, a3, a2, a3, a4, 0, 0);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD *))(a1 + 232))(
          a2,
          v6,
          (unsigned int)v7,
          a5,
          a6);
  v14 = v10;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v20) = v10;
    LODWORD(v19) = *a6;
    LODWORD(v18) = v7;
    LODWORD(v17) = v6;
    McTemplateK0pqtqq_EtwWriteTransfer((unsigned int)*a6, &EventExitDdiNotifyAcpiEvent, v13, a2, v17, v18, v19, v20);
  }
  v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v11, v13);
  v15[3] = a1;
  v15[4] = v7;
  v15[5] = a5;
  v15[6] = (unsigned int)*a6;
  v15[7] = v14;
  result = (unsigned int)v14;
  WdLogGlobalForLineNumber = 442;
  return result;
}
