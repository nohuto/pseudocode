/*
 * XREFs of PktMonClientComponentUnregister
 * Callers:
 *     ?ndisDetachFilterInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     NdisCloseAdapter
 *     ndisPktMonFilterRegister
 *     ndisPktMonMiniportRegister
 *     ndisPktMonOpenRegister
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall PktMonClientComponentUnregister(_PKTMON_COMPONENT_CONTEXT *a1)
{
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *p_EdgeList; // rax
  _LIST_ENTRY *v5; // rcx
  _LIST_ENTRY *v6; // rdx

  if ( a1->CompHandle )
  {
    KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, 0LL);
    if ( a1->CompHandle )
    {
      if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
      {
        (*(void (__fastcall **)(_QWORD, void *))(*((_QWORD *)&xmmword_1401257E0 + 1) + 16LL))(
          xmmword_1401257E0,
          a1->CompHandle);
        ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
      }
      Flink = a1->ListLink.Flink;
      if ( (_PKTMON_COMPONENT_CONTEXT *)a1->ListLink.Flink->Blink != a1
        || (Blink = a1->ListLink.Blink, (_PKTMON_COMPONENT_CONTEXT *)Blink->Flink != a1) )
      {
LABEL_11:
        __fastfail(3u);
      }
      --PktMonCompCount;
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      p_EdgeList = &a1->EdgeList;
      while ( p_EdgeList->Flink != p_EdgeList )
      {
        v5 = a1->EdgeList.Blink;
        if ( v5->Flink != p_EdgeList )
        {
          goto LABEL_11;
        }
        v6 = v5->Blink;
        if ( v6->Flink != v5 )
        {
          goto LABEL_11;
        }
        a1->EdgeList.Blink = v6;
        v6->Flink = p_EdgeList;
        *v5 = 0LL;
        v5[1] = 0LL;
        v5[2].Flink = 0LL;
      }
      a1->ListLink = 0LL;
      a1->EdgeList = 0LL;
      *(_OWORD *)&a1->EdgeCount = 0LL;
      *(_OWORD *)&a1->CompType = 0LL;
    }
    KeReleaseMutex(&PktMonCompMutex, 0);
  }
}
