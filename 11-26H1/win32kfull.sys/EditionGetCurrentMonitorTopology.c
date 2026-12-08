/*
 * XREFs of EditionGetCurrentMonitorTopology
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 */

struct CMonitorTopology *__fastcall EditionGetCurrentMonitorTopology(struct CMonitorTopology **a1, __int64 a2)
{
  struct CMonitorTopology *result; // rax

  result = CTopologyManager::GetCurrent((__int64)a1, a2);
  *a1 = result;
  return result;
}
