/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x180032640
 * Callers:
 *     QueryRoamingUserAssocAndVerifyHash @ 0x18001BBC0 (QueryRoamingUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18002E6C0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18002F8F4 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x180032170 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 * Callees:
 *     sub_180032794 @ 0x180032794 (sub_180032794.c)
 *     IsBrowserExtension @ 0x180033BE8 (IsBrowserExtension.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180120C58 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180120DB8 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$Start@AEAPEAGAEAPEBGAEA_NAEAPEAGAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N0AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1802555C8 (--$Start@AEAPEAGAEAPEBGAEA_NAEAPEAGAEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@UserAssocVer.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180258A40 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ClearUserChoice @ 0x180521EFC (ClearUserChoice.c)
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(char a1, __int64 a2, __int64 a3, const WCHAR *a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // rcx
  LPVOID v10; // rax
  __int64 v12; // rcx
  LPCWCH lpString2; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH lpString1[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v16; // [rsp+50h] [rbp-B0h]
  _QWORD v17[40]; // [rsp+60h] [rbp-A0h] BYREF

  v16 = a1;
  lpString1[1] = a4;
  *a5 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, const WCHAR *, LPVOID *))(*(_QWORD *)a3 + 32LL))(
         a3,
         L"UserChoice",
         L"ProgId",
         &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, const WCHAR *, LPCWCH *))(*(_QWORD *)a3 + 32LL))(
           a3,
           L"UserChoice",
           L"Hash",
           lpString1);
    if ( v8 >= 0 )
    {
      lpString2 = 0LL;
      CoTaskMemFree(0LL);
      LOBYTE(v9) = a1;
      v8 = sub_180032794(v9, a4, pv, &lpString2);
      if ( v8 >= 0 )
      {
        if ( CompareStringOrdinal(lpString1[0], -1, lpString2, -1, 0) == 2 )
        {
          v10 = pv;
          pv = 0LL;
          *a5 = v10;
        }
        else
        {
          DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short * &,unsigned short const * &,bool &,unsigned short * &,CMemString<CMemString_PolicyCoTaskMem> &>(
            (struct wil::details::IFailureCallback *)v17,
            (__int64)lpString1,
            (__int64)&lpString2);
          v8 = -2147024894;
          if ( (unsigned __int8)IsBrowserExtension(a4) )
            CAssocHandler::s_AdjustPromptCount(a4, 0LL, 1LL);
          ClearUserChoice(v12, a4);
          wil::ActivityBase<1,70368744177664,5>::Stop(v17, 0LL);
          v17[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
          wil::ActivityBase<1,70368744177664,5>::Destroy(v17);
          wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>(v17);
        }
      }
      CoTaskMemFree((LPVOID)lpString1[0]);
      CoTaskMemFree((LPVOID)lpString2);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
