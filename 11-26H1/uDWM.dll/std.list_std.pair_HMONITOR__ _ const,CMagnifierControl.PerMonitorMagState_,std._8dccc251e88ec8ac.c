/*
 * XREFs of ??1?$list@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _CMagnifierControl::CMagnifierControl_::_1_::dtor$5
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall std::list<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>::~list<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>(
        void **a1)
{
  std::_List_node<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)0x28);
}
