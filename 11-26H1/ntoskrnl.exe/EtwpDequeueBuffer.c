/*
 * XREFs of EtwpDequeueBuffer
 * Callers:
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpDequeueFreeBuffer
 *     EtwpFreeTraceBufferPool
 * Callees:
 *     EtwpInsertPlaceholderBuffer
 */

__int64 __fastcall EtwpDequeueBuffer(_SLIST_HEADER *a1, __int64 **a2)
{
  __int64 *v3; // rbx
  __int64 v5; // r8
  __int64 result; // rax

  v3 = (__int64 *)(a2 + 1);
  while ( 1 )
  {
    v5 = *v3;
    if ( !*v3 )
    {
      break;
    }
    *v3 = *(_QWORD *)v5;
    if ( *(_QWORD *)v5 )
    {
      *(_QWORD *)v5 = 0LL;
    }
    else
    {
      *a2 = v3;
    }
    result = v5 - 32;
    if ( *(_DWORD *)(v5 + 12) != 6 )
    {
      return result;
    }
    EtwpInsertPlaceholderBuffer(a1, (_SLIST_ENTRY *)(v5 - 32));
  }
  return 0LL;
}
