/*
 * XREFs of ??1CTaskXmlFile@@QEAA@XZ @ 0x18010A9D8
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x18010993C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18010AA74 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall CTaskXmlFile::~CTaskXmlFile(CTaskXmlFile *this)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)((char *)this + 544);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((char *)this + 544);
  if ( *v1 )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v1);
  }
}
