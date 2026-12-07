/*
 * XREFs of ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z
 *     ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAccessibilityDock::_DoUndockWork(CAccessibilityDock *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 44);
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 32LL))(*((_QWORD *)this + 21));
    *((_DWORD *)this + 44) = 0;
  }
  if ( *((_DWORD *)this + 48) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 32LL))(*((_QWORD *)this + 23));
    *((_DWORD *)this + 48) = 0;
  }
}
