/*
 * XREFs of ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ @ 0x18052A0F0
 * Callers:
 *     ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x18052A8D0 (-v_RunTask@CCheckSaveLocationTask@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     IsValidSaveLocationUsingFlags @ 0x180527B88 (IsValidSaveLocationUsingFlags.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCheckSaveLocationTask::_CheckLocation(LPCITEMIDLIST *this)
{
  int valid; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  valid = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( valid >= 0 )
  {
    valid = IsValidSaveLocationUsingFlags((struct IShellItem *)ppv, 3 - (unsigned int)(*((_DWORD *)this + 12) != 1));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)valid;
}
