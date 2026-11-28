/*
 * XREFs of ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x180109CCC
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x180107E0C (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18010816C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x180108508 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x180108804 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1801089E4 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180108A90 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180108CD0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPL_MoveToNextElement(struct IXmlReader *a1, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v5; // edi
  int v6; // eax
  bool v7; // sf
  LPCWCH lpString2; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-40h] BYREF

  v3 = 0;
  v5 = 0;
  v10 = 0;
  do
  {
    if ( v3 == 1 || v3 == 15 )
      break;
    v6 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a1->lpVtbl->Read)(a1, &v10);
    v7 = v6 < 0;
    v5 = v6;
    v3 = v10;
    if ( v7 )
      v5 = 1;
  }
  while ( !v5 );
  if ( a2 )
  {
    if ( !v5 )
    {
      v5 = -2147467259;
      if ( v3 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(a1, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
      {
        return 0;
      }
    }
  }
  return v5;
}
