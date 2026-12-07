/*
 * XREFs of EtwpCheckForPoolTagFilterExtension
 * Callers:
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 * Callees:
 *     EtwpGetFlagExtension
 *     EtwpUpdateTagFilter
 */

__int64 __fastcall EtwpCheckForPoolTagFilterExtension(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  unsigned __int16 *FlagExtension; // rax
  unsigned __int16 v7; // dx
  __int64 v8; // rcx

  v3 = *(unsigned __int8 *)(a1 + 818);
  FlagExtension = EtwpGetFlagExtension(a2, 4);
  if ( !FlagExtension )
  {
    if ( a3 )
    {
      v8 = 5 * v3;
      EtwpPoolTagFilter[2 * v8] = 1;
      *(_DWORD *)&EtwpPoolTagFilter[2 * v8 + 2] = 42;
    }
    return 0LL;
  }
  v7 = (unsigned __int16)(4 * *FlagExtension - 4) >> 2;
  if ( v7 <= 4u )
  {
    EtwpUpdateTagFilter((_BYTE *)FlagExtension + 4, v7, (__int64)&EtwpPoolTagFilter[10 * v3]);
    return 0LL;
  }
  return 3221225485LL;
}
