/*
 * XREFs of ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1800A7648
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1800A7550 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall InitFromRegistryValue(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // eax
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = a4;
  v6 = a3;
  v4 = dword_1804E0A88;
  if ( !dword_1804E0A88 )
  {
    v7 = 0;
    LODWORD(v6) = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\EnterpriseChrome",
           L"TitleBarChrome",
           0x10u,
           0LL,
           &v7,
           (LPDWORD)&v6) )
    {
      v4 = 1;
    }
    else
    {
      v4 = 2 - (v7 != 0);
    }
    dword_1804E0A88 = v4;
  }
  return v4 == 1;
}
