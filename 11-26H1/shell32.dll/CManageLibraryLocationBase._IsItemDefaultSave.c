/*
 * XREFs of ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z
 * Callers:
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetParentAndChildIDListFromItem
 */

__int64 __fastcall CManageLibraryLocationBase::_IsItemDefaultSave(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  ULONG v5; // ebx
  int (__fastcall **v6)(__int64, LPITEMIDLIST, ULONG *); // rax
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v9.Ptr = 0LL;
  pidl = 0LL;
  if ( (int)GetParentAndChildIDListFromItem(a2, (__int64)&GUID_000214e6_0000_0000_c000_000000000046, &v9, &pidl) >= 0 )
  {
    v6 = *(int (__fastcall ***)(__int64, LPITEMIDLIST, ULONG *))(a1 + 24);
    v9.Size = 0;
    if ( (*v6)(a1 + 24, pidl, &v9.Size) >= 0 )
    {
      LOBYTE(v5) = a3 == 1;
      v5 = v9.Size & (v5 + 1);
    }
    ILFree(pidl);
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v9.Ptr + 16LL))(v9.Ptr);
  }
  return v5;
}
