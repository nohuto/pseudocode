/*
 * XREFs of DpiDxgkDdiLinkDevice
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiLinkDevice(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbp
  _QWORD *v13; // rax
  __int64 result; // rax
  __int64 v15; // [rsp+28h] [rbp-50h]
  int v16; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  int v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+38h] [rbp-40h]
  int v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h]
  int v22; // [rsp+40h] [rbp-38h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v22 = 0;
    v20 = 0;
    v18 = 0;
    v16 = 0;
    McTemplateK0ppqqtq_EtwWriteTransfer(a1, &EventEnterDdiLinkDevice, a3, a2, a3, v16, v18, v20, v22);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(a1 + 616))(a2, a3, a4);
  v12 = v8;
  if ( bTracingEnabled )
  {
    v10 = 0LL;
    v9 = 0LL;
    LOBYTE(v11) = 0;
    if ( a4 )
    {
      v10 = *a4;
      v9 = a4[1];
      LOBYTE(v11) = *((_BYTE *)a4 + 8);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v21) = v8;
      LODWORD(v19) = (unsigned __int8)v11;
      LODWORD(v17) = v9;
      LODWORD(v15) = v10;
      McTemplateK0ppqqtq_EtwWriteTransfer(v10, &EventExitDdiLinkDevice, v11, a2, a3, v15, v17, v19, v21);
    }
  }
  v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9, v11);
  v13[3] = a2;
  v13[4] = a3;
  v13[5] = a4[1];
  v13[6] = *((unsigned __int8 *)a4 + 8);
  v13[7] = v12;
  result = (unsigned int)v12;
  WdLogGlobalForLineNumber = 536;
  return result;
}
