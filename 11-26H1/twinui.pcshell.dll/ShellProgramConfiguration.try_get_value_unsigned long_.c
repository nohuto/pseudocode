/*
 * XREFs of ??$try_get_value@K@ShellProgramConfiguration@@QEBA?AV?$optional@K@std@@PEBG@Z
 * Callers:
 *     ?IsStartMenuPrelaunchEnabled@XamlLauncher@@AEBA_NXZ
 * Callees:
 *     ??$get_value_nothrow@K@ShellProgramConfiguration@@QEBAJPEBGAEAK@Z
 */

__int64 __fastcall ShellProgramConfiguration::try_get_value<unsigned long>(HKEY *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v3 = *a1 == 0LL;
  LODWORD(v6) = 0;
  if ( v3 || ShellProgramConfiguration::get_value_nothrow<unsigned long>(a1, a2, &v6) < 0 )
  {
    *(_BYTE *)(a2 + 4) = 0;
  }
  else
  {
    *(_DWORD *)a2 = v6;
    *(_BYTE *)(a2 + 4) = 1;
  }
  return a2;
}
