/*
 * XREFs of ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z @ 0x1802C1C00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x1802C620C (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x1802C6BD8 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 */

__int64 __fastcall CMergedFolder::GetDefaultColumnState(CMergedFolder *this, unsigned int a2, unsigned int *a3)
{
  int Folder2; // esi
  CMergedFolder *v6; // rcx
  _DWORD *v7; // r8
  struct IShellFolder2 *v9; // [rsp+20h] [rbp-38h] BYREF

  Folder2 = 0;
  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a2) )
  {
    *v7 = 49;
  }
  else
  {
    Folder2 = CMergedFolder::_GetFolder2(v6, 0LL, 0LL, &v9);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, unsigned int *))v9->lpVtbl->GetDefaultColumnState)(
                  v9,
                  a2,
                  a3);
      ((void (__fastcall *)(struct IShellFolder2 *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)Folder2;
}
