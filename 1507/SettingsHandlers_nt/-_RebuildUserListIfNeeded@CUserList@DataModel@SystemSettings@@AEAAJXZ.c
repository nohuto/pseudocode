/*
 * XREFs of ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D13CC
 * Callers:
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801C3C60 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180023D50 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180029990 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801BA6E4 (--$Start@$$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801BD268 (--1UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ?UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z @ 0x1801CFFA4 (-UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z.c)
 *     ?_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D0654 (-_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z @ 0x1801DB860 (-GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z.c)
 *     ?GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z @ 0x1801DB938 (-GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CUserList::_RebuildUserListIfNeeded(
        SystemSettings::DataModel::CUserList *this)
{
  _DWORD *Value; // rbx
  const char *v3; // rdx
  unsigned int v4; // ecx
  SystemSettings::DataModel::CUserManagerSingleton *v5; // rcx
  int UserCount; // eax
  int v7; // edi
  unsigned int v8; // esi
  SystemSettings::DataModel::CUserManagerSingleton *v9; // rcx
  int User; // eax
  int v11; // eax
  int updated; // eax
  int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // r15
  int v17; // [rsp+30h] [rbp-D8h]
  SystemSettings::DataModel::CUserItem *v18; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v19[2]; // [rsp+40h] [rbp-C8h] BYREF
  struct IUserData *v20; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD TlsValue[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v22[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v19[0] = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v19[0] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  v3 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Fu,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Fu,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        &asc_180277440[479LL - v4],
        this);
  }
  OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::Start<>(
    (struct wil::details::IFailureCallback *)v22,
    (char)v3);
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
    *((_QWORD *)this + 23),
    &v18);
  UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetUserCount(
                v5,
                *(_BYTE *)(*((_QWORD *)this + 8) + 16LL),
                &v19[1]);
  v7 = UserCount;
  if ( UserCount < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEAB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)UserCount);
  if ( v7 >= 0 )
  {
    if ( (_DWORD)v18 == v19[1] )
    {
      v8 = 0;
      if ( v19[1] )
      {
        while ( v7 >= 0 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          User = SystemSettings::DataModel::CUserManagerSingleton::GetUser(
                   v9,
                   *(_BYTE *)(*((_QWORD *)this + 8) + 16LL),
                   v8,
                   &v20);
          v7 = User;
          if ( User < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xEB8,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)User);
          if ( v7 >= 0 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                    *((_QWORD *)this + 23),
                    v8,
                    &v18);
            v7 = v11;
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xEBC,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                (const char *)(unsigned int)v11);
            if ( v7 >= 0 )
            {
              updated = SystemSettings::DataModel::CUserItem::UpdateUser((HSTRING *)v18, v20);
              v7 = updated;
              if ( updated < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xEC0,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                  (const char *)(unsigned int)updated);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          if ( ++v8 >= v19[1] )
            goto LABEL_27;
        }
      }
      else
      {
LABEL_27:
        if ( v7 >= 0 )
          goto LABEL_30;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEB0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)0x80004005LL);
    }
  }
  do
    v13 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
            *((_QWORD *)this + 23),
            0,
            0);
  while ( v13 >= 0 );
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xECE,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v13);
  v7 = 0;
  SystemSettings::DataModel::CUserList::_EnumAllUsers(this);
LABEL_30:
  *((_BYTE *)this + 248) = 1;
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v22, v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v17 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x80u,
      &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
      &asc_180277440[v15],
      this,
      v17);
  }
  OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::~UserListRebuildUserListIfNeeded((OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded *)v22);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(v19);
  return (unsigned int)v7;
}
