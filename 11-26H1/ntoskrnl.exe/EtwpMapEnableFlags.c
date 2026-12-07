/*
 * XREFs of EtwpMapEnableFlags
 * Callers:
 *     EtwpInitialize
 *     EtwQueryPerformanceTraceInformation
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall EtwpMapEnableFlags(__int64 a1, char a2)
{
  __int64 i; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rcx

  for ( i = 0LL; i != 8; ++i )
  {
    if ( a2 )
    {
      if ( a1 )
      {
        result = (unsigned __int64)LODWORD(EtwpEnableFlagMap[i]) >> 29;
        if ( (EtwpEnableFlagMap[i] & *(_DWORD *)(a1 + 4 * result) & 0x1FFFFFFF) != 0 )
        {
          v5 = HIDWORD(EtwpEnableFlagMap[i]);
LABEL_11:
          result = v5 >> 29;
          *(_DWORD *)(a1 + 4 * (v5 >> 29)) |= v5 & 0x1FFFFFFF;
          continue;
        }
      }
    }
    else if ( a1 )
    {
      result = (unsigned __int64)HIDWORD(EtwpEnableFlagMap[i]) >> 29;
      if ( (HIDWORD(EtwpEnableFlagMap[i]) & *(_DWORD *)(a1 + 4 * result) & 0x1FFFFFFF) != 0 )
      {
        v5 = LODWORD(EtwpEnableFlagMap[i]);
        goto LABEL_11;
      }
    }
  }
  return result;
}
