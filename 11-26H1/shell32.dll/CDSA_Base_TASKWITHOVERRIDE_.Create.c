/*
 * XREFs of ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<TASKWITHOVERRIDE>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(40, 8);
  *a1 = v2;
  return v2 != 0LL;
}
