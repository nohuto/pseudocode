/*
 * XREFs of EdpProcessAppWork @ 0x140156EC4
 * Callers:
 *     EdpAuditNetworkAppEvtCallBack @ 0x1401BB470 (EdpAuditNetworkAppEvtCallBack.c)
 * Callees:
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x140156FA4 (-EdppFreeAuditWorkItem@@YAXPEAX@Z.c)
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x140156FC0 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 */

__int64 EdpProcessAppWork()
{
  KIRQL i; // al
  __int64 v1; // rdi
  _QWORD *v2; // rax
  __int64 v3; // r8

  for ( i = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock); ; i = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock) )
  {
    OldIrql = i;
    if ( g_AuditAppWork.Flink == &g_AuditAppWork )
      break;
    v1 = qword_140230338;
    if ( *(struct _LIST_ENTRY **)qword_140230338 != &g_AuditAppWork
      || (v2 = *(_QWORD **)(qword_140230338 + 8), *v2 != qword_140230338) )
    {
      __fastfail(3u);
    }
    --g_AuditAppWorkItem;
    qword_140230338 = (__int64)v2;
    *v2 = &g_AuditAppWork;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    LOBYTE(v3) = *(_DWORD *)(v1 - 8) == 6;
    EdpWriteLogAndCacheAppInfo(*(_QWORD *)(v1 - 16), *(unsigned int *)(v1 - 4), v3);
    EdppFreeAuditWorkItem((void *)(v1 - 16));
  }
  ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, i);
  return 0LL;
}
