/*
 * XREFs of ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x180504F90
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x18027C030 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x18029CFF4 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18029D0DC (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z @ 0x1805050E0 (-_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z.c)
 */

__int64 __fastcall SQM::GetSQMIDForFolderTypeKind(struct _GUID *this, const struct _GUID *a2)
{
  unsigned int SQMIDFromArray; // esi
  const struct SQM::SQMSTRIDPAIR *v4; // [rsp+20h] [rbp-8h]
  LPWSTR pszPath; // [rsp+38h] [rbp+10h] BYREF
  void *v6; // [rsp+40h] [rbp+18h] BYREF

  SQMIDFromArray = -1;
  if ( (int)SHGetFolderTypeDescription(this, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPWSTR *))(*(_QWORD *)v6 + 48LL))(v6, &pszPath) >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      SQMIDFromArray = SQM::_FindSQMIDFromArray(pszPath, 0LL, 9, (unsigned int)&off_1806AE240, v4);
      CoTaskMemFree(pszPath);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return SQMIDFromArray;
}
