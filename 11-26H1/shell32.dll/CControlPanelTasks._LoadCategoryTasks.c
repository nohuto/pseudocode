/*
 * XREFs of ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ
 * Callees:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z
 */

__int64 __fastcall CControlPanelTasks::_LoadCategoryTasks(
        CControlPanelTasks *a1,
        struct IXmlReader *a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  signed int Element; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdi
  BOOL v10; // eax

  Element = 0;
  while ( !(unsigned int)CControlPanelTasks::_ReachedCategoryOrEndElement(a1, a2, a3) )
  {
    if ( !*a4 )
    {
      v9 = 0LL;
      while ( Element >= 0 )
      {
        v10 = CDSA_Base<TASKWITHOVERRIDE>::Create((HDSA *)&a4[v9]);
        v9 = (unsigned int)(v9 + 1);
        Element = !v10 ? 0x8007000E : 0;
        if ( (int)v9 >= 12 )
        {
          goto LABEL_7;
        }
      }
      return (unsigned int)Element;
    }
LABEL_7:
    if ( Element >= 0 )
    {
      CControlPanelTasks::_AddTaskIdsToCategoryDSA(v8, a2, (__int64)a4);
      Element = CPL_MoveToNextElement(a2, 0LL);
      if ( Element >= 0 )
      {
        continue;
      }
    }
    return (unsigned int)Element;
  }
  return (unsigned int)Element;
}
