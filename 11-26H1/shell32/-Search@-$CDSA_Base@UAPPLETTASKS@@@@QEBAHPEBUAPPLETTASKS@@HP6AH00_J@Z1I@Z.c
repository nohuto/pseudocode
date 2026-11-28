/*
 * XREFs of ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x180234358
 * Callers:
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180026928 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x18012B6C8 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012BB4C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?DSA_CPTaskWOCmpICB@@YAHPEBUTASKWITHOVERRIDE@@0_J@Z @ 0x1801B3150 (-DSA_CPTaskWOCmpICB@@YAHPEBUTASKWITHOVERRIDE@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<APPLETTASKS>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, const GUID *a5)
{
  HDSA v5; // rdi
  int i; // ebx
  const GUID *ItemPtr; // rax

  v5 = *a1;
  if ( *a1 )
    LODWORD(v5) = *(_DWORD *)v5;
  for ( i = 0; i < (int)v5; ++i )
  {
    ItemPtr = (const GUID *)DSA_GetItemPtr(*a1, i);
    if ( !DSA_CPTaskWOCmpICB(0LL, ItemPtr, a5) )
      return (unsigned int)i;
  }
  return 0xFFFFFFFFLL;
}
