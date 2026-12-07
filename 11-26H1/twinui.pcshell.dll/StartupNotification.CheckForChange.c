/*
 * XREFs of ?CheckForChange@StartupNotification@@QEAAX_N@Z
 * Callers:
 *     ?ParentRegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 *     ?RegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 *     ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 *     _lambda_d30d699a9b0100ad99955a9d234ed237_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall StartupNotification::CheckForChange(StartupNotification *this)
{
  (**(void (__fastcall ***)(StartupNotification *))this)(this);
  (*(void (__fastcall **)(StartupNotification *))(*(_QWORD *)this + 8LL))(this);
}
