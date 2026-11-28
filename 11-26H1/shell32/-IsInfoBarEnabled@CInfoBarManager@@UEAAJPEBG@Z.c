/*
 * XREFs of ?IsInfoBarEnabled@CInfoBarManager@@UEAAJPEBG@Z @ 0x18044C580
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

_BOOL8 __fastcall CInfoBarManager::IsInfoBarEnabled(CInfoBarManager *this, const unsigned __int16 *a2)
{
  int BOOLWithREGSAM; // eax
  int v3; // edx
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
                     a2,
                     0,
                     &v5);
  v3 = v5;
  if ( BOOLWithREGSAM < 0 )
    v3 = 0;
  return v3 != 0;
}
