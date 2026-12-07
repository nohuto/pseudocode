/*
 * XREFs of EtwpDequeueBufferPendingCompressionFromQueue
 * Callers:
 *     EtwpDequeueBufferPendingCompression
 * Callees:
 *     EtwpBufferQueueRemoveAfter
 */

__int64 __fastcall EtwpDequeueBufferPendingCompressionFromQueue(_QWORD *a1, volatile signed __int32 *a2)
{
  _QWORD *i; // rdx
  _QWORD *v4; // r9
  _QWORD *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r11
  _QWORD *v8; // rdx

  for ( i = a1 + 1; ; i = (_QWORD *)*i )
  {
    v4 = (_QWORD *)*i;
    if ( !*i )
    {
      return 0LL;
    }
    if ( *((_DWORD *)v4 + 3) == 4 && *((char *)v4 + 20) >= 0 )
    {
      break;
    }
  }
  _InterlockedDecrement(a2);
  EtwpBufferQueueRemoveAfter(a1, (_QWORD **)i);
  *(_QWORD *)(v7 + 32) = *v8;
  *v8 = v7 + 32;
  if ( v8 == (_QWORD *)*v5 )
  {
    *v5 = v7 + 32;
  }
  return v6 - 32;
}
