/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18002E6C0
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

__int64 __fastcall CUserChoiceForUrlAssociation::Open(CUserChoiceForUrlAssociation *this, const unsigned __int16 *a2)
{
  int UserAssocAndVerifyHash; // ebx
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  UserAssocAndVerifyHash = StringCchPrintfW(
                             v8,
                             0x104uLL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_8;
  v7[0] = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             v8,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             v7);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(0LL, v5, v7[0], a2, (char *)this + 8);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v7);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_8:
    if ( !*((_QWORD *)this + 3)
      && CurrentUserIsConnectedAtLogon()
      && (int)StringCchPrintfW(
                v8,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\UrlAssociations\\%s",
                a2) >= 0 )
    {
      return (unsigned int)QueryRoamingUserAssocAndVerifyHash((__int64)v8, (__int64)a2, (_QWORD *)this + 3);
    }
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
