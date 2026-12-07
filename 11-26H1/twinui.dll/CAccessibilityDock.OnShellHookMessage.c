/*
 * XREFs of ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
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
