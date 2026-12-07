/*
 * XREFs of KiOpIsPrefix
 * Callers:
 *     KiOpDecode
 * Callees:
 *     <none>
 */

__int64 __fastcall KiOpIsPrefix(__int64 a1, char a2, _BYTE *a3)
{
  __int64 i; // rax
  __int64 v6; // rdx
  int v7; // eax
  __int64 result; // rax
  int v9; // r10d
  int v10; // ecx
  int v11; // edx

  if ( !*(_BYTE *)(a1 + 58) && (a2 & 0xF0) == 0x40 )
  {
    v9 = 0;
    *(_BYTE *)(a1 + 64) = a2;
    v7 = 2048;
  }
  else
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 0xB )
      {
        goto LABEL_8;
      }
      v6 = 3 * i;
      if ( LOBYTE(KiOpPrefixTable[6 * i]) == a2 )
      {
        break;
      }
    }
    v7 = *(_DWORD *)&KiOpPrefixTable[6 * i + 2];
    if ( !v7 )
    {
LABEL_8:
      *a3 = 0;
      return 0LL;
    }
    v9 = *(_DWORD *)&KiOpPrefixTable[2 * v6 + 4];
  }
  v10 = *(_DWORD *)(a1 + 48);
  if ( (v10 & v7) != 0 )
  {
    return 3221225501LL;
  }
  v11 = *(_DWORD *)(a1 + 52);
  if ( (v11 & v9) != 0 )
  {
    return 3221225501LL;
  }
  *(_DWORD *)(a1 + 48) = v7 | v10;
  *(_DWORD *)(a1 + 52) = v9 | v11;
  result = 0LL;
  *a3 = 1;
  return result;
}
