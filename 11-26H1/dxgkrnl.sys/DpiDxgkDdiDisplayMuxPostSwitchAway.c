/*
 * XREFs of DpiDxgkDdiDisplayMuxPostSwitchAway
 * Callers:
 *     ?FinishSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiDisplayMuxPostSwitchAway(__int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+28h] [rbp-10h]

  v3 = a2;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 5984))(*(_QWORD *)(a1 + 48));
  v8 = v4;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v12 = v4;
    v11 = v3;
    McTemplateK0pqq_EtwWriteTransfer(v6, &EventDdiDisplayMuxPostSwitchAway, v7, *(_QWORD *)(a1 + 48), v11, v12);
  }
  v9 = WdLogNewEntry5_WdTrace(v6, v5, v7);
  *(_QWORD *)(v9 + 24) = a1;
  *(_QWORD *)(v9 + 32) = v3;
  *(_QWORD *)(v9 + 40) = v8;
  *(_OWORD *)(v9 + 48) = 0LL;
  WdLogGlobalForLineNumber = 1248;
  return (unsigned int)v8;
}
