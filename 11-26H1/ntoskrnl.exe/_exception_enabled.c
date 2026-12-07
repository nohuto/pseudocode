/*
 * XREFs of _exception_enabled
 * Callers:
 *     _handle_error
 *     _handle_errorf
 * Callees:
 *     _set_statfp
 */

_BOOL8 __fastcall exception_enabled(char a1, __int16 a2)
{
  int v4; // ebx

  if ( (a1 & 8) != 0 && (a2 & 0x80u) != 0 )
  {
    set_statfp(1);
    v4 = a1 & 0x17;
  }
  else if ( (a1 & 4) != 0 && (a2 & 0x200) != 0 )
  {
    set_statfp(4);
    v4 = a1 & 0x1B;
  }
  else if ( (a1 & 1) != 0 && (a2 & 0x400) != 0 )
  {
    set_statfp(8);
    v4 = a1 & 0x1E;
  }
  else
  {
    v4 = a1 & 0x1F;
    if ( (a1 & 2) != 0 && (a2 & 0x800) != 0 )
    {
      if ( (a1 & 0x10) != 0 )
      {
        set_statfp(16);
      }
      v4 = a1 & 0x1D;
    }
  }
  if ( (a1 & 0x10) != 0 && (a2 & 0x1000) != 0 )
  {
    set_statfp(32);
    v4 &= ~0x10u;
  }
  return v4 == 0;
}
