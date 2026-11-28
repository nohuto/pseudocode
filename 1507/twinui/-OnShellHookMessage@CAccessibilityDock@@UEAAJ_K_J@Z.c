/*
 * XREFs of ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x18005CC60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801C1DB4 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 */

__int64 __fastcall CAccessibilityDock::OnShellHookMessage(CAccessibilityDock *this, __int64 a2, __int64 a3)
{
  if ( *((_QWORD *)this + 4) && a3 == *((_QWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((char *)this + 48);
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 88));
  }
  return 0LL;
}
