/*
 * XREFs of write_string
 * Callers:
 *     _output_l
 *     _output_s
 * Callees:
 *     write_char_0
 */

int __fastcall write_string(char *a1, int a2, FILE *a3, _DWORD *a4)
{
  int result; // eax
  int v7; // ebx

  result = a3->_flag;
  v7 = a2;
  if ( (result & 0x40) == 0 || a3->_base )
  {
    if ( a2 > 0 )
    {
      do
      {
        result = write_char_0(*a1, a3, a4);
        if ( *a4 == -1 )
        {
          break;
        }
        --v7;
        ++a1;
      }
      while ( v7 > 0 );
    }
  }
  else
  {
    *a4 += a2;
  }
  return result;
}
