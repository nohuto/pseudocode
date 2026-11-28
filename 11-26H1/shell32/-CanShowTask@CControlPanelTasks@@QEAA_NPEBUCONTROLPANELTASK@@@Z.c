/*
 * XREFs of ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1801ECE00
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18028F6D0 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x180400530 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x180402AE0 (-CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z.c)
 */

bool __fastcall CControlPanelTasks::CanShowTask(CControlPanelTasks *this, const struct CONTROLPANELTASK *a2)
{
  struct ITaskCondition *v3; // rcx
  bool result; // al

  result = 0;
  if ( a2 )
  {
    v3 = (struct ITaskCondition *)*((_QWORD *)a2 + 7);
    if ( !v3
      || (unsigned int)CPL_EvalCondition(v3, *((enum tagCACHEDTASKCONDITION **)this + 14), *((_DWORD *)this + 30)) )
    {
      return 1;
    }
  }
  return result;
}
