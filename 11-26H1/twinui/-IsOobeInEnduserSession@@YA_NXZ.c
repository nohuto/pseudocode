/*
 * XREFs of ?IsOobeInEnduserSession@@YA_NXZ @ 0x18027CB90
 * Callers:
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x18027D1A4 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 *     LambdaHelpers::CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___::Invoke @ 0x1803A2B10 (LambdaHelpers--CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___--Invoke.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180094F48 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall IsOobeInEnduserSession(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    (const WCHAR *)L"ContinueOobeInEnduserSession",
    a4,
    &v5);
  return v5 != 0;
}
