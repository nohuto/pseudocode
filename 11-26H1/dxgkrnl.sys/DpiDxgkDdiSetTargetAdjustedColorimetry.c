/*
 * XREFs of DpiDxgkDdiSetTargetAdjustedColorimetry
 * Callers:
 *     DpiSetTargetAdjustedColorimetry
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiSetTargetAdjustedColorimetry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdi
  __int64 v9; // rbx
  int v10; // eax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int64 (__fastcall *v13)(__int64, _QWORD, _OWORD *); // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v20; // [rsp+20h] [rbp-78h]
  int v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+28h] [rbp-70h]
  int v23; // [rsp+28h] [rbp-70h]
  _OWORD v24[3]; // [rsp+30h] [rbp-68h] BYREF
  int v25; // [rsp+60h] [rbp-38h]

  v6 = (unsigned int)a3;
  if ( *(_QWORD *)(a1 + 1120) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      v23 = 0;
      v21 = a3;
      McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiSetTargetAdjustedColorimetry, a3, a2, v21, v23);
    }
    v10 = *(_DWORD *)(a4 + 48);
    v11 = *(_OWORD *)(a4 + 16);
    v24[0] = *(_OWORD *)a4;
    v12 = *(_OWORD *)(a4 + 32);
    v25 = v10;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(a1 + 1120);
    v24[2] = v12;
    v24[1] = v11;
    v14 = v13(a2, (unsigned int)v6, v24);
    v9 = v14;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v22) = v14;
      LODWORD(v20) = v6;
      McTemplateK0pqq_EtwWriteTransfer(v16, &EventExitDdiSetTargetAdjustedColorimetry, v17, a2, v20, v22);
    }
    v18 = WdLogNewEntry5_WdTrace(v16, v15, v17);
    *(_QWORD *)(v18 + 24) = a1;
    *(_QWORD *)(v18 + 32) = v6;
    *(_QWORD *)(v18 + 40) = v9;
    *(_OWORD *)(v18 + 48) = 0LL;
    WdLogGlobalForLineNumber = 915;
  }
  else
  {
    LODWORD(v9) = -1073741637;
  }
  return (unsigned int)v9;
}
