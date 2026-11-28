/*
 * XREFs of ??1?$CAutoMemPtr@UXLS_QUEUE_ENTRY@@@@QEAA@XZ @ 0x180196980
 * Callers:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180197AFC (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 * Callees:
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180196C08 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

XLS_QUEUE_ENTRY *__fastcall CAutoMemPtr<XLS_QUEUE_ENTRY>::~CAutoMemPtr<XLS_QUEUE_ENTRY>(
        XLS_QUEUE_ENTRY **a1,
        unsigned int a2)
{
  XLS_QUEUE_ENTRY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (XLS_QUEUE_ENTRY *)XLS_QUEUE_ENTRY::`scalar deleting destructor'(result, a2);
  return result;
}
