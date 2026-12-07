/*
 * XREFs of ?_UpdateColors@CDefView@@AEAAXXZ
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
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
