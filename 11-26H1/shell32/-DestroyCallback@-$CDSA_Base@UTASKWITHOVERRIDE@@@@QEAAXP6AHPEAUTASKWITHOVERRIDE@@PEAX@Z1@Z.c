/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z @ 0x1801DCD84
 * Callers:
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x180482190 (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x180482714 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CControlPanelTasks::_DestroyTaskIdsCB, 0LL);
    *a1 = 0LL;
  }
}
