/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1805425A0
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x1805422E8 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18014BCCC (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180388AD8 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z @ 0x1805424D4 (-_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z.c)
 *     ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z @ 0x1805426D8 (-_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SQM::_GetSQMIDForFolderTypeContainerFromItem(struct IShellItem *this, struct IShellItem *a2)
{
  unsigned int v3; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v5; // rax
  unsigned int SQMIDFromArray; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  struct _GUID v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned int)SQM::_IsFilteredSet((SQM *)this, a2) )
  {
    return 7;
  }
  else
  {
    v3 = 3;
    v10 = 0LL;
    if ( (int)GetShellFolderTypeFromItem((IUnknown *)this, &v10) >= 0 )
    {
      v9 = 0LL;
      if ( (int)SHGetFolderTypeDescription(&v10, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v9) >= 0 )
      {
        pszPath = 0LL;
        if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v9 + 48LL))(v9, &pszPath) >= 0 )
        {
          ExtensionW = PathFindExtensionW(pszPath);
          if ( ExtensionW && *ExtensionW )
            v5 = ExtensionW + 1;
          else
            v5 = pszPath;
          SQMIDFromArray = SQM::_FindSQMIDFromArray(v5, 0LL, 6u, (__int64)&off_180627540);
          v3 = 5;
          if ( SQMIDFromArray == -1 || (v3 = SQMIDFromArray, SQMIDFromArray == 5) || SQMIDFromArray == 3 )
          {
            if ( IsItemUnderStorageProvider(this, L"SkyDrive") )
              v3 = 8;
          }
          CoTaskMemFree((LPVOID)pszPath);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return v3;
}
