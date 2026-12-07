/*
 * XREFs of DpiDxgkDdiSetTargetAdjustedColorimetry2
 * Callers:
 *     DpiSetTargetAdjustedColorimetry2
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiSetTargetAdjustedColorimetry2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // rdi
  __int128 v9; // xmm1
  __int64 (__fastcall *v10)(__int64, _BYTE *); // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v18; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+28h] [rbp-80h]
  _BYTE v20[52]; // [rsp+30h] [rbp-78h] BYREF
  int v21; // [rsp+64h] [rbp-44h]
  int v22; // [rsp+68h] [rbp-40h]

  v6 = (unsigned int)a3;
  if ( *(_QWORD *)(a1 + 1312) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiSetTargetAdjustedColorimetry, a3, a2, a3, 0);
    }
    v9 = *(_OWORD *)(a4 + 16);
    v21 = *(_DWORD *)(a4 + 48);
    memset(v20, 0, sizeof(v20));
    v22 = a5;
    v10 = *(__int64 (__fastcall **)(__int64, _BYTE *))(a1 + 1312);
    *(_DWORD *)v20 = v6;
    *(_OWORD *)&v20[4] = *(_OWORD *)a4;
    *(_OWORD *)&v20[36] = *(_OWORD *)(a4 + 32);
    *(_OWORD *)&v20[20] = v9;
    v11 = v10(a2, v20);
    v15 = v11;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v19) = v11;
      LODWORD(v18) = v6;
      McTemplateK0pqq_EtwWriteTransfer(v13, &EventExitDdiSetTargetAdjustedColorimetry, v14, a2, v18, v19);
    }
    v16 = WdLogNewEntry5_WdTrace(v13, v12, v14);
    *(_QWORD *)(v16 + 24) = a1;
    *(_QWORD *)(v16 + 32) = v6;
    *(_QWORD *)(v16 + 40) = v15;
    *(_OWORD *)(v16 + 48) = 0LL;
    WdLogGlobalForLineNumber = 961;
  }
  else
  {
    LODWORD(v15) = -1073741637;
  }
  return (unsigned int)v15;
}
