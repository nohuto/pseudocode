/*
 * XREFs of ?ReportProcess@DXGPROCESS@@QEAAXXZ
 * Callers:
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     McTemplateK0ppqqpppz_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 */

void __fastcall DXGPROCESS::ReportProcess(DXGPROCESS *this)
{
  __int64 v1; // r9
  __int64 v2; // r8
  __int64 v3; // r9

  if ( (*((_DWORD *)this + 102) & 0x100) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      DXGPROCESS::GetProcessID(this);
      McTemplateK0ppqqpppz_EtwWriteTransfer(*(unsigned int *)(v3 + 488), &EventReportDxgProcessVm, *(_QWORD *)(v3 + 64));
    }
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    DXGPROCESS::GetProcessID(this);
    McTemplateK0pxqt_EtwWriteTransfer(*(unsigned int *)(v1 + 488), &EventReportDxgProcess, v2);
  }
}
