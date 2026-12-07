/*
 * XREFs of write_string_2
 * Callers:
 *     _woutput_s
 * Callees:
 *     write_char_2
 */

__int64 __fastcall write_string_2(__int16 *a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax
  _DWORD *v5; // r11
  int v8; // r10d

  result = *(unsigned int *)(a3 + 24);
  v5 = a4;
  if ( (result & 0x40) == 0 || *(_QWORD *)(a3 + 16) )
  {
    if ( a2 > 0 )
    {
      do
      {
        result = write_char_2(*a1, a3, v5);
        if ( *v5 == -1 )
        {
          break;
        }
        ++a1;
      }
      while ( v8 - 1 > 0 );
    }
  }
  else
  {
    *a4 += a2;
  }
  return result;
}
