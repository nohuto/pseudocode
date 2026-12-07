/*
 * XREFs of ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z
 * Callees:
 *     ??1LAYOUT_QUEUE_ENTRY@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

LAYOUT_QUEUE_ENTRY *__fastcall LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(LAYOUT_QUEUE_ENTRY *this)
{
  LAYOUT_QUEUE_ENTRY::~LAYOUT_QUEUE_ENTRY(this);
  operator delete(this);
  return this;
}
