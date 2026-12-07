/*
 * XREFs of Normalization__GetLastChar
 * Callers:
 *     Normalization__IsNormalized
 * Callees:
 *     <none>
 */

__int64 __fastcall Normalization__GetLastChar(
        __int64 a1,
        __int64 a2,
        unsigned __int16 **a3,
        int *a4,
        _BYTE *a5,
        _BYTE *a6)
{
  unsigned __int16 *v6; // r10
  unsigned __int16 v8; // r11
  int v9; // edx
  __int64 v10; // r11
  char v11; // r8
  char v12; // al
  char v13; // al
  __int64 result; // rax

  v6 = (unsigned __int16 *)(a2 - 2);
  if ( *a3 == (unsigned __int16 *)(a2 - 2) )
  {
    return (unsigned int)*a4;
  }
  v8 = *v6;
  if ( (unsigned __int16)(*v6 + 10240) <= 0x7FFu )
  {
    v6 = (unsigned __int16 *)(a2 - 4);
    if ( *a3 != (unsigned __int16 *)(a2 - 4) )
    {
      v8 = *v6;
      goto LABEL_5;
    }
    return (unsigned int)*a4;
  }
LABEL_5:
  v9 = v8;
  if ( (unsigned __int16)(v8 + 10240) <= 0x7FFu )
  {
    v9 = (*(v6 - 1) << 10) + v8 - 56613888;
  }
  v10 = *(unsigned __int8 *)(((__int64)v9 >> 7) + *(_QWORD *)(a1 + 32));
  if ( (_BYTE)v10 )
  {
    v13 = *(_BYTE *)((v9 & 0x7F) + ((v10 - 1) << 7) + *(_QWORD *)(a1 + 40));
    v11 = v13 & 0x3F;
    v12 = v13 & 0xC0;
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  *a6 = v12;
  result = (unsigned int)v9;
  *a5 = v11;
  *a3 = v6;
  *a4 = v9;
  return result;
}
