/*
 * XREFs of ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18003EC1C
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800604D8 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1801B1614 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_UpdateColors(CDefView *this)
{
  unsigned int i; // edx
  __int64 v2; // rax

  if ( (*((_DWORD *)this + 222) & 0x1000) == 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      v2 = (int)i;
      *((_DWORD *)this + v2 + 226) = -1879048193;
    }
  }
  CDefView::_SetViewColors(this);
}
