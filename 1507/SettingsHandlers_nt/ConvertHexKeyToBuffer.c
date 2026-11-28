/*
 * XREFs of ConvertHexKeyToBuffer @ 0x1802573D8
 * Callers:
 *     ConvertPassPhraseKeyStringToBuffer @ 0x18025771C (ConvertPassPhraseKeyStringToBuffer.c)
 * Callees:
 *     HexValue @ 0x180257834 (HexValue.c)
 */

__int64 __fastcall ConvertHexKeyToBuffer(wint_t *a1, unsigned int a2, _BYTE *a3, unsigned int *a4, unsigned int *a5)
{
  unsigned int v5; // ebp
  unsigned int v6; // edi
  unsigned int v7; // esi
  wint_t *v10; // r13
  wint_t *v11; // r15
  _BYTE *v12; // r15
  __int64 v13; // rbp
  char v14; // bl
  char v15; // al

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v10 = a1;
  if ( a1 && a2 && a4 && a5 && (a2 & 1) == 0 )
  {
    v11 = a1;
    do
    {
      if ( !iswxdigit(*v11) )
      {
        v6 = 11;
        v5 = 262167;
        goto LABEL_16;
      }
      ++v5;
      ++v11;
    }
    while ( v5 < a2 );
    v12 = a3;
    v7 = a2 >> 1;
    if ( a3 && *a4 >= v7 )
    {
      if ( v7 )
      {
        v13 = v7;
        do
        {
          v14 = HexValue(v10[1]);
          v15 = HexValue(*v10);
          v10 += 2;
          *v12++ = (16 * v15) | v14;
          --v13;
        }
        while ( v13 );
      }
      v5 = 0;
    }
    else
    {
      v5 = 0;
      v6 = 234;
    }
  }
  else
  {
    v6 = 87;
  }
LABEL_16:
  if ( a5 )
    *a5 = v5;
  if ( a4 )
    *a4 = v7;
  return v6;
}
