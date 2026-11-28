/*
 * XREFs of ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0
 * Callers:
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801BEC8C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x1801BF33C (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 *     ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0AF0 (-DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C0E80 (-GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2610 (-GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetProperty@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2830 (-GetProperty@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4950 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C55E0 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C5760 (-Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D08DC (-_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetState@CSetupFingerprintPassword@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D0D5C (-_GetState@CSetupFingerprintPassword@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D0ED0 (-_GetState@CSetupPicturePassword@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?get_Description@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D1890 (-get_Description@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D2010 (-get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D42B0 (-get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D4440 (-get_IsEnabled@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D4C50 (-get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D4E00 (-get_IsSetByGroupPolicy@CChangePassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D93D8 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_IsApplicable@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801D9C50 (-get_IsApplicable@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801DBF50 (-OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHIsAccountPasswordBlank@@YA_NPEBG@Z @ 0x1801ED51C (-SHIsAccountPasswordBlank@@YA_NPEBG@Z.c)
 *     SHGetUserName @ 0x1801FDF80 (SHGetUserName.c)
 *     SHGetUserSid @ 0x1801FDFD4 (SHGetUserSid.c)
 *     SHParseUserName @ 0x1801FE034 (SHParseUserName.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  char *v2; // rbx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned __int16 **v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rdx
  bool v14; // al
  LPBYTE v15; // rcx
  unsigned __int64 v16; // [rsp+20h] [rbp-448h]
  LPBYTE bufptr; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v18[256]; // [rsp+40h] [rbp-428h] BYREF
  WCHAR username[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  if ( !*((_BYTE *)this + 424) )
  {
    v2 = (char *)this + 456;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    v4 = SHGetUserSid(v3, v2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = (unsigned int)v4;
      v7 = 548LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)v6);
      return v5;
    }
    v9 = (unsigned __int16 **)((char *)this + 432);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 432);
    *((_QWORD *)this + 55) = -1LL;
    *((_QWORD *)this + 56) = -1LL;
    v11 = SHGetUserName(v10, (char *)this + 432);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 549LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    LODWORD(v16) = 257;
    v11 = SHParseUserName(*v9, v18, v16);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 552LL;
      goto LABEL_7;
    }
    if ( (unsigned int)LsaLookupUserAccountType(0LL, (char *)this + 480) )
    {
      v5 = -2147467259;
      v7 = 553LL;
      v6 = 2147500037LL;
      goto LABEL_4;
    }
    v14 = v18[0] != 0;
    *((_BYTE *)this + 484) = v18[0] != 0;
    if ( v14 )
    {
      *(_WORD *)((char *)this + 485) = 256;
    }
    else
    {
      if ( !NetUserGetInfo(0LL, username, 1u, &bufptr) )
      {
        v15 = bufptr;
        *((_BYTE *)this + 486) = (~bufptr[40] & 0x40) != 0;
        NetApiBufferFree(v15);
      }
      *((_BYTE *)this + 485) = SHIsAccountPasswordBlank(*v9);
    }
    *((_BYTE *)this + 424) = 1;
  }
  return 0LL;
}
