/*
 * XREFs of DpiDxgkDdiQueryChildStatus
 * Callers:
 *     DpiPdoIsChildConnected
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiQueryChildStatus(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  unsigned int *v4; // rbx
  int v5; // edi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbp
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // [rsp+20h] [rbp-58h]
  int v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  int v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  int v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h]
  int v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+40h] [rbp-38h]
  int v25; // [rsp+40h] [rbp-38h]

  v4 = (unsigned int *)a3;
  v5 = a4;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v25 = 0;
    v23 = a4;
    v21 = 0;
    v19 = 0;
    v17 = 0;
    McTemplateK0pqqqqq_EtwWriteTransfer(a1, &EventEnterDdiQueryChildStatus, a3, a2, v17, v19, v21, v23, v25);
  }
  LOBYTE(a3) = v5;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64))(a1 + 208))(a2, v4, a3);
  v12 = v8;
  if ( bTracingEnabled )
  {
    v9 = 0LL;
    v11 = 0LL;
    LOBYTE(v10) = 0;
    if ( v4 )
    {
      v9 = *v4;
      v11 = v4[1];
      LOBYTE(v10) = *((_BYTE *)v4 + 8);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v24) = v8;
      LODWORD(v22) = v5;
      LODWORD(v20) = (unsigned __int8)v10;
      LODWORD(v18) = v11;
      LODWORD(v16) = v9;
      McTemplateK0pqqqqq_EtwWriteTransfer(
        (unsigned __int8)v10,
        &EventExitDdiQueryChildStatus,
        v11,
        a2,
        v16,
        v18,
        v20,
        v22,
        v24);
    }
  }
  v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9, v11);
  v13[3] = a1;
  v13[4] = v4[1];
  v14 = *v4;
  LODWORD(v14) = v14 | 0x80000000;
  if ( (_BYTE)v5 != 1 )
  {
    v14 = *v4;
  }
  v13[5] = v14;
  v13[6] = *((unsigned __int8 *)v4 + 8);
  v13[7] = v12;
  result = (unsigned int)v12;
  WdLogGlobalForLineNumber = 281;
  return result;
}
