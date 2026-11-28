/*
 * XREFs of ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z @ 0x180277E4C
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180288700 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsFolderJunction(struct IShellItem2 *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))a1->lpVtbl->GetAttributes)(
          a1,
          1610612736LL,
          v5)
    && ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, _QWORD *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_NamespaceCLSID,
         v6) >= 0 )
  {
    v3 = v6[0] - *(_QWORD *)&CLSID_ShellFSFolder.Data1;
    if ( v6[0] == *(_QWORD *)&CLSID_ShellFSFolder.Data1 )
      v3 = v6[1] - *(_QWORD *)CLSID_ShellFSFolder.Data4;
    if ( v3 )
      return 1;
  }
  return v2;
}
