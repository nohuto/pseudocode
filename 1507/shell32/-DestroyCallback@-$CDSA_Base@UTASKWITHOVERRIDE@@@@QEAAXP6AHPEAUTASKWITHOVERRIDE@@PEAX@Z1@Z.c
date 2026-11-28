/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z @ 0x18010A974
 * Callers:
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x1801077E8 (--1CControlPanelTasks@@AEAA@XZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CControlPanelTasks::_DestroyTaskIdsCB, 0LL);
    *a1 = 0LL;
  }
}
