/*
 * XREFs of ?IsPendingAndEquivalentMonitorSet@CRecalcState@@QEAA_NPEBUtagWND@@@Z
 * Callers:
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 */

bool __fastcall CRecalcState::IsPendingAndEquivalentMonitorSet(
        CRecalcState *this,
        const struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  return ((*(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL) & 0x20) == 0 || *((_DWORD *)this + 6) == 2)
      && (unsigned int)CMonitorTopology::CompareToCurrent(*((_QWORD *)this + 2), 1LL, a3, a4) == 0;
}
