/*
 * XREFs of ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x1802164E4
 * Callers:
 *     ?_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z @ 0x180216928 (-_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z.c)
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180031D14 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z @ 0x18021629C (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CAssocClientElement::_FixNetscapeRegistration(CAssocClientElement *this)
{
  int v2; // ebx
  CAssocClientElement *v3; // rcx
  __int64 v4; // r8
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Clients\\Mail", 0, 0LL, 0, 0x3001Fu, 0LL, &hKey, 0LL) )
  {
    if ( RegCreateKeyExW(hKey, L"Netscape Messenger", 0, 0LL, 1u, 5u, 0LL, &phkResult, &dwDisposition) )
      goto LABEL_7;
    if ( dwDisposition == 2 || (unsigned int)CAssocClientElement::_CreateRepairedNetscapeRegistration(v3, phkResult) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
      v2 = _QuerySourceCreateFromKey(phkResult, 0LL, v4, (struct IQuerySource **)this + 3);
    }
    RegCloseKey(phkResult);
    if ( v2 < 0 )
LABEL_7:
      SHDeleteKeyW(hKey, L"Netscape Messenger");
    RegCloseKey(hKey);
  }
  return (unsigned int)v2;
}
