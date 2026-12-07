/*
 * XREFs of ?QueueWork@DXGWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 * Callers:
 *     ?CompletePresentIndirectInternal@BLTQUEUE@@AEAAJPEAVBLTENTRY@@PEAT_LARGE_INTEGER@@H@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGWORKQUEUE::QueueWork(PLIST_ENTRY ListHead, _LIST_ENTRY *a2, _LIST_ENTRY *a3)
{
  _LIST_ENTRY *Pool2; // rax

  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'KgxD');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2->Flink = 0LL;
  Pool2->Blink = 0LL;
  Pool2[1].Flink = a2;
  Pool2[1].Blink = a3;
  ExInterlockedInsertTailList(ListHead, Pool2, (PKSPIN_LOCK)&ListHead[1]);
  return 0LL;
}
