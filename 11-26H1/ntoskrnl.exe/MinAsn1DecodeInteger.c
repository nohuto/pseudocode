/*
 * XREFs of MinAsn1DecodeInteger
 * Callers:
 *     MinAsn1SignedDataGetContent
 *     MincryptValidateBasicConstraints
 * Callees:
 *     <none>
 */

__int64 __fastcall MinAsn1DecodeInteger(char *a1, unsigned int a2, __int64 *a3, char *a4)
{
  int v6; // r10d
  char *v7; // rax
  __int64 result; // rax
  char v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx

  v6 = (int)a1;
  v7 = a1;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( *a1 < 0 )
  {
    v9 = 1;
    v10 = -1LL;
    while ( a2 >= 2 && *v7 == -1 && v7[1] == -1 )
    {
      ++v7;
      --a2;
    }
  }
  else
  {
    v9 = 0;
    v10 = 0LL;
    do
    {
      if ( *v7 )
      {
        break;
      }
      ++v7;
      --a2;
    }
    while ( a2 );
  }
  if ( a2 > 8 )
  {
    return 0xFFFFFFFFLL;
  }
  for ( ; a2; --a2 )
  {
    v11 = (unsigned __int8)*v7++;
    v10 = v11 | (v10 << 8);
  }
  *a3 = v10;
  result = (unsigned int)((_DWORD)v7 - v6);
  *a4 = v9;
  return result;
}
