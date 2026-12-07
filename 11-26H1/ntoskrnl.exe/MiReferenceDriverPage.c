/*
 * XREFs of MiReferenceDriverPage
 * Callers:
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReferenceDriverPage(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax

  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) == 0 && (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 32);
    v3 = *(_QWORD *)(a1 + 24);
    if ( !(_WORD)v2 )
    {
LABEL_6:
      *(_BYTE *)(a1 + 35) |= 0x20u;
      goto LABEL_7;
    }
    v4 = v3 & 0x3FFFFFFFFFFFFFFFLL;
    if ( (_WORD)v2 == 1 )
    {
      if ( v4 )
      {
        goto LABEL_6;
      }
LABEL_10:
      if ( (*(_BYTE *)(a1 + 34) & 8) == 0 )
      {
        goto LABEL_7;
      }
      goto LABEL_6;
    }
    if ( (_WORD)v2 == 2 && v4 )
    {
      goto LABEL_10;
    }
  }
LABEL_7:
  result = *(unsigned int *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = (result + 1) ^ (result ^ (result + 1)) & 0xFFFF0000;
  return result;
}
