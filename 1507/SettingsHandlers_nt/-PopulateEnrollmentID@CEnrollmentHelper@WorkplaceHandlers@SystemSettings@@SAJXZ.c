/*
 * XREFs of ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801766F8
 * Callers:
 *     ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x180173AD4 (--0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ @ 0x180008300 (--$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA-AV-$shared_ptr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800244F8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180086608 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800996F4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIEnrollment@Enrollment@Management@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIEnrollment@Enrollment@Management@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18016D7B0 (--$ActivateInstance@V-$ComPtr@UIEnrollment@Enrollment@Management@Internal@Windows@@@WRL@Microsof.c)
 *     ??4?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180175AD8 (--4-$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@QEAAAEAV01@$$QEA.c)
 *     ?SetEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z @ 0x180176984 (-SetEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z.c)
 *     ?SetEnrollmentIDWithBraces@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z @ 0x1801769BC (-SetEnrollmentIDWithBraces@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID(void)
{
  _QWORD *v0; // rax
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rdi
  const unsigned __int16 *v7; // rcx
  const unsigned __int16 *v8; // rcx
  HSTRING string; // [rsp+28h] [rbp-29h] BYREF
  HSTRING v11; // [rsp+30h] [rbp-21h] BYREF
  __int64 v12; // [rsp+38h] [rbp-19h] BYREF
  __int64 v13; // [rsp+40h] [rbp-11h] BYREF
  __int64 v14; // [rsp+48h] [rbp-9h] BYREF
  std::_Ref_count_base *v15; // [rsp+50h] [rbp-1h]
  __int64 v16; // [rsp+58h] [rbp+7h]
  unsigned __int16 *v17[4]; // [rsp+60h] [rbp+Fh] BYREF
  unsigned __int16 *v18[4]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v16 = -2LL;
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v0 = std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>(&v14);
    std::shared_ptr<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::operator=(v1, (__int64)v0);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
  }
  v13 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  string = 0LL;
  v2 = Microsoft::WRL::Wrappers::HString::Set(&v11, L"Windows.Internal.Management.Enrollment.Enroller", 0x2Fu);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 58LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_20;
  }
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Management::Enrollment::IEnrollment>>(
         (__int64)v11,
         &v13);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 60LL;
    goto LABEL_12;
  }
  v5 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 88LL))(v5, 4LL, &v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 62LL;
    goto LABEL_12;
  }
  v6 = v12;
  WindowsDeleteString(string);
  string = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, 0LL, &string);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 64LL;
    goto LABEL_12;
  }
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring((__int64)v17);
    v7 = (const unsigned __int16 *)v17;
    if ( v17[3] >= (unsigned __int16 *)8 )
      v7 = v17[0];
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::SetEnrollmentIDWithBraces(v7);
    std::wstring::substr(v17, v18, 1uLL, (unsigned __int64)(v17[2] - 1));
    v8 = (const unsigned __int16 *)v18;
    if ( v18[3] >= (unsigned __int16 *)8 )
      v8 = v18[0];
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::SetEnrollmentID(v8);
    std::wstring::_Tidy(v18, 1, 0LL);
    std::wstring::_Tidy(v17, 1, 0LL);
  }
  v3 = 0;
LABEL_20:
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v11);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v3;
}
