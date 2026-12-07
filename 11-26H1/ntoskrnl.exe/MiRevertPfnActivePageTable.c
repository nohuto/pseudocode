/*
 * XREFs of MiRevertPfnActivePageTable
 * Callers:
 *     MiRemoveActivePageTableLinks
 *     MiTradePageMarkedActive
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiRevertPfnActivePageTable(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rsi
  __int64 v4; // rbx
  unsigned int v5; // ebp
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 36);
  if ( (*(_DWORD *)(a1 + 36) & 0x4000000) != 0 )
  {
    v3 = *(_QWORD *)a1 >> 36;
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 16) >> 17;
  }
  v4 = 128LL;
  *(_DWORD *)(a1 + 36) = v2 & 0xFBFFFFFF;
  if ( qword_140E2DB00 )
  {
    v4 = 144LL;
    if ( (qword_140E2DB00 & 0x80u) == 0LL )
    {
      v4 = qword_140E2DB00 | 0x80;
    }
  }
  v5 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v5 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v5);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  *(_QWORD *)(a1 + 16) = ((unsigned __int64)(unsigned int)v3 << 17) ^ (v4 ^ ((unsigned __int64)(unsigned int)v3 << 17)) & 0xFFFFFFFFF801FFFFuLL;
  *(_QWORD *)a1 &= 0xC7FFFFFFFFFFFFFFuLL;
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
