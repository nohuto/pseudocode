/*
 * XREFs of ?TakePowerReference@TARGET_POWER_REFERENCE@@QEAAXQEAXU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 * Callees:
 *     ?DmmGetVidPnTargetPowerComponentIndex@@YAJQEAXIPEAI@Z
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall TARGET_POWER_REFERENCE::TakePowerReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  ULONG v7; // ebx
  __int64 v8; // rsi
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+28h] [rbp-10h]

  v3 = *(_DWORD *)(a3 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 8) = v3;
  if ( (int)DmmGetVidPnTargetPowerComponentIndex(a2, v3, (unsigned int *)(a1 + 12)) >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 12);
    if ( v7 != -1 )
    {
      v8 = *(_QWORD *)(a1 + 16);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          v10 = 1;
          v9 = *(_DWORD *)(a1 + 12);
          McTemplateK0pqq_EtwWriteTransfer(v5, &Dxgk_ReportPowerComponentState, v6, v8, v9, v10);
        }
      }
      PoFxActivateComponent(*(POHANDLE *)(v8 + 3344), v7, 0);
      *(_BYTE *)(a1 + 32) = 1;
    }
  }
}
