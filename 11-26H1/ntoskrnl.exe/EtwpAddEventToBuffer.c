/*
 * XREFs of EtwpAddEventToBuffer
 * Callers:
 *     EtwpAddDebugInfoEvents
 *     EtwpAddLastDroppedEvent
 * Callees:
 *     memmove
 */

__int64 __fastcall EtwpAddEventToBuffer(
        __int64 a1,
        __int16 a2,
        _QWORD *a3,
        const void *a4,
        unsigned int Size,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v8; // ecx
  __int64 v9; // rdi

  v8 = (Size + 23) & 0xFFFFFFF8;
  *a7 = v8;
  if ( v8 > a6 )
  {
    return 0LL;
  }
  v9 = *(unsigned int *)(a1 + 48);
  *(_DWORD *)(a1 + 48) = v9 + v8;
  *(_WORD *)(v9 + a1 + 4) = Size + 16;
  *(_DWORD *)(v9 + a1) = -1072627710;
  *(_WORD *)(v9 + a1 + 6) = a2;
  *(_QWORD *)(v9 + a1 + 8) = *a3;
  if ( a4 )
  {
    memmove((void *)(v9 + a1 + 16), a4, Size);
  }
  return v9 + a1 + 16;
}
