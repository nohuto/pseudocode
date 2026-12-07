/*
 * XREFs of RtlpStdGetSpaceForTrace
 * Callers:
 *     RtlpStdLogCapturedStackTrace
 * Callees:
 *     RtlpInterlockedPopEntrySList
 *     RtlpStdExtendLowerWatermark
 */

KSPIN_LOCK __fastcall RtlpStdGetSpaceForTrace(volatile signed __int32 *SpinLock, unsigned __int16 a2)
{
  __int64 v2; // rsi
  KSPIN_LOCK result; // rax
  unsigned int i; // ebx
  PSLIST_ENTRY v6; // rax
  unsigned int v7; // edx

  v2 = a2;
  if ( !a2 )
  {
    return 0LL;
  }
  for ( i = a2 - 1; i < 0x20; ++i )
  {
    v6 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)&SpinLock[4 * i + 52]);
    if ( v6 )
    {
      result = (KSPIN_LOCK)&v6[-1];
      _InterlockedDecrement(SpinLock + 49);
      return result;
    }
  }
  result = RtlpStdExtendLowerWatermark((KSPIN_LOCK *)SpinLock, (8 * v2 + 31) & 0xFFFFFFFFFFFFFFF0uLL);
  if ( result )
  {
    v7 = ((((8 * (_DWORD)v2 + 31) & 0xFFFFFFF0) - 16) >> 3) - 1;
    if ( v7 > 0x1F )
    {
      LOWORD(v7) = 31;
    }
    *(_WORD *)(result + 8) = ((_WORD)v7 << 11) | *(_WORD *)(result + 8) & 0x7FF;
  }
  return result;
}
