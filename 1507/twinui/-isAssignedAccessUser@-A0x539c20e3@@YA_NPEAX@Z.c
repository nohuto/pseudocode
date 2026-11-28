/*
 * XREFs of ?isAssignedAccessUser@?A0x539c20e3@@YA_NPEAX@Z @ 0x1800543DC
 * Callers:
 *     ?queryLockdownMode@?A0x539c20e3@@YA?AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z @ 0x1800544C4 (-queryLockdownMode@-A0x539c20e3@@YA-AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180054478 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180503484 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180503624 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?getSidStringFromToken@?A0x539c20e3@@YAPEAGPEAX@Z @ 0x1805036C4 (-getSidStringFromToken@-A0x539c20e3@@YAPEAGPEAX@Z.c)
 */

bool __fastcall `anonymous namespace'::isAssignedAccessUser(HANDLE TokenHandle, void *a2, __int64 a3, unsigned int a4)
{
  void *v5; // rdx
  bool v6; // bl
  const WCHAR *SidStringFromToken; // rax
  unsigned int v9; // r9d
  WCHAR *v10; // rsi
  int v11; // ebx
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // [rsp+20h] [rbp-E0h] BYREF
  HKEY hKey[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v16[264]; // [rsp+60h] [rbp-A0h] BYREF

  memset(hKey, 0, sizeof(hKey));
  if ( (unsigned int)ATL::CRegKey::Open(
                       (ATL::CRegKey *)hKey,
                       HKEY_LOCAL_MACHINE,
                       L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown",
                       a4) )
  {
    v6 = 0;
  }
  else
  {
    memset(v15, 0, 24);
    SidStringFromToken = (const WCHAR *)`anonymous namespace'::getSidStringFromToken(TokenHandle, v5);
    v10 = (WCHAR *)SidStringFromToken;
    v6 = SidStringFromToken
      && (v11 = ATL::CRegKey::Open((ATL::CRegKey *)v15, hKey[0], SidStringFromToken, v9), LocalFree(v10), !v11)
      && (v13 = 260, !(unsigned int)ATL::CRegKey::QueryStringValue((ATL::CRegKey *)v15, v12, v16, &v13))
      && v13 != 0;
    ATL::CRegKey::Close((ATL::CRegKey *)v15);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v6;
}
