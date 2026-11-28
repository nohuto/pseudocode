/*
 * XREFs of ?_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z @ 0x1804FDFEC
 * Callers:
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x1804FE0A8 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x1804FE3C4 (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetKnownFolderMatchForSQMFromItem(struct IShellItem *a1)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  char v5; // [rsp+68h] [rbp+10h] BYREF
  void *SecuritySet; // [rsp+70h] [rbp+18h] BYREF

  v2 = 9;
  v3 = 0;
  do
  {
    if ( v3 >= 0xA )
      break;
    if ( SHGetKnownFolderItem(
           (&off_1806AD5D0)[2 * v3],
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &SecuritySet) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellItem *, void *, __int64, char *))a1->lpVtbl->Compare)(
              a1,
              SecuritySet,
              0x10000000LL,
              &v5) )
        v2 = *((_DWORD *)&(&off_1806AD5D0)[2 * v3] + 2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
    }
    ++v3;
  }
  while ( v2 == 9 );
  return v2;
}
