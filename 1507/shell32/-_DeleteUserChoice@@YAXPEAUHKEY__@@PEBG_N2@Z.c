/*
 * XREFs of ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x180521D68
 * Callers:
 *     ClearUserChoice @ 0x180521EFC (ClearUserChoice.c)
 * Callees:
 *     SHDeleteProtectedValue @ 0x180583FF0 (SHDeleteProtectedValue.c)
 */

void __fastcall _DeleteUserChoice(HKEY a1, const unsigned __int16 *a2, char a3, char a4)
{
  LSTATUS v6; // eax
  bool v7; // sf
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = a1;
  v6 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 2u, &hKey);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( !v7 )
  {
    if ( a3 )
    {
      SHDeleteProtectedValue(hKey);
      SHDeleteProtectedValue(hKey);
    }
    else if ( a4 )
    {
      RegDeleteKeyW(hKey, L"UserChoice");
    }
    else
    {
      SHDeleteValueW(hKey, L"UserChoice", L"ProgId");
      SHDeleteValueW(hKey, L"UserChoice", L"Hash");
    }
    RegCloseKey(hKey);
  }
}
