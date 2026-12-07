/*
 * XREFs of gen_codes
 * Callers:
 *     build_tree
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall gen_codes(__int64 a1, int a2, __int64 a3)
{
  int v5; // r10d
  __int64 i; // r9
  __int64 result; // rax
  int j; // edx
  __int64 v9; // r8
  unsigned int v10; // r10d
  int v11; // ecx
  int v12; // r8d
  int v13; // eax
  _WORD v14[16]; // [rsp+0h] [rbp-38h]

  v5 = 0;
  for ( i = 1LL; i != 16; ++i )
  {
    result = *(unsigned __int16 *)(a3 + 2 * i - 2);
    v5 = 2 * (result + v5);
    v14[i] = v5;
  }
  for ( j = 0; j <= a2; ++j )
  {
    v9 = *(unsigned __int16 *)(a1 + 4LL * j + 2);
    if ( (_WORD)v9 )
    {
      v10 = (unsigned __int16)v14[v9];
      v11 = *(unsigned __int16 *)(a1 + 4LL * j + 2);
      v14[v9] = v10 + 1;
      v12 = 0;
      do
      {
        --v11;
        v13 = v10 & 1;
        v10 >>= 1;
        result = v12 | (unsigned int)v13;
        v12 = 2 * result;
      }
      while ( v11 > 0 );
      *(_WORD *)(a1 + 4LL * j) = result;
    }
  }
  return result;
}
