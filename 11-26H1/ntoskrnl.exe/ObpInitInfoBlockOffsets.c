/*
 * XREFs of ObpInitInfoBlockOffsets
 * Callers:
 *     ObInitSystem
 * Callees:
 *     <none>
 */

__int64 ObpInitInfoBlockOffsets()
{
  unsigned int i; // r9d
  char v1; // r8
  char v2; // cl
  char v3; // r8
  char v4; // cl
  char v5; // r8
  char v6; // cl
  char v7; // r8
  char v8; // cl
  char v9; // r8
  char v10; // cl
  char v11; // dl
  __int64 result; // rax

  for ( i = 0; i < 0x100; ++i )
  {
    v1 = (i & 1) != 0 ? 0x20 : 0;
    if ( (i & 2) != 0 )
    {
      v1 = (i & 1) != 0 ? 64 : 32;
    }
    v2 = v1 | 0x10;
    if ( (i & 4) == 0 )
    {
      v2 = v1;
    }
    v3 = v2;
    v4 = v2 + 32;
    if ( (i & 8) == 0 )
    {
      v4 = v3;
    }
    v5 = v4;
    v6 = v4 + 16;
    if ( (i & 0x10) == 0 )
    {
      v6 = v5;
    }
    v7 = v6;
    v8 = v6 + 16;
    if ( (i & 0x20) == 0 )
    {
      v8 = v7;
    }
    v9 = v8;
    v10 = v8 + 16;
    if ( (i & 0x40) == 0 )
    {
      v10 = v9;
    }
    v11 = v10 | 4;
    result = (int)i;
    if ( (i & 0x80u) == 0 )
    {
      v11 = v10;
    }
    ObpInfoMaskToOffset[result] = v11;
  }
  return result;
}
