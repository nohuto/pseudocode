/*
 * XREFs of ?IsForcedFullScreenCompatModeEnabled@FullScreenPositioner@@CA_NXZ @ 0x180066DF0
 * Callers:
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositioner@@CA_NPEAUIApplicationView@@@Z @ 0x180066E48 (-IsFullScreenCompatQuirkedApp@FullScreenPositioner@@CA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall FullScreenPositioner::IsForcedFullScreenCompatModeEnabled(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // ecx
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_180730E28;
  if ( dword_180730E28 )
    return v4 == 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FullScreen",
              (const WCHAR *)L"IsForcedCompatModeEnabled",
              a4,
              &v6) < 0 )
  {
    v4 = dword_180730E28;
    return v4 == 1;
  }
  if ( !v6 )
  {
    v4 = 2;
    dword_180730E28 = 2;
    return v4 == 1;
  }
  result = 1LL;
  dword_180730E28 = 1;
  return result;
}
