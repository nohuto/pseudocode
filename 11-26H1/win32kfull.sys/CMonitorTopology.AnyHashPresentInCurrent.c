/*
 * XREFs of ?AnyHashPresentInCurrent@CMonitorTopology@@QEAA_NAEBUMonitorId@1@@Z
 * Callers:
 *     ?ShouldMinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 * Callees:
 *     AreHashesEqual
 */

char __fastcall CMonitorTopology::AnyHashPresentInCurrent(
        CMonitorTopology *this,
        const struct CMonitorTopology::MonitorId *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 UserSessionState; // r14
  __int64 i; // rdi
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 j; // rsi

  UserSessionState = W32GetUserSessionState(this, a2, a3, a4);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *((_DWORD *)a2 + 2) )
    {
      return 0;
    }
    v7 = 0LL;
LABEL_4:
    v8 = *(_QWORD *)(UserSessionState + 72488);
    if ( (unsigned int)v7 < *(_DWORD *)(v8 + 4) )
    {
      break;
    }
  }
  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
  {
    if ( (unsigned int)j >= *(_DWORD *)(v8 + 72 * v7 + 72) )
    {
      v7 = (unsigned int)(v7 + 1);
      goto LABEL_4;
    }
    if ( AreHashesEqual((const void *)(*(_QWORD *)(v8 + 72 * v7 + 64) + 20 * j), (const void *)(*(_QWORD *)a2 + 20 * i)) )
    {
      break;
    }
  }
  return 1;
}
