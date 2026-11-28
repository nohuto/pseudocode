/*
 * XREFs of ?get_Id@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180173760
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::get_Id(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HSTRING *a2)
{
  int String; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rdx
  WCHAR sourceString[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  String = StringCchPrintfW(
             (unsigned __int16 *)sourceString,
             260LL,
             L"SystemSettings_Workplace_CEnrollmentRemoveProfileSetting_%ws",
             *((_QWORD *)this + 24));
  v4 = String;
  if ( String < 0 )
  {
    v5 = 1550LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)String);
    return v4;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( sourceString[v7] );
  String = WindowsCreateString(sourceString, v7, a2);
  v4 = String;
  if ( String < 0 )
  {
    v5 = 1552LL;
    goto LABEL_3;
  }
  return 0LL;
}
