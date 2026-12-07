/*
 * XREFs of DpiDxgkDdiDisplayMuxPreSwitchAwayGetPrivateData
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqqjq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiDisplayMuxPreSwitchAwayGetPrivateData(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rsi
  __int64 v7; // rbp
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  _QWORD *v13; // rax
  __int64 result; // rax
  __int64 v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+28h] [rbp-40h]
  int v17; // [rsp+38h] [rbp-30h]

  HIDWORD(v15) = HIDWORD(a5);
  v6 = a3;
  v7 = a2;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 5960))(*(_QWORD *)(a1 + 48));
  v12 = v8;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v17 = v8;
    v16 = v6;
    LODWORD(v15) = v7;
    McTemplateK0pqqjq_EtwWriteTransfer(
      v10,
      &EventDdiDisplayMuxPreSwitchAwayGetPrivateData,
      v11,
      *(_QWORD *)(a1 + 48),
      v15,
      v16,
      a5,
      v17);
  }
  v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9, v11);
  v13[3] = a1;
  v13[4] = v7;
  v13[5] = v6;
  v13[6] = v12;
  v13[7] = 0LL;
  result = (unsigned int)v12;
  WdLogGlobalForLineNumber = 1183;
  return result;
}
