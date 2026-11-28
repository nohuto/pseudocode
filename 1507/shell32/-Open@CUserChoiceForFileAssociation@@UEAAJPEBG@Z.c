/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x180032170
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x1800310F0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 * Callees:
 *     QueryRoamingUserAssocAndVerifyHash @ 0x18001BBC0 (QueryRoamingUserAssocAndVerifyHash.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x180032640 (QueryUserAssocAndVerifyHash.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008929C (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CUserChoiceForFileAssociation::Open(CUserChoiceForFileAssociation *this, const unsigned __int16 *a2)
{
  HKEY v4; // rax
  HKEY v5; // rdi
  __int64 v6; // rdx
  int UserAssocAndVerifyHash; // ebx
  _QWORD v9[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-238h] BYREF

  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v5 = v4;
  if ( !v4 )
  {
    UserAssocAndVerifyHash = -2147024894;
LABEL_5:
    if ( !*((_QWORD *)this + 3)
      && CurrentUserIsConnectedAtLogon()
      && (int)StringCchPrintfW(v10, 0x104uLL, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\FileExts\\%s", a2) >= 0 )
    {
      return (unsigned int)QueryRoamingUserAssocAndVerifyHash((__int64)v10, (__int64)a2, (_QWORD *)this + 3);
    }
    return (unsigned int)UserAssocAndVerifyHash;
  }
  v9[0] = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(v4, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v9);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(0LL, v6, v9[0], a2, (char *)this + 8);
  RegCloseKey(v5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v9);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_5;
  return (unsigned int)UserAssocAndVerifyHash;
}
