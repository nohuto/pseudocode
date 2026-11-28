/*
 * XREFs of ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x1801BF33C
 * Callers:
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801C3C60 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D0654 (-_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Make@VCChangeUserType@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCChangeUserType@DataModel@SystemSettings@@@12@AEA_NAEAEAEAPEAUIUserData@@@Z @ 0x1801B9398 (--$Make@VCChangeUserType@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Micro.c)
 *     ??$Make@VCRemoveUser@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveUser@DataModel@SystemSettings@@@12@AEA_NAEAEAEAPEAUIUserData@@@Z @ 0x1801B99F8 (--$Make@VCRemoveUser@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Microsoft.c)
 *     ??$Make@VCUserItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserItem@DataModel@SystemSettings@@@12@XZ @ 0x1801B9DF0 (--$Make@VCUserItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCUserItem@Da.c)
 *     ??$Start@$$$V@UserItemCreate@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801BA664 (--$Start@$$$V@UserItemCreate@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1UserItemCreate@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801BD1B8 (--1UserItemCreate@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801BD4DC (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x1801C3438 (-GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801DB6F4 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CUserItem::Create(
        char a1,
        struct IUserData *a2,
        struct SystemSettings::DataModel::CUserItem **a3)
{
  struct IUserData *Value; // rdi
  const char *v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v10; // rcx
  int v11; // ebx
  int Property; // eax
  const WCHAR *v13; // rbx
  const WCHAR *StringRawBuffer; // rax
  int UserListSubtitle; // eax
  SystemSettings::DataModel::CUserManagerSingleton *v16; // rcx
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // r14
  __int64 *v20; // rax
  __int64 v21; // r14
  SystemSettings::DataModel::CUserManagerSingleton *v22; // rdx
  unsigned int v23; // edx
  __int64 v24; // rsi
  __int64 v26; // [rsp+28h] [rbp-E0h]
  unsigned __int8 v27[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h] BYREF
  SystemSettings::DataModel::CUserManagerSingleton *v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  __int64 TlsValue; // [rsp+60h] [rbp-A8h] BYREF
  struct IUserData *v33[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v34[320]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v33[1] = (struct IUserData *)-2LL;
  LOBYTE(v28) = a1;
  v33[0] = a2;
  Value = (struct IUserData *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v30) = -1;
  if ( !Value )
  {
    Value = (struct IUserData *)&TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v30) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  v7 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x72u,
      &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
      &asc_180277440[v9]);
  }
  OtherUsersPageTelemetry::UserItemCreate::Start<>((struct wil::details::IFailureCallback *)v34, (char)v7);
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CUserItem>((__int64 *)&v29);
  v10 = v29;
  v11 = v29 == 0LL ? 0x8007000E : 0;
  if ( !v29 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCDF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v11);
    v10 = v29;
  }
  if ( v11 >= 0 )
  {
    *((_QWORD *)v10 + 31) = a2;
    *((_BYTE *)v29 + 240) = a1;
    Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v10, a2, L"username", (HSTRING *)v29 + 32);
    v11 = Property;
    if ( Property < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCE5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)Property);
    v10 = v29;
  }
  v27[0] = 1;
  if ( v11 >= 0 )
  {
    if ( a1 )
    {
      SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
      v13 = pszUserName;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)v29 + 32), 0LL);
      v27[0] = CompareStringOrdinal(StringRawBuffer, -1, v13, -1, 1) != 2;
      v10 = v29;
    }
    UserListSubtitle = SystemSettings::DataModel::CUserItem::GetUserListSubtitle(v10, a2, (HSTRING *)v10 + 33);
    v11 = UserListSubtitle;
    v16 = retaddr;
    if ( UserListSubtitle < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCF6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)UserListSubtitle);
    if ( v11 >= 0 )
    {
      v17 = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v16, a2, L"SID", (HSTRING *)v29 + 34);
      v11 = v17;
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCFB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v17);
      if ( v11 >= 0 )
      {
        v18 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveUser,bool &,unsigned char &,IUserData * &>(
                &v31,
                (bool *)&v28,
                v27,
                v33);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(
          (__int64 *)v29 + 28,
          (char *)v18);
        v19 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v11 = *((_QWORD *)v29 + 28) == 0LL ? 0x8007000E : 0;
        if ( !*((_QWORD *)v29 + 28) )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD01,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
            (const char *)(unsigned int)v11);
        if ( v11 >= 0 )
        {
          v20 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CChangeUserType,bool &,unsigned char &,IUserData * &>(
                  &v31,
                  (bool *)&v28,
                  v27,
                  v33);
          Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(
            (__int64 *)v29 + 29,
            (char *)v20);
          v21 = v31;
          if ( v31 )
          {
            v31 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          v22 = v29;
          v11 = *((_QWORD *)v29 + 29) == 0LL ? 0x8007000E : 0;
          if ( !*((_QWORD *)v29 + 29) )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xD07,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)v11);
            v22 = v29;
          }
          if ( v11 >= 0 )
          {
            v29 = 0LL;
            *a3 = v22;
          }
        }
      }
    }
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v34, v11);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v23 = 5 * *(_DWORD *)Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    LODWORD(v26) = v11;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x73u,
      &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
      &asc_180277440[v24],
      v26);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  OtherUsersPageTelemetry::UserItemCreate::~UserItemCreate((OtherUsersPageTelemetry::UserItemCreate *)v34);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v30);
  return (unsigned int)v11;
}
