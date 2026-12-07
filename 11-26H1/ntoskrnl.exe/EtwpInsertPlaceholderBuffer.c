/*
 * XREFs of EtwpInsertPlaceholderBuffer
 * Callers:
 *     EtwpDequeueBuffer
 *     EtwpDequeueBufferPendingCompression
 *     EtwpEnqueueAvailableBuffer
 *     EtwpInitializeCompression
 * Callees:
 *     Feature_4043210040__private_IsEnabledDeviceUsageNoInline
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall EtwpInsertPlaceholderBuffer(_SLIST_HEADER *a1, _SLIST_ENTRY *a2)
{
  _SLIST_ENTRY *v3; // rdi
  PSLIST_ENTRY result; // rax

  v3 = a2 + 2;
  if ( (unsigned int)Feature_4043210040__private_IsEnabledDeviceUsageNoInline() )
  {
    return RtlpInterlockedPushEntrySList(a1 + 91, v3);
  }
  result = (PSLIST_ENTRY)a1[90].Region;
  v3->Next = result;
  a1[90].Region = (unsigned __int64)v3;
  return result;
}
