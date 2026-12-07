/*
 * XREFs of RtlpLfhIncrementDataSlot
 * Callers:
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     <none>
 */

__int64 RtlpLfhIncrementDataSlot()
{
  struct _TEB *v0; // r9
  unsigned int v1; // r8d
  unsigned __int64 v3; // r10
  __int64 v4; // rtt
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rdx

  v0 = NtCurrentTeb();
  v1 = BYTE2(v0->HeapThreadData);
  if ( (_BYTE)v1 == HIBYTE(v0->HeapThreadData) )
  {
    v3 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
    v4 = qword_1801C3F00;
    v5 = _InterlockedCompareExchange64(&qword_1801C3F00, v3, qword_1801C3F00);
    if ( v4 != v5 )
    {
      do
      {
        v6 = v5;
        v3 = v5 ^ (v5 >> 12) ^ ((v5 ^ (v5 >> 12)) << 25) ^ ((v5 ^ (v5 >> 12) ^ ((v5 ^ (v5 >> 12)) << 25)) >> 27);
        v5 = _InterlockedCompareExchange64(&qword_1801C3F00, v3, v5);
      }
      while ( v5 != v6 );
    }
    HIBYTE(v0->HeapThreadData) = 29 * v3;
    BYTE2(v0->HeapThreadData) = 29 * v3 + 1;
    return v1;
  }
  else
  {
    BYTE2(v0->HeapThreadData) = v1 + 1;
    return v1;
  }
}
