/*
 * XREFs of ?IsTextUTF8@@YAHPEBDH@Z
 * Callers:
 *     ?IsStreamUTF8@@YAHPEAUIStream@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsTextUTF8(const char *a1, int a2)
{
  unsigned int v4; // r8d
  int v5; // edx
  int v6; // ebx
  int v7; // r10d
  char v8; // cl
  int v9; // eax
  int v10; // eax
  bool v11; // sf
  unsigned int v12; // eax

  v4 = 1;
  if ( a2 < 3 || *a1 != -17 || a1[1] != -69 || a1[2] != -65 )
  {
    v5 = 0;
    v6 = 1;
    v7 = 0;
    do
    {
      if ( v7 >= a2 )
      {
        break;
      }
      v8 = a1[v7];
      v9 = 0;
      if ( v8 >= 0 )
      {
        v9 = v6;
      }
      v6 = v9;
      if ( v5 )
      {
        v12 = 0;
        --v5;
        if ( (v8 & 0xC0) == 0x80 )
        {
          v12 = v4;
        }
        v4 = v12;
      }
      else if ( (unsigned __int8)v8 >= 0x80u )
      {
        do
        {
          v10 = v5++;
          v11 = (v8 & 0x40) != 0;
          v8 *= 2;
        }
        while ( v11 );
        v5 = v10;
        if ( !v10 )
        {
          v4 = 0;
        }
      }
      ++v7;
    }
    while ( v4 );
    if ( v6 )
    {
      return 0;
    }
  }
  return v4;
}
