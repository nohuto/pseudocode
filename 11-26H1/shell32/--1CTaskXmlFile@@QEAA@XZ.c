/*
 * XREFs of ??1CTaskXmlFile@@QEAA@XZ @ 0x1802273D4
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180195920 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     _CControlPanelTasks::_LoadAppletTasks_::_1_::dtor$0 @ 0x1805D091E (_CControlPanelTasks--_LoadAppletTasks_--_1_--dtor$0.c)
 *     _CControlPanelTasks::_LoadAppletTasks_::_1_::dtor$1 @ 0x1805D0930 (_CControlPanelTasks--_LoadAppletTasks_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1802273FC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall CTaskXmlFile::~CTaskXmlFile(CTaskXmlFile *this)
{
  char *v1; // rbx

  v1 = (char *)this + 544;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((char *)this + 544);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(v1);
}
