/*
 * XREFs of InsertLegacyDecomposedCharacter @ 0x1800540D8
 * Callers:
 *     MultiByteToWideChar @ 0x1800144D0 (MultiByteToWideChar.c)
 *     InsertLegacyDecomposedCharacter @ 0x1800540D8 (InsertLegacyDecomposedCharacter.c)
 *     GetWCDecomposedMB @ 0x1800A3790 (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800A3830 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800A3920 (GetWCDecomposedSBErr.c)
 * Callees:
 *     InsertLegacyDecomposedCharacter @ 0x1800540D8 (InsertLegacyDecomposedCharacter.c)
 */

__int64 __fastcall InsertLegacyDecomposedCharacter(unsigned __int16 *a1, __int64 a2)
{
  int v2; // r8d
  __int64 v3; // rbx
  int v5; // r9d
  __int64 v6; // r10
  unsigned __int16 v7; // ax
  __int64 result; // rax
  __int64 v9; // rsi

  v2 = 0;
  v3 = (a2 - (__int64)a1) >> 1;
  v5 = 600;
  if ( (int)v3 < 1 )
    return 0LL;
  while ( 1 )
  {
    v6 = (v5 + v2) / 2;
    v7 = LegacyDecompositionTable[3 * v6];
    if ( *a1 == v7 )
      break;
    if ( *a1 >= v7 )
      v2 = v6 + 1;
    else
      v5 = v6 - 1;
    if ( v2 > v5 )
      return 1LL;
  }
  v9 = 3 * v6;
  *a1 = LegacyDecompositionTable[3 * v6 + 1];
  LODWORD(result) = InsertLegacyDecomposedCharacter(a1, a2);
  if ( (int)v3 - (int)result < 1 )
    return (unsigned int)result;
  a1[(int)result] = LegacyDecompositionTable[v9 + 2];
  return (unsigned int)(result + 1);
}
