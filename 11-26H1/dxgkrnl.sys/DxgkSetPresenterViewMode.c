/*
 * XREFs of DxgkSetPresenterViewMode
 * Callers:
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     McTemplateK0tt_EtwWriteTransfer
 */

bool __fastcall DxgkSetPresenterViewMode(unsigned __int8 a1, unsigned __int8 a2)
{
  int v2; // edi
  int v3; // esi
  bool v4; // zf
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // bl
  __int64 v9; // [rsp+20h] [rbp-18h]

  v2 = a2;
  v3 = a1;
  if ( a2 )
  {
    v4 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 342) == 0;
  }
  else
  {
    v4 = _InterlockedExchange((volatile __int32 *)DXGGLOBAL::GetGlobal() + 342, a1 != 0) == 0;
  }
  v7 = !v4;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v9) = v2;
    McTemplateK0tt_EtwWriteTransfer(v5, &EventDxgkSetPresenterViewMode, v6, v3, v9);
  }
  return v7;
}
