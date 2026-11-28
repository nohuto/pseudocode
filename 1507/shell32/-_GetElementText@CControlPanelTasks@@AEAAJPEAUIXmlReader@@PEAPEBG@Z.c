/*
 * XREFs of ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x180108934
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x180107E0C (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180108CD0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::_GetElementText(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        const unsigned __int16 **a3)
{
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  SecuritySet = 0;
  do
  {
    if ( (unsigned int)(v6 - 3) <= 1 )
      break;
    if ( v6 == 15 )
      break;
    v7 = ((__int64 (__fastcall *)(struct IXmlReader *, BOOL *))a2->lpVtbl->Read)(a2, &SecuritySet);
    v6 = SecuritySet;
    v5 = v7;
  }
  while ( !v7 );
  if ( v5 || v6 == 15 )
    return 2147500037LL;
  else
    return ((__int64 (__fastcall *)(struct IXmlReader *, const unsigned __int16 **, _QWORD))a2->lpVtbl->GetValue)(
             a2,
             a3,
             0LL);
}
