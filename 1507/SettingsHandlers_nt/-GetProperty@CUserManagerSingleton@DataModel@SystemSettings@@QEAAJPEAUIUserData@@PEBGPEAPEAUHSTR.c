/*
 * XREFs of ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801DB6F4
 * Callers:
 *     ?DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z @ 0x180197478 (-DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180198FC8 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x1801BF33C (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 *     ?DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0840 (-DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z @ 0x1801C0CB0 (-ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z.c)
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801C3C60 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z @ 0x1801CFFA4 (-UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1801DB798 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetProperty(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        struct IUserData *a2,
        const unsigned __int16 *a3,
        HSTRING *a4)
{
  __int64 v4; // rax
  HRESULT v6; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_QWORD *)a2;
  bstrString = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IUserData *, const unsigned __int16 *, BSTR *, _BYTE *))(v4 + 88))(
         a2,
         a3,
         &bstrString,
         v9);
  if ( v6 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, bstrString);
    v6 = WindowsDuplicateString(string[0], a4);
    SysFreeString(bstrString);
  }
  return (unsigned int)v6;
}
