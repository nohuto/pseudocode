/*
 * XREFs of ?Compare@MonitorId@CMonitorTopology@@SA_NAEBU12@0@Z
 * Callers:
 *     ?Compare@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@PEBV1@W4CompareType@1@@Z
 *     ?Compare@MonitorData@CMonitorTopology@@SA_NAEBU12@0@Z
 *     ?MonitorDataFromId@CMonitorTopology@@QEBAPEBUMonitorData@1@AEBUMonitorId@1@@Z
 * Callees:
 *     AreHashesEqual
 */

char __fastcall CMonitorTopology::MonitorId::Compare(
        const struct CMonitorTopology::MonitorId *a1,
        const struct CMonitorTopology::MonitorId *a2)
{
  int v4; // edx
  int v6; // eax
  __int64 i; // rdi
  __int64 v8; // rbx

  v4 = *((_DWORD *)a1 + 2);
  if ( !v4 )
  {
    return 0;
  }
  v6 = *((_DWORD *)a2 + 2);
  if ( !v6 || v4 != v6 )
  {
    return 0;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 2); i = (unsigned int)(i + 1) )
  {
    v8 = 0LL;
    if ( v6 )
    {
      do
      {
        if ( AreHashesEqual((const void *)(*(_QWORD *)a1 + 20 * i), (const void *)(*(_QWORD *)a2 + 20 * v8)) )
        {
          break;
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < *((_DWORD *)a2 + 2) );
    }
    v6 = *((_DWORD *)a2 + 2);
    if ( (_DWORD)v8 == v6 )
    {
      return 0;
    }
  }
  return 1;
}
