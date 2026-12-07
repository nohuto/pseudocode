/*
 * XREFs of ?IsOobeInEnduserSession@@YA_NXZ
 * Callers:
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ
 *     LambdaHelpers::CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___::Invoke
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall IsOobeInEnduserSession(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"ContinueOobeInEnduserSession",
    a4,
    &v5);
  return v5 != 0;
}
