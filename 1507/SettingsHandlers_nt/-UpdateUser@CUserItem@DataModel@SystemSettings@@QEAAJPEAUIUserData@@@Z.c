/*
 * XREFs of ?UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z @ 0x1801CFFA4
 * Callers:
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D13CC (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800B7BE4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18015D2FC (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18019A818 (-CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z.c)
 *     ??$Start@$$$V@UserItemUpdateUser@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801BA6A4 (--$Start@$$$V@UserItemUpdateUser@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x1801C3438 (-GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801DB6F4 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CUserItem::UpdateUser(HSTRING *this, struct IUserData *a2)
{
  SystemSettings::DataModel::CUserManagerSingleton *v4; // rcx
  int Property; // eax
  int v6; // ebx
  int v7; // eax
  int UserListSubtitle; // eax
  SystemSettings::DataModel::CUserManagerSingleton *v9; // rcx
  int v10; // eax
  HSTRING v12; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v13; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING v14[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v15[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v14[1] = (HSTRING)-2LL;
  v14[0] = 0LL;
  OtherUsersPageTelemetry::UserItemUpdateUser::Start<>((struct wil::details::IFailureCallback *)v15, (char)a2);
  Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v4, a2, L"SID", v14);
  v6 = Property;
  if ( Property < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)Property);
  if ( v6 >= 0 )
  {
    v7 = -(int)Windows::Internal::String::CompareOrdinal(this + 34, v14);
    v6 = v7 != 0 ? 0x80004005 : 0;
    if ( v7 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v6);
    if ( v6 >= 0 && this[31] != (HSTRING)a2 )
    {
      this[31] = (HSTRING)a2;
      v13 = 0LL;
      UserListSubtitle = SystemSettings::DataModel::CUserItem::GetUserListSubtitle(
                           (SystemSettings::DataModel::CUserItem *)this,
                           a2,
                           &v13);
      v6 = UserListSubtitle;
      if ( UserListSubtitle < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD28,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)UserListSubtitle);
      if ( v6 >= 0 )
      {
        if ( (unsigned int)Windows::Internal::String::CompareOrdinal(this + 33, &v13) )
        {
          Windows::Internal::String::Initialize(this + 33, &v13);
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803003A0);
        }
        v12 = 0LL;
        v10 = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v9, a2, L"username", &v12);
        v6 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD32,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
            (const char *)(unsigned int)v10);
        if ( v6 >= 0 && (unsigned int)Windows::Internal::String::CompareOrdinal(this + 32, &v12) )
        {
          Windows::Internal::String::Initialize(this + 32, &v12);
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Description");
        }
        Windows::Internal::String::~String(&v12);
      }
      Windows::Internal::String::~String(&v13);
    }
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, v6);
  v15[0] = &OtherUsersPageTelemetry::UserItemUpdateUser::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v15);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v15);
  Windows::Internal::String::~String(v14);
  return (unsigned int)v6;
}
