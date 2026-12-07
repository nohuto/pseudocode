/*
 * XREFs of ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z
 * Callers:
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

void __fastcall CControlPanelTasks::_CopyTask(
        const struct CONTROLPANELTASK *a1,
        const unsigned __int16 *a2,
        struct CONTROLPANELTASK *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx

  if ( a1 && a3 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *((_OWORD *)a3 + 1) = *((_OWORD *)a1 + 1);
    if ( !a2 )
    {
      a2 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
    }
    _AllocString<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a2, (_QWORD *)a3 + 4);
    _AllocString<CTCoAllocPolicy>(v6, v5, *((const WCHAR **)a1 + 6), (_QWORD *)a3 + 6);
    *((_BYTE *)a3 + 64) = *((_BYTE *)a1 + 64);
    *((_BYTE *)a3 + 65) = *((_BYTE *)a1 + 65);
  }
}
