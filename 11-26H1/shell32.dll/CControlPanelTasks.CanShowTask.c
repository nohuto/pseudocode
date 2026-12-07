/*
 * XREFs of ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z
 * Callees:
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z
 */

bool __fastcall CControlPanelTasks::CanShowTask(enum tagCACHEDTASKCONDITION **this, const struct CONTROLPANELTASK *a2)
{
  struct ITaskCondition *v3; // rcx
  bool result; // al

  result = 0;
  if ( a2 )
  {
    v3 = (struct ITaskCondition *)*((_QWORD *)a2 + 7);
    if ( !v3 || (unsigned int)CPL_EvalCondition(v3, this[14], *((unsigned int *)this + 30)) )
    {
      return 1;
    }
  }
  return result;
}
