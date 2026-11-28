/*
 * XREFs of ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x18022635C
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180225390 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x180226BF8 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180225538 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_CleanLayoutQueue(__int64 a1, _QWORD *a2)
{
  unsigned __int64 i; // rdi
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  LAYOUT_QUEUE_ENTRY *v6; // rcx

  for ( i = 0LL; i < a2[1]; ++i )
  {
    v4 = 0LL;
    v5 = *(_QWORD *)(*a2 + 8 * i);
    if ( *(_QWORD *)(v5 + 40) )
    {
      do
      {
        CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(v5 + 32) + 8 * v4++));
        v5 = *(_QWORD *)(*a2 + 8 * i);
      }
      while ( v4 < *(_QWORD *)(v5 + 40) );
    }
    v6 = *(LAYOUT_QUEUE_ENTRY **)(*a2 + 8 * i);
    if ( v6 )
      LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(v6);
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)a2);
}
