/*
 * XREFs of ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x180482714
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012BB4C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x180482190 (--1CControlPanelTasks@@AEAA@XZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z @ 0x1801DCD84 (-DestroyCallback@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z.c)
 */

void __fastcall CControlPanelTasks::_APPLETTASKS_Destroy(CControlPanelTasks *this, struct _DSA **a2)
{
  unsigned int i; // ebx

  if ( a2 )
  {
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(a2 + 2);
    for ( i = 0; i < 0xC; ++i )
      CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(&a2[(int)i + 3]);
  }
}
