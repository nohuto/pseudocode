/*
 * XREFs of ?Release@ICommandInvoker@@QEAAKXZ @ 0x1802E5198
 * Callers:
 *     ??1SettingsButton@@UEAA@XZ @ 0x1802E4B84 (--1SettingsButton@@UEAA@XZ.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1802E4BD0 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??1AccountsSettingsButton@@UEAA@XZ @ 0x1802E8500 (--1AccountsSettingsButton@@UEAA@XZ.c)
 *     ??1AccountsCommandsLink@@UEAA@XZ @ 0x1802E9324 (--1AccountsCommandsLink@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1802EEB50 (--1CAccountWidget@@MEAA@XZ.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1802EFDC4 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 *     ??1CCommandWidget@@MEAA@XZ @ 0x1802F0870 (--1CCommandWidget@@MEAA@XZ.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x1803B4C90 (--1CActionWidget@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ICommandInvoker::Release(ICommandInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(ICommandInvoker *, __int64))(*(_QWORD *)this + 8LL))(this, 1LL);
  return v1;
}
