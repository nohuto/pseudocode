/*
 * XREFs of Xp10ScatteredBitBufferReadBytes
 * Callers:
 *     Xp10ReadAndValidateCrc
 * Callees:
 *     Xp10ScatteredReadBytes
 */

__int64 __fastcall Xp10ScatteredBitBufferReadBytes(__int64 a1, char *a2, int a3)
{
  int v5; // ebx
  char *v6; // rcx
  char v7; // al

  v5 = a3;
  v6 = (char *)(a1 + 8);
  while ( *(_DWORD *)(a1 + 16) >= 8u && v5 )
  {
    v7 = *v6++;
    *a2++ = v7;
    *(_DWORD *)(a1 + 16) -= 8;
    --v5;
  }
  *(_QWORD *)(a1 + 8) >>= 8 * ((unsigned __int8)a3 - (unsigned __int8)v5);
  if ( v5 )
  {
    v5 -= Xp10ScatteredReadBytes(a1 + 24, a2, v5);
  }
  return (unsigned int)(a3 - v5);
}
