/*
 * XREFs of ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801190B4
 * Callers:
 *     ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x18007E120 (-OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800C582C (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x180118F90 (-UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
