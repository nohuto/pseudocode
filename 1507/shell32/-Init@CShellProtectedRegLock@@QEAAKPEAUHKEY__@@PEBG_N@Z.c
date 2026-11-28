/*
 * XREFs of ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x180583C78
 * Callers:
 *     SHDeleteProtectedValue @ 0x180583FF0 (SHDeleteProtectedValue.c)
 *     SHSetProtectedValue @ 0x180584148 (SHSetProtectedValue.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800359B4 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

LSTATUS __fastcall CShellProtectedRegLock::Init(HKEY *this, HKEY a2, const unsigned __int16 *a3)
{
  if ( (int)SHQueryToken<_TOKEN_USER>(this, (DWORD)a2, 0, this) >= 0 )
    return RegCreateKeyExW(a2, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, this + 1, 0LL);
  else
    return 8;
}
