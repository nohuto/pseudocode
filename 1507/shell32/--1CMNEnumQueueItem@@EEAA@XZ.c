/*
 * XREFs of ??1CMNEnumQueueItem@@EEAA@XZ @ 0x180551E2C
 * Callers:
 *     ??_GCMNEnumQueueItem@@EEAAPEAXI@Z @ 0x180551F80 (--_GCMNEnumQueueItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?DestroyCallback@?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAXP6AHPEAUORDERITEM@@PEAX@Z1@Z @ 0x1804364C0 (-DestroyCallback@-$CDPA@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAXP6AHPEAUOR.c)
 */

void __fastcall CMNEnumQueueItem::~CMNEnumQueueItem(CMNEnumQueueItem *this)
{
  HDPA *v2; // rdi

  *(_QWORD *)this = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
  v2 = (HDPA *)((char *)this + 24);
  *((_QWORD *)this + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
  CDPA<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::DestroyCallback((struct _DPA **)this + 3);
  if ( *v2 && !IsProcessShutdownInProgress() && *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  *(_QWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CQueueItem::`vftable'{for `IQueryContinue'};
}
