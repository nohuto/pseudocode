/*
 * XREFs of NormBuffer__GetLastChar
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     Normalization__PageLookup
 *     Normalization__TableLookup
 */

__int64 __fastcall NormBuffer__GetLastChar(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int16 *v3; // rax
  __int64 result; // rax
  int v5; // r10d
  int v6; // edx
  char v7; // dl
  __int64 v8; // rcx
  char v9; // r8
  unsigned int v10; // r10d
  __int64 v11; // r11
  char v12; // al
  char v13; // cl
  char v14; // al

  v2 = *(_QWORD *)(a1 + 40);
  v3 = (unsigned __int16 *)(v2 - 2);
  if ( *(_QWORD *)(a1 + 64) == v2 - 2 )
  {
    return *(unsigned int *)(a1 + 56);
  }
  v5 = *v3;
  *(_QWORD *)(a1 + 64) = v3;
  *(_DWORD *)(a1 + 56) = v5;
  if ( (unsigned __int16)v5 <= 0xDC00u || (unsigned __int16)v5 > 0xDFFFu )
  {
    v6 = v5;
  }
  else
  {
    v6 = v5 - 56613888 + (*(unsigned __int16 *)(v2 - 4) << 10);
    *(_DWORD *)(a1 + 56) = v6;
  }
  v9 = Normalization__PageLookup(*(_QWORD *)(a1 + 112), v6);
  if ( (unsigned __int8)(v9 - 1) > 0xF9u )
  {
    v13 = 0;
    v14 = 0;
  }
  else
  {
    v12 = Normalization__TableLookup(v8, v7, v9);
    v13 = v12 & 0xC0;
    v14 = v12 & 0x3F;
  }
  *(_BYTE *)(v11 + 72) = v14;
  result = v10;
  *(_BYTE *)(v11 + 73) = v13;
  return result;
}
