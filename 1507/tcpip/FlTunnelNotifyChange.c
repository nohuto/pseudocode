/*
 * XREFs of FlTunnelNotifyChange @ 0x1C005E56C
 * Callers:
 *     FlpEtDeleteEndpoint @ 0x1C005E500 (FlpEtDeleteEndpoint.c)
 *     FlpEtAddEndpoint @ 0x1C005E680 (FlpEtAddEndpoint.c)
 *     FlSetAllTunnelParameters @ 0x1C01814E0 (FlSetAllTunnelParameters.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall FlTunnelNotifyChange(__int64 a1, __int64 a2, __int64 a3)
{
  char *PoolWithTag; // rax
  char *v5; // rbx
  __int64 v6; // xmm1_8
  struct _IO_WORKITEM *WorkItem; // rax

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E6C46u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x30uLL);
    *((_DWORD *)v5 + 4) = 0;
    *(_QWORD *)v5 = &Fl6tpProviderState;
    if ( a3 )
    {
      v6 = *(_QWORD *)(a3 + 16);
      *(_OWORD *)(v5 + 24) = *(_OWORD *)a3;
      *((_QWORD *)v5 + 5) = v6;
    }
    WorkItem = IoAllocateWorkItem(FlpDeviceObject);
    if ( WorkItem )
    {
      *((_QWORD *)v5 + 1) = WorkItem;
      IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)FlTunnelNotifyChangeAtPassive, DelayedWorkQueue, v5);
    }
    else
    {
      ExFreePoolWithTag(v5, 0x676E6C46u);
    }
  }
}
