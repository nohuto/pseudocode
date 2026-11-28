/*
 * XREFs of ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x18054A75C
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180548480 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 * Callees:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18054A178 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall _DeleteUserChoice(HKEY a1, const unsigned __int16 *a2, char a3, unsigned __int8 a4)
{
  int v4; // ebx
  LSTATUS v6; // eax
  const unsigned __int16 *v7; // rdx
  bool v8; // sf
  const unsigned __int16 *v9; // rdx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  v4 = a4;
  hKey = 0LL;
  v6 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 2u, &hKey);
  v8 = v6 < 0;
  if ( v6 > 0 )
    v8 = 1;
  if ( !v8 )
  {
    if ( a3 )
    {
      SHDeleteProtectedValue(hKey, v7, L"ProgId", v4);
      SHDeleteProtectedValue(hKey, v9, L"Hash", v4);
    }
    else if ( (_BYTE)v4 )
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
