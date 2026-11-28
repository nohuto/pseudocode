/*
 * XREFs of ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x18013322C
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180136B5C (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x180151524 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::_SetAcceleratorMenu(CDesktopBrowser *this, HACCEL a2)
{
  HACCEL v4; // rcx

  v4 = (HACCEL)*((_QWORD *)this + 25);
  if ( a2 != v4 )
  {
    if ( v4 )
      DestroyAcceleratorTable(v4);
    *((_QWORD *)this + 25) = a2;
  }
  return 0LL;
}
