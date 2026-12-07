/*
 * XREFs of NormBuffer__GetLastChar
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     <none>
 */

__int64 __fastcall NormBuffer__GetLastChar(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int16 *v3; // rax
  unsigned int v5; // edx
  int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // r11
  char v9; // r9
  char v10; // al
  char v11; // r9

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
    v5 = v6;
  }
  v7 = *(_QWORD *)(a1 + 112);
  v8 = *(unsigned __int8 *)(((__int64)v6 >> 7) + *(_QWORD *)(v7 + 32));
  if ( (unsigned __int8)(v8 - 1) > 0xF9u )
  {
    v10 = 0;
    v11 = 0;
  }
  else
  {
    v9 = *(_BYTE *)((v6 & 0x7F) + ((v8 - 1) << 7) + *(_QWORD *)(v7 + 40));
    v10 = v9 & 0xC0;
    v11 = v9 & 0x3F;
  }
  *(_BYTE *)(a1 + 72) = v11;
  *(_BYTE *)(a1 + 73) = v10;
  return v5;
}
