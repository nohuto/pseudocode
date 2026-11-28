/*
 * XREFs of ?SetInterfaceSafetyOptions@?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@UEAAJAEBU_GUID@@KK@Z @ 0x1804ACC20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::SetInterfaceSafetyOptions(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4)
{
  int (__fastcall ***v7)(_QWORD, __int64, __int64 *); // rdi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 )
    v7 = (int (__fastcall ***)(_QWORD, __int64, __int64 *))(a1 - 16);
  else
    v7 = 0LL;
  if ( (**v7)(v7, a2, &v9) < 0 )
    return 2147500034LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (a3 & 0xFFFFFFFE) != 0 )
    return 2147500037LL;
  *(_DWORD *)(a1 + 8) = a4 & a3 | *(_DWORD *)(a1 + 8) & ~a3;
  return 0LL;
}
