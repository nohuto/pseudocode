/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1805051A0
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x180504EEC (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     GetShellFolderTypeFromItem @ 0x1800644A0 (GetShellFolderTypeFromItem.c)
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z @ 0x1805050E0 (-_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z.c)
 *     ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z @ 0x1805052E4 (-_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180515390 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall SQM::_GetSQMIDForFolderTypeContainerFromItem(IUnknown *punk, struct IShellItem *a2)
{
  unsigned int SQMIDFromArray; // esi
  LPWSTR ExtensionW; // rax
  const WCHAR *v5; // rax
  const unsigned __int16 *v6; // rdx
  LPCWSTR pszPath; // [rsp+20h] [rbp-48h] BYREF
  void *v9; // [rsp+28h] [rbp-40h] BYREF
  GUID v10; // [rsp+30h] [rbp-38h] BYREF

  SQMIDFromArray = 3;
  if ( SQM::_IsFilteredSet((SQM *)punk, a2) )
  {
    return 7;
  }
  else if ( (int)GetShellFolderTypeFromItem(punk, &v10) >= 0
         && (int)SHGetFolderTypeDescription(&v10, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPCWSTR *))(*(_QWORD *)v9 + 48LL))(v9, &pszPath) >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      if ( ExtensionW && *ExtensionW )
        v5 = ExtensionW + 1;
      else
        v5 = pszPath;
      SQMIDFromArray = SQM::_FindSQMIDFromArray(v5, 0LL, 6u, (__int64)&off_1806AE440);
      if ( SQMIDFromArray == -1 )
        SQMIDFromArray = 5;
      if ( ((SQMIDFromArray - 3) & 0xFFFFFFFD) == 0 && IsItemUnderStorageProvider((struct IShellItem *)punk, v6) )
        SQMIDFromArray = 8;
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return SQMIDFromArray;
}
