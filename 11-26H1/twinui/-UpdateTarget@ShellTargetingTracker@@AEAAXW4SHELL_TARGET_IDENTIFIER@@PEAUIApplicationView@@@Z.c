/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18008E7C4
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180083E70 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180083FC0 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 * Callees:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18002E65C (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ShellTargetingTracker::UpdateTarget(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 != *(_DWORD *)(a1 + 304) )
    goto LABEL_10;
  v6 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 296);
  if ( !v6 || !a3 )
    goto LABEL_10;
  if ( v6 != (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a3 )
  {
    v7 = *v6;
    v11 = 0LL;
    v10 = 0LL;
    if ( (*v7)(v6, &GUID_00000000_0000_0000_c000_000000000046, &v11) < 0 )
      goto LABEL_10;
    v8 = (**a3)(a3, &GUID_00000000_0000_0000_c000_000000000046, &v10);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v8 < 0 || v11 != v10 )
    {
LABEL_10:
      *(_DWORD *)(a1 + 304) = a2;
      if ( *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 296) != a3 )
      {
        if ( a3 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a3)[1])(a3);
        v9 = *(_QWORD *)(a1 + 296);
        *(_QWORD *)(a1 + 296) = a3;
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)a1);
    }
  }
}
