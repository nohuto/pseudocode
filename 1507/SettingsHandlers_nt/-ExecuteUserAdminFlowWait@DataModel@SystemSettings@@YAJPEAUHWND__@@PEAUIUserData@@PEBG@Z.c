/*
 * XREFs of ?ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z @ 0x1801C0CB0
 * Callers:
 *     ?DoGenericAsyncWork@CChangeUserType@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0680 (-DoGenericAsyncWork@CChangeUserType@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0840 (-DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800413A0 (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800B7BE4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@SA?AV01@XZ @ 0x1801BA764 (--$Start@$$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801DB6F4 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::ExecuteUserAdminFlowWait(
        SystemSettings::DataModel *this,
        struct IUserData *a2,
        struct IUserData *a3,
        const unsigned __int16 *a4)
{
  SystemSettings::DataModel::CUserManagerSingleton *v7; // rcx
  int Property; // eax
  int v9; // ebx
  PCWSTR StringRawBuffer; // rax
  int v11; // eax
  struct _SHELLEXECUTEINFOW *v12; // rdx
  int v13; // eax
  HSTRING string[2]; // [rsp+38h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW v16; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[40]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 v18[264]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+430h] [rbp+328h]

  string[1] = (HSTRING)-2LL;
  string[0] = 0LL;
  UserPageTelemetry::UserTileWaitForAdminFlow::Start<>((struct wil::details::IFailureCallback *)v17, (char)a2);
  Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v7, a2, L"SID", string);
  v9 = Property;
  if ( Property < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC03,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)Property);
  if ( v9 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v11 = StringCchPrintfW(v18, 260LL, L"%s %s", a3, StringRawBuffer);
    v9 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC07,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v11);
    if ( v9 >= 0 )
    {
      v16.cbSize = 112;
      memset_0(&v16.fMask, 0, 0x6CuLL);
      v16.lpVerb = (LPCWSTR)L"runas";
      v16.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
      v16.fMask = 512;
      v16.lpParameters = (LPCWSTR)v18;
      v16.hwnd = (HWND)this;
      v13 = SystemSettings::DataModel::ShellExecuteExWait(&v16, v12);
      v9 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC0A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v13);
    }
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v17, v9);
  v17[0] = &UserPageTelemetry::UserTileWaitForAdminFlow::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v17);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v17);
  Windows::Internal::String::~String(string);
  return (unsigned int)v9;
}
