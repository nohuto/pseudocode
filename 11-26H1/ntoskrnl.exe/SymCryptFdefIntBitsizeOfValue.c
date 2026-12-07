/*
 * XREFs of SymCryptFdefIntBitsizeOfValue
 * Callers:
 *     SymCryptIntBitsizeOfValue
 * Callees:
 *     SymCryptFdefBitsizeOfUint32
 */

__int64 __fastcall SymCryptFdefIntBitsizeOfValue(__int64 a1)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // r11d
  __int64 v5; // r9

  v2 = 0;
  v3 = 0;
  v4 = -1;
  LODWORD(v5) = *(_DWORD *)(a1 + 4) << 6 >> 2;
  while ( (_DWORD)v5 )
  {
    v5 = (unsigned int)(v5 - 1);
    v2 |= v5 & v4 & ((unsigned __int64)-(__int64)*(unsigned int *)(a1 + 4 * v5 + 32) >> 32);
    v3 |= *(_DWORD *)(a1 + 4 * v5 + 32) & v4 & ((unsigned __int64)-(__int64)*(unsigned int *)(a1 + 4 * v5 + 32) >> 32);
    v4 &= ~(v4 & ((unsigned __int64)-(__int64)*(unsigned int *)(a1 + 4 * v5 + 32) >> 32));
  }
  return 32 * v2 + (unsigned int)SymCryptFdefBitsizeOfUint32(v3);
}
