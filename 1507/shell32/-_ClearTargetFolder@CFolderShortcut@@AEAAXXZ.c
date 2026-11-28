/*
 * XREFs of ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x18034FD60
 * Callers:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x18034FCC4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x18034FE9C (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CFolderShortcut::_ClearTargetFolder(CFolderShortcut *this)
{
  __int64 *v1; // r14
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 *)((char *)this + 160);
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
  if ( v3 && (**v3)(*((_QWORD *)this + 20), &GUID_0681c275_472b_4097_97b3_f19e4875fdc9, &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SafeRelease<IUpdatableItemSet>(v1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 21);
}
