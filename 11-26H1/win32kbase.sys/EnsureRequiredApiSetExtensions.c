/*
 * XREFs of ?EnsureRequiredApiSetExtensions@@YAXXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall EnsureRequiredApiSetExtensions(__int64 a1)
{
  int (*v1)(void); // rax
  __int64 v2; // rcx
  int (*v3)(void); // rax
  __int64 v4; // rcx
  int (*v5)(void); // rax

  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 1320LL);
  if ( !v1 || v1() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"xxxUnlockMenuState", 0LL, 0LL);
  }
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 48) + 904LL);
  if ( !v3 || v3() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"HasHidTable", 0LL, 0LL);
  }
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48) + 1056LL);
  if ( !v5 || v5() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"LockQCursor", 0LL, 0LL);
  }
}
