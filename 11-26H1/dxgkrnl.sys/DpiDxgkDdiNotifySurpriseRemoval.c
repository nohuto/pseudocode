/*
 * XREFs of DpiDxgkDdiNotifySurpriseRemoval
 * Callers:
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleSurpriseRemoval
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiNotifySurpriseRemoval(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+28h] [rbp-30h]

  v4 = a1;
  v5 = a4;
  LOBYTE(a1) = *(_BYTE *)(a3 + 4040) & 0x10;
  if ( ((*(_BYTE *)(a3 + 4040) & 8) != 0 || (_BYTE)a1) && *(_DWORD *)(v4 + 136) >= 0x300Du && *(_QWORD *)(v4 + 792) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiNotifySurpriseRemoval, a3, a2, a4, 0);
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v4 + 792))(a2, (unsigned int)v5);
    v11 = v7;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v15) = v7;
      LODWORD(v14) = v5;
      McTemplateK0pqq_EtwWriteTransfer(v9, &EventExitDdiNotifySurpriseRemoval, v10, a2, v14, v15);
    }
    v12 = WdLogNewEntry5_WdTrace(v9, v8, v10);
    *(_QWORD *)(v12 + 24) = v4;
    *(_QWORD *)(v12 + 32) = v5;
    *(_QWORD *)(v12 + 40) = v11;
    *(_OWORD *)(v12 + 48) = 0LL;
    WdLogGlobalForLineNumber = 686;
  }
  else
  {
    LODWORD(v11) = -1073741637;
    if ( (_BYTE)a1 )
    {
      LODWORD(v11) = *(_QWORD *)(v4 + 792) != 0LL ? 0xC00000BB : 0;
    }
  }
  return (unsigned int)v11;
}
