/*
 * XREFs of TagLibraryWithUserSID @ 0x1804F5B44
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x180235F88 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804D43E4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     SHGetUserSid @ 0x180035950 (SHGetUserSid.c)
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall TagLibraryWithUserSID(void *a1, char a2)
{
  int v4; // esi
  BOOL v5; // ebx
  int String; // eax
  LPCWSTR pszStr2; // [rsp+20h] [rbp-20h] BYREF
  __int16 v9; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+90h] [rbp+50h] BYREF
  LPCWSTR pszStr1; // [rsp+98h] [rbp+58h] BYREF

  v4 = SHGetUserSid(a1, (LPWSTR *)&pszStr1);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL))(
           a1,
           17LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v11);
    if ( v4 >= 0 )
    {
      v5 = 1;
      if ( (a2 & 6) != 0 )
      {
        String = IPropertyStore_GetString(v11, (__int64)&PKEY_OwnerSID, (PWSTR *)&pszStr2);
        v4 = String;
        if ( String < 0 )
        {
          if ( String == -2147023728 )
            v4 = 0;
        }
        else
        {
          v5 = 0;
        }
        if ( v4 >= 0 && !v5 && (a2 & 4) != 0 )
          v5 = StrCmpICW(pszStr1, pszStr2) != 0;
        CoTaskMemFree((LPVOID)pszStr2);
      }
      if ( v4 >= 0 )
      {
        if ( v5 )
        {
          v9 = 31;
          v10 = pszStr1;
          v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v11 + 48LL))(
                 v11,
                 &PKEY_OwnerSID,
                 &v9);
        }
        else
        {
          v4 = 1;
        }
        if ( v4 >= 0 && (a2 & 1) == 0 )
          v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)a1 + 144LL))(a1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    LocalFree((HLOCAL)pszStr1);
  }
  return (unsigned int)v4;
}
