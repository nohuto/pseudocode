/*
 * XREFs of ?_MarkAnimationAsComplete@CCommandBar@@AEAAXK@Z @ 0x1802E2FD4
 * Callers:
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCommandBar::_MarkAnimationAsComplete(CCommandBar *this, int a2)
{
  _DWORD *v3; // rax
  int v4; // r9d
  int v5; // edx

  if ( *((_DWORD *)this + 77) == a2 )
  {
    *((_DWORD *)this + 77) = 0;
  }
  else
  {
    v3 = (_DWORD *)((char *)this + 536);
    if ( this != (CCommandBar *)-536LL )
    {
      v4 = *((_DWORD *)this + 83);
      v5 = 0;
      if ( v4 > 0 )
      {
        while ( *v3 != a2 )
        {
          ++v5;
          ++v3;
          if ( v5 >= v4 )
            return;
        }
        *((_DWORD *)this + v5 + 134) = 0;
      }
    }
  }
}
