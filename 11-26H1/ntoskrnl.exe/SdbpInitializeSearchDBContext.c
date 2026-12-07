/*
 * XREFs of SdbpInitializeSearchDBContext
 * Callers:
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     memmove
 *     SdbpCreateSearchPathPartsFromPath
 *     SdbpGetProcessHistory
 */

__int64 __fastcall SdbpInitializeSearchDBContext(__int64 a1)
{
  __int64 v1; // r14
  __int64 result; // rax
  char *ProcessHistory; // r15
  __int64 v4; // rbx
  __int64 v5; // rdi
  char *v6; // rax
  __int64 v7; // rsi
  size_t v8; // rdi

  v1 = a1;
  if ( *(_QWORD *)(a1 + 72) )
  {
    return 1LL;
  }
  ProcessHistory = *(char **)(a1 + 64);
  if ( !ProcessHistory )
  {
    if ( (*(_DWORD *)a1 & 2) != 0 || (a1 = *(_QWORD *)(a1 + 56)) == 0 )
    {
      v4 = -1LL;
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( *(_WORD *)(*(_QWORD *)(v1 + 32) + 2 * v5) );
      do
      {
        ++v4;
      }
      while ( *(_WORD *)(*(_QWORD *)(v1 + 40) + 2 * v4) );
      v6 = (char *)AslAlloc(a1, 2LL * (unsigned int)(v4 + v5 + 1));
      ProcessHistory = v6;
      if ( !v6 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpInitializeSearchDBContext",
          569LL,
          (__int64)"Failed to allocate process history buffer");
        return 0LL;
      }
      v7 = (unsigned int)v5;
      v8 = 2LL * (unsigned int)v5;
      memmove(v6, *(const void **)(v1 + 32), v8);
      memmove(&ProcessHistory[v8], *(const void **)(v1 + 40), 2LL * (unsigned int)v4);
      *(_WORD *)&ProcessHistory[2 * (unsigned int)v4 + 2 * v7] = 0;
    }
    else
    {
      ProcessHistory = SdbpGetProcessHistory((WCHAR *)a1, *(_WORD **)(v1 + 32), *(_WORD **)(v1 + 40));
      if ( !ProcessHistory )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpInitializeSearchDBContext",
          584LL,
          (__int64)"Failed to retrieve process history");
        return 0LL;
      }
    }
  }
  *(_QWORD *)(v1 + 64) = ProcessHistory;
  result = SdbpCreateSearchPathPartsFromPath((const wchar_t *)ProcessHistory, (_QWORD *)(v1 + 72));
  if ( (_DWORD)result )
  {
    *(_DWORD *)v1 |= 1u;
  }
  return result;
}
