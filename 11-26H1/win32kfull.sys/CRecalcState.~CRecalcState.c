/*
 * XREFs of ??1CRecalcState@@UEAA@XZ
 * Callers:
 *     ??_GCRecalcState@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CRecalcState::~CRecalcState(CMonitorTopology **this)
{
  CMonitorTopology *v2; // rcx

  *this = (CMonitorTopology *)&CRecalcState::`vftable';
  CMonitorTopology::Release(this[2]);
  v2 = this[1];
  if ( v2 )
  {
    (**(void (__fastcall ***)(CMonitorTopology *, __int64))v2)(v2, 1LL);
  }
}
