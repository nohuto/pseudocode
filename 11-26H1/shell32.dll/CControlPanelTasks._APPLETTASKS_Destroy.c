/*
 * XREFs of ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z
 * Callers:
 *     ??1CControlPanelTasks@@AEAA@XZ
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z
 */

void __fastcall CControlPanelTasks::_APPLETTASKS_Destroy(CControlPanelTasks *this, struct _DSA **a2)
{
  unsigned int i; // ebx

  if ( a2 )
  {
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(a2 + 2);
    for ( i = 0; i < 0xC; ++i )
    {
      CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(&a2[(int)i + 3]);
    }
  }
}
