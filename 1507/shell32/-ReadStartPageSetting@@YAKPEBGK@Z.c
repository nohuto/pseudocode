/*
 * XREFs of ?ReadStartPageSetting@@YAKPEBGK@Z @ 0x180502564
 * Callers:
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1805DA738 (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReadStartPageSetting(const unsigned __int16 *a1)
{
  LSTATUS ValueFromHKCUHKLM; // eax
  unsigned int v2; // ecx
  const unsigned __int16 *v4; // [rsp+40h] [rbp+8h] BYREF
  DWORD v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = a1;
  v5 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"Start_TrackDocs",
                        24,
                        0LL,
                        &v4,
                        &v5);
  v2 = (unsigned int)v4;
  if ( ValueFromHKCUHKLM )
    return 1;
  return v2;
}
