/*
 * XREFs of ?IsMonitorRude@CRudeWindowManager@@UEAAHXZ @ 0x18044B8C0
 * Callers:
 *     ?IsFullScreenDesktopWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B860 (-IsFullScreenDesktopWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRudeWindowManager::IsMonitorRude(CRudeWindowManager *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 43) )
  {
    if ( *((_BYTE *)this + 41) )
      return *((_BYTE *)this + 42) != 0;
  }
  return result;
}
