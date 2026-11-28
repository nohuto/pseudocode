/*
 * XREFs of ?_GetFolderCLSID@@YAHPEAUICachedPrivateProfile@@PEAU_GUID@@@Z @ 0x1803FF4E0
 * Callers:
 *     ?_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@@@Z @ 0x1803FD528 (-_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFolderCLSID(struct ICachedPrivateProfile *a1, struct _GUID *a2)
{
  wchar_t **v2; // r14
  unsigned int v3; // edi
  int i; // esi
  __int64 v7; // rax
  GUID v8; // xmm0
  PCWSTR psz; // [rsp+30h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-40h] BYREF

  v2 = &off_1806A41A0;
  v3 = 0;
  for ( i = 0; (unsigned __int64)i < 3; ++i )
  {
    if ( (*(int (__fastcall **)(struct ICachedPrivateProfile *, const char *, wchar_t *, _QWORD, _DWORD, PCWSTR *))(*(_QWORD *)a1 + 48LL))(
           a1,
           L".ShellClassInfo",
           *v2,
           0LL,
           0,
           &psz) >= 0 )
    {
      if ( *psz && SHCLSIDFromString(psz, &pclsid) >= 0 )
      {
        if ( i == 2 )
        {
          v7 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&CLSID_CacheFolder.Data1;
          if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&CLSID_CacheFolder.Data1 )
            v7 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)CLSID_CacheFolder.Data4;
          if ( !v7 )
          {
            v8 = CLSID_CacheFolder2;
            goto LABEL_12;
          }
        }
        else
        {
          v8 = pclsid;
LABEL_12:
          v3 = 1;
          *a2 = v8;
        }
      }
      CoTaskMemFree((LPVOID)psz);
    }
    ++v2;
    if ( v3 )
      return v3;
  }
  return v3;
}
