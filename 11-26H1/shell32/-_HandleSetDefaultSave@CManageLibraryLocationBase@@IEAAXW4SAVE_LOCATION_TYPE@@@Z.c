/*
 * XREFs of ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x180520644
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180520B00 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18051EC04 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x180520110 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_HandleSetDefaultSave(CManageLibraryLocationBase *a1, unsigned int a2)
{
  __int64 result; // rax
  struct IShellItem *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  result = CManageLibraryLocationBase::_GetSelectedItem(a1, 0LL, &v5);
  if ( (int)result >= 0 )
  {
    CManageLibraryLocationBase::OnSetDefaultSaveItem(a1, (__int64)v5, a2, 1);
    return ((__int64 (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return result;
}
