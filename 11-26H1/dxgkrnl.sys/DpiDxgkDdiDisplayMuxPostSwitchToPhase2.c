/*
 * XREFs of DpiDxgkDdiDisplayMuxPostSwitchToPhase2
 * Callers:
 *     ?FinishSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiDisplayMuxPostSwitchToPhase2(__int64 a1, unsigned int a2, unsigned __int8 *a3)
{
  __int64 v5; // rbp
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-48h]
  int v14; // [rsp+28h] [rbp-40h]
  int v15; // [rsp+30h] [rbp-38h]

  v5 = a2;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 6000))(*(_QWORD *)(a1 + 48));
  v10 = v6;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v15 = v6;
    v14 = *a3;
    v13 = v5;
    McTemplateK0pqtq_EtwWriteTransfer(
      *a3,
      &EventDdiDisplayMuxPostSwitchToPhase2,
      v9,
      *(_QWORD *)(a1 + 48),
      v13,
      v14,
      v15);
  }
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8, v7, v9);
  v11[3] = a1;
  v11[4] = v5;
  v11[5] = *a3;
  v11[6] = v10;
  v11[7] = 0LL;
  result = (unsigned int)v10;
  WdLogGlobalForLineNumber = 1294;
  return result;
}
