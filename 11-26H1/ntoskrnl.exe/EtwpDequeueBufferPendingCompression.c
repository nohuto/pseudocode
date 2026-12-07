/*
 * XREFs of EtwpDequeueBufferPendingCompression
 * Callers:
 *     EtwpCompressPendingBuffers
 * Callees:
 *     EtwpDequeueBufferPendingCompressionFromQueue
 *     EtwpDisableCompression
 *     EtwpGetPlaceholderBuffer
 *     EtwpInsertPlaceholderBuffer
 *     EtwpLockBufferList
 *     EtwpUnlockBufferList
 */

__int64 __fastcall EtwpDequeueBufferPendingCompression(__int64 a1)
{
  _SLIST_ENTRY *PlaceholderBuffer; // rdi
  __int64 v4; // rsi
  unsigned __int8 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0;
  PlaceholderBuffer = EtwpGetPlaceholderBuffer(a1);
  if ( PlaceholderBuffer )
  {
    EtwpLockBufferList(a1, &v5);
    v4 = EtwpDequeueBufferPendingCompressionFromQueue(
           (_QWORD *)(a1 + 64),
           (volatile signed __int32 *)(a1 + 228),
           (__int64)PlaceholderBuffer);
    if ( !v4 )
    {
      v4 = EtwpDequeueBufferPendingCompressionFromQueue(
             (_QWORD *)(a1 + 48),
             (volatile signed __int32 *)(a1 + 228),
             (__int64)PlaceholderBuffer);
    }
    EtwpUnlockBufferList(a1, &v5);
    if ( !v4 )
    {
      EtwpInsertPlaceholderBuffer((_SLIST_HEADER *)a1, PlaceholderBuffer);
    }
    return v4;
  }
  else
  {
    EtwpDisableCompression(a1);
    return 0LL;
  }
}
