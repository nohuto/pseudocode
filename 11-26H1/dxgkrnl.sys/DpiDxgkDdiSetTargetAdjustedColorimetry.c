/*
 * XREFs of DpiDxgkDdiSetTargetAdjustedColorimetry
 * Callers:
 *     DpiSetTargetAdjustedColorimetry
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiSetTargetAdjustedColorimetry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v8; // rbx
  int v9; // eax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 (__fastcall *v12)(__int64, _QWORD, _OWORD *); // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-78h]
  int v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+28h] [rbp-70h]
  int v22; // [rsp+28h] [rbp-70h]
  _OWORD v23[3]; // [rsp+30h] [rbp-68h] BYREF
  int v24; // [rsp+60h] [rbp-38h]

  v5 = (unsigned int)a3;
  if ( *(_QWORD *)(a1 + 1120) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      v22 = 0;
      v20 = a3;
      McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiSetTargetAdjustedColorimetry, a3, a2, v20, v22);
    }
    v9 = *(_DWORD *)(a4 + 48);
    v10 = *(_OWORD *)(a4 + 16);
    v23[0] = *(_OWORD *)a4;
    v11 = *(_OWORD *)(a4 + 32);
    v24 = v9;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(a1 + 1120);
    v23[2] = v11;
    v23[1] = v10;
    v13 = v12(a2, (unsigned int)v5, v23);
    v8 = v13;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v21) = v13;
      LODWORD(v19) = v5;
      McTemplateK0pqq_EtwWriteTransfer(v15, &EventExitDdiSetTargetAdjustedColorimetry, v16, a2, v19, v21);
    }
    v17 = WdLogNewEntry5_WdTrace(v15, v14, v16);
    *(_QWORD *)(v17 + 24) = a1;
    *(_QWORD *)(v17 + 32) = v5;
    *(_QWORD *)(v17 + 40) = v8;
    *(_OWORD *)(v17 + 48) = 0LL;
    WdLogGlobalForLineNumber = 915;
  }
  else
  {
    LODWORD(v8) = -1073741637;
  }
  return (unsigned int)v8;
}
