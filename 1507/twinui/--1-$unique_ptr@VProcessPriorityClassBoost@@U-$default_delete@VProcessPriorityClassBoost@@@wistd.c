/*
 * XREFs of ??1?$unique_ptr@VProcessPriorityClassBoost@@U?$default_delete@VProcessPriorityClassBoost@@@wistd@@@wistd@@QEAA@XZ @ 0x1801BDF98
 * Callers:
 *     _ProcessPriorityClassBoostWithTimeout::StartPriorityBoost_::_1_::dtor$3 @ 0x180163EC9 (_ProcessPriorityClassBoostWithTimeout--StartPriorityBoost_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wistd::unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>::~unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>(
        void ***a1)
{
  wistd::unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>::_Delete(a1);
}
