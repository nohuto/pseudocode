/*
 * XREFs of ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180084900
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180082A90 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800858C0 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_UpdateColors(CDefView *this)
{
  int v1; // edx
  _DWORD *v2; // r8

  if ( (*((_DWORD *)this + 198) & 0x1000) == 0 )
  {
    v1 = 0;
    v2 = (_DWORD *)((char *)this + 808);
    do
    {
      ++v1;
      *v2++ = -1879048193;
    }
    while ( (unsigned __int64)v1 < 2 );
  }
  CDefView::_SetViewColors(this);
}
