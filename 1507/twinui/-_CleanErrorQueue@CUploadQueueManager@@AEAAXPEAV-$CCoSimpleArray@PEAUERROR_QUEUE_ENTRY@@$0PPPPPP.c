/*
 * XREFs of ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180226314
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180225390 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1802265C0 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180226DC4 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1802254E8 (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_CleanErrorQueue(__int64 a1, _QWORD *a2)
{
  unsigned __int64 i; // rbx
  ERROR_QUEUE_ENTRY *v4; // rcx

  for ( i = 0LL; i < a2[1]; ++i )
  {
    v4 = *(ERROR_QUEUE_ENTRY **)(*a2 + 8 * i);
    if ( v4 )
      ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v4);
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)a2);
}
