/*
 * XREFs of IsNonClientAreaEnabled @ 0x180063640
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800697D4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

_BOOL8 __fastcall IsNonClientAreaEnabled(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // ecx
  _BOOL8 result; // rax
  int BOOLWithREGSAM; // eax
  int v7; // ecx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_18072F808;
  if ( dword_18072F808 )
    return v4 == 1;
  v8 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     (const WCHAR *)L"EnableNonClientAreaOnStart",
                     a4,
                     &v8);
  v7 = v8;
  if ( BOOLWithREGSAM < 0 )
    v7 = 0;
  if ( !v7 )
  {
    v4 = 2;
    dword_18072F808 = 2;
    return v4 == 1;
  }
  result = 1LL;
  dword_18072F808 = 1;
  return result;
}
