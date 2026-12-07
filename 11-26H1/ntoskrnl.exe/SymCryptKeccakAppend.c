/*
 * XREFs of SymCryptKeccakAppend
 * Callers:
 *     SymCryptShake128Append
 *     SymCryptShake256
 * Callees:
 *     SymCryptKeccakAppendLanes
 *     SymCryptKeccakPermute
 *     SymCryptKeccakReset
 */

__int64 __fastcall SymCryptKeccakAppend(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  int v6; // ecx
  __int64 v7; // rax
  __int64 result; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 i; // r8
  __int64 v11; // rax
  unsigned __int64 v12; // rcx

  if ( *(_BYTE *)(a1 + 209) )
  {
    SymCryptKeccakReset(a1);
  }
  for ( ; a3; --a3 )
  {
    v6 = *(_DWORD *)(a1 + 204) & 7;
    if ( !v6 )
    {
      break;
    }
    v7 = *a2++;
    *(_QWORD *)(a1 + 8 * ((unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 204))++ >> 3)) ^= v7 << (8 * (unsigned __int8)v6);
  }
  result = *(unsigned int *)(a1 + 200);
  if ( *(_DWORD *)(a1 + 204) == (_DWORD)result )
  {
    result = SymCryptKeccakPermute((__int64 *)a1);
    *(_DWORD *)(a1 + 204) = 0;
  }
  v9 = a3 >> 3;
  if ( a3 >> 3 )
  {
    SymCryptKeccakAppendLanes(a1, (__int64)a2, a3 >> 3);
    result = 8 * v9;
    a2 += 8 * v9;
    a3 -= 8 * v9;
  }
  for ( i = 0LL; i < a3; *(_QWORD *)(a1 + 8 * (v12 >> 3)) ^= result )
  {
    v11 = a2[i];
    v12 = i + *(unsigned int *)(a1 + 204);
    ++i;
    result = v11 << (8 * ((unsigned __int8)v12 & 7u));
  }
  *(_DWORD *)(a1 + 204) += a3;
  return result;
}
