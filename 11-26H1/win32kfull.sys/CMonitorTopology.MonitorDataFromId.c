/*
 * XREFs of ?MonitorDataFromId@CMonitorTopology@@QEBAPEBUMonitorData@1@AEBUMonitorId@1@@Z
 * Callers:
 *     ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callees:
 *     ?Compare@MonitorId@CMonitorTopology@@SA_NAEBU12@0@Z
 */

const struct CMonitorTopology::MonitorData *__fastcall CMonitorTopology::MonitorDataFromId(
        CMonitorTopology *this,
        const struct CMonitorTopology::MonitorId *a2)
{
  __int64 i; // rbx

  if ( *((_DWORD *)a2 + 2) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1); i = (unsigned int)(i + 1) )
    {
      if ( CMonitorTopology::MonitorId::Compare((CMonitorTopology *)((char *)this + 72 * i + 64), a2) )
      {
        return (CMonitorTopology *)((char *)this + 72 * i + 16);
      }
    }
  }
  return 0LL;
}
