/*
 * XREFs of write_string_0
 * Callers:
 *     _woutput_l
 * Callees:
 *     _errno
 *     write_char_0
 */

void __fastcall write_string_0(wchar_t *a1, int a2, __int64 a3, _DWORD *a4)
{
  int v6; // ebx

  v6 = a2;
  if ( (*(_BYTE *)(a3 + 24) & 0x40) == 0 || *(_QWORD *)(a3 + 16) )
  {
    if ( a2 > 0 )
    {
      do
      {
        write_char_0(*a1, a3, a4);
        if ( *a4 == -1 )
        {
          if ( *errno() != 42 )
          {
            return;
          }
          write_char_0(0x3Fu, a3, a4);
        }
        --v6;
        ++a1;
      }
      while ( v6 > 0 );
    }
  }
  else
  {
    *a4 += a2;
  }
}
