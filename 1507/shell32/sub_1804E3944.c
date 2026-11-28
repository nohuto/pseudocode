/*
 * XREFs of sub_1804E3944 @ 0x1804E3944
 * Callers:
 *     SHGetUserPictureBytes @ 0x1804E421C (SHGetUserPictureBytes.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall sub_1804E3944(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r9
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"UseDefaultTile",
              a4,
              &v6) < 0 )
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"UseDefaultTile",
      v4,
      &v6);
  return v6;
}
