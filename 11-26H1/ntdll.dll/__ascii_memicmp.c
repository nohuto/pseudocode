/*
 * XREFs of __ascii_memicmp
 * Callers:
 *     _memicmp
 * Callees:
 *     <none>
 */

__int64 __fastcall _ascii_memicmp(unsigned __int8 *a1, unsigned __int8 *a2, __int64 a3)
{
  int v3; // r9d
  int i; // r10d
  int v5; // ebx
  int v6; // r11d

  v3 = 0;
  for ( i = 0; a3; --a3 )
  {
    v5 = *a2;
    v6 = *a1;
    if ( (_BYTE)v6 != (_BYTE)v5 )
    {
      v3 = v6 + 32;
      if ( (unsigned __int8)(v6 - 65) > 0x19u )
      {
        v3 = *a1;
      }
      i = v5 + 32;
      if ( (unsigned __int8)(v5 - 65) > 0x19u )
      {
        i = *a2;
      }
      if ( v3 != i )
      {
        break;
      }
    }
    ++a1;
    ++a2;
  }
  return (unsigned int)(v3 - i);
}
