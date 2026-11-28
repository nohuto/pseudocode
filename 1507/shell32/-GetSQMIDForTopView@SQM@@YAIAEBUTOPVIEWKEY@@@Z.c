/*
 * XREFs of ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x18050503C
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x18029CFF4 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18029D0DC (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x18042B36C (-GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetTopViewDescription @ 0x180207040 (SHGetTopViewDescription.c)
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z @ 0x1805050E0 (-_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z.c)
 */

__int64 __fastcall SQM::GetSQMIDForTopView(struct _GUID *this, const struct TOPVIEWKEY *a2)
{
  unsigned int SQMIDFromArray; // esi
  const struct SQM::SQMSTRIDPAIR *v4; // [rsp+20h] [rbp-8h]
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  SQMIDFromArray = 23;
  if ( (int)SHGetTopViewDescription(this, (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (__int64)&v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v6 + 80LL))(v6, &pv) >= 0 )
    {
      SQMIDFromArray = SQM::_FindSQMIDFromArray(
                         (LPCWSTR)pv,
                         (const unsigned __int16 *)1,
                         22,
                         (unsigned int)&off_1806AE2E0,
                         v4);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return SQMIDFromArray;
}
