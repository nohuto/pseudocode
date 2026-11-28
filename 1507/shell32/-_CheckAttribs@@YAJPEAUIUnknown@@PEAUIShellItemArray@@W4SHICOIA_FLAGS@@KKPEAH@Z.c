/*
 * XREFs of ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x18023AF8C
 * Callers:
 *     ?_CanDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023A640 (-_CanDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x18023A670 (-_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetItemArrayOfSelection @ 0x1804EE774 (SHGetItemArrayOfSelection.c)
 */

__int64 __fastcall _CheckAttribs(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  int v6; // esi
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  v9 = 0;
  if ( (int)SHGetItemArrayOfSelection(a1, a2, 0LL, &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 3LL, 32LL, &v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  LOBYTE(v6) = v9 != 32;
  result = 0LL;
  *a6 = v6;
  return result;
}
