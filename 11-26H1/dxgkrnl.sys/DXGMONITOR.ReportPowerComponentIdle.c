/*
 * XREFs of ?ReportPowerComponentIdle@DXGMONITOR@@UEBAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DXGMONITOR::ReportPowerComponentIdle(DXGMONITOR *this, ULONG a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  POHANDLE v6; // rcx
  int v8; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(*((_QWORD *)this + 19) + 24LL);
  v5 = *(_QWORD *)(v4 + 16);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    v8 = 0;
    McTemplateK0pqq_EtwWriteTransfer(v4, &Dxgk_ReportPowerComponentState, a3, v5, a2, v8);
  }
  v6 = *(POHANDLE *)(v5 + 3344);
  if ( v6 )
  {
    PoFxIdleComponent(v6, a2, 0);
  }
}
