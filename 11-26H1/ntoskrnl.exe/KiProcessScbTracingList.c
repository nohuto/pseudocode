/*
 * XREFs of KiProcessScbTracingList
 * Callers:
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiParkCurrentProcessor
 *     KiSwapThread
 * Callees:
 *     EtwTraceScbRankChange
 *     KeYieldProcessorEx
 */

__int64 __fastcall KiProcessScbTracingList(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = (_QWORD *)*a2;
  if ( *a2 )
  {
    do
    {
      result = EtwTraceScbRankChange(
                 (__int64)v2 - *(unsigned int *)(a1 + 216) - 456,
                 *(_DWORD *)(a1 + 36),
                 *((_DWORD *)v2 - 79),
                 (*(_BYTE *)(v2 - 41) & 2) != 0);
      v2 = (_QWORD *)*v2;
    }
    while ( v2 );
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v8);
        result = *(_QWORD *)(a1 + 48);
      }
      while ( result );
    }
    v6 = (__int64 *)*a2;
    if ( *a2 )
    {
      v7 = (__int64 *)*v6;
      *a2 = *v6;
      while ( 1 )
      {
        *((_WORD *)v6 - 164) &= ~0x100u;
        *v6 = 0LL;
        if ( !v7 )
        {
          break;
        }
        result = *v7;
        v6 = v7;
        *a2 = *v7;
        v7 = (__int64 *)result;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 48), 0LL);
  }
  return result;
}
