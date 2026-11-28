/*
 * XREFs of ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180413410
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180015C8C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z @ 0x180418AF8 (-_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z.c)
 */

__int64 __fastcall CFSTransfer::IsCopySupported(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int *a4)
{
  int v5; // edi
  int IsFileSystemDestination; // ebx
  bool v11; // [rsp+20h] [rbp-58h] BYREF
  int v12; // [rsp+24h] [rbp-54h] BYREF
  int v13; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  *a4 = 0;
  IsFileSystemDestination = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
                              a2,
                              0x40000000LL,
                              &v12);
  if ( IsFileSystemDestination >= 0 )
  {
    if ( v12 == 0x40000000 || IShellItem_IsFilePlaceholder(a2) )
    {
      IsFileSystemDestination = _IsFileSystemDestination(a3, &v11);
      if ( IsFileSystemDestination < 0 )
        return (unsigned int)IsFileSystemDestination;
      if ( v11 )
        *a4 = 1;
    }
    if ( *a4 )
    {
      if ( !*((_DWORD *)this + 210) )
      {
        if ( SHRegGetDWORDW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AlternateCopyPath",
               &v13) >= 0
          && v13 )
        {
          *((_DWORD *)this + 210) = 1;
        }
        else
        {
          *((_DWORD *)this + 210) = 2;
        }
      }
      LOBYTE(v5) = *((_DWORD *)this + 210) != 1;
      *a4 = v5;
    }
  }
  return (unsigned int)IsFileSystemDestination;
}
