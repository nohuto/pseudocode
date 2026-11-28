/*
 * XREFs of ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x18007E120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801190B4 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 */

__int64 __fastcall CAccessibilityDock::OnShellHookMessage(CAccessibilityDock *this, __int64 a2, __int64 a3)
{
  CAccessibilityDock *v3; // rbx
  __int64 v4; // rax

  v3 = (CAccessibilityDock *)((char *)this - 112);
  v4 = *((_QWORD *)this + 4);
  if ( v4 && a3 == v4 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
    CAccessibilityDock::_DoUndockWork(v3);
  }
  return 0LL;
}
