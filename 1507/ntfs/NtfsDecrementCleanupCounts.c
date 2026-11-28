/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x1C0014330
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00DBCD0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsDecrementCleanupCounts(__int64 a1, unsigned __int16 *a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int8 v9; // r9
  __int64 v10; // rdx

  v5 = *((_QWORD *)a2 + 22);
  if ( a3 )
    --*(_DWORD *)(a3 + 204);
  _InterlockedDecrement((volatile signed __int32 *)a2 + 48);
  result = *((_QWORD *)a2 + 21);
  _InterlockedDecrement((volatile signed __int32 *)(result + 20));
  if ( a4 )
    --*((_DWORD *)a2 + 47);
  if ( a5 )
  {
    result = *((_QWORD *)a2 + 21);
    --*(_DWORD *)(result + 252);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 240));
  if ( *((_DWORD *)a2 + 48)
    || (result = *((unsigned int *)a2 + 60), (_DWORD)result != 128) && (unsigned int)result < 0x1000 && (_DWORD)result
    || (v7 = *((_QWORD *)a2 + 21), (*(_DWORD *)(v7 + 4) & 0x20100) != 0)
    || !*((_QWORD *)a2 + 33)
    || (*((_DWORD *)a2 + 46) & 0x400) != 0 )
  {
    v8 = *((_QWORD *)a2 + 21);
    if ( !*(_DWORD *)(v8 + 20) )
    {
      result = *(unsigned int *)(v8 + 4);
      v9 = 0;
      a2 = 0LL;
      if ( (result & 0x20100) == 0 || *(_DWORD *)(v8 + 8) == 5 )
      {
        v7 = v8 + 56;
        while ( 1 )
        {
          v10 = a2 ? *((_QWORD *)a2 + 19) : *(_QWORD *)v7;
          if ( v10 == v7 )
            break;
          a2 = (unsigned __int16 *)(v10 - 152);
          if ( !a2 )
            break;
          result = *a2;
          if ( (_WORD)result != 1796 && *((_DWORD *)a2 + 60) != 32 )
          {
            if ( *((_DWORD *)a2 + 48) )
              return result;
            if ( (_WORD)result == 1795 )
            {
              result = (__int64)(a2 + 300);
              if ( *(_QWORD *)result != result )
                return result;
            }
            if ( *((_QWORD *)a2 + 33) )
            {
              result = *((unsigned int *)a2 + 46);
              if ( (result & 0x400) == 0 )
              {
                if ( !*(_WORD *)(v8 + 172) )
                  v9 = 1;
                a3 = v9;
                return NtfsDeleteInternalAttributeStream(v7, a2, a3);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    LOBYTE(a3) = *(_WORD *)(v7 + 172) == 0;
    return NtfsDeleteInternalAttributeStream(v7, a2, a3);
  }
  return result;
}
