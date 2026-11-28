/*
 * XREFs of ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z @ 0x180069554
 * Callers:
 *     ?DimStart@CStartExperienceManager@@UEAAJXZ @ 0x18001D5A0 (-DimStart@CStartExperienceManager@@UEAAJXZ.c)
 *     ?UnDimStart@CStartExperienceManager@@UEAAJXZ @ 0x18001D5E0 (-UnDimStart@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18001D620 (-OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 *     ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z @ 0x180069B40 (-OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18006A190 (-OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?TakeKeyboardFocus@CStartExperienceManager@@UEAAJE@Z @ 0x1802538E0 (-TakeKeyboardFocus@CStartExperienceManager@@UEAAJE@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x18006FDD0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180071790 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStartExperienceManager::ReactivateHelper(CStartExperienceManager *this, const WCHAR *a2, char a3)
{
  __int64 v3; // rdi
  HSTRING v4; // rsi
  HRESULT v8; // eax
  int v9; // esi
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  HRESULT v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  HRESULT v17; // eax
  __int64 v18; // rdi
  HSTRING v19; // rdi
  struct Windows::Foundation::Collections::IPropertySet *v21; // [rsp+30h] [rbp-50h]
  struct Windows::Foundation::Collections::IPropertySet *v22; // [rsp+38h] [rbp-48h]
  HSTRING v23; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v24[1] = -2LL;
  v23 = 0LL;
  string = 0LL;
  v8 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    RaiseException(v8, 1u, 0, 0LL);
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    v4 = string;
  }
  v23 = 0LL;
  v9 = RoActivateInstance(v4, v24);
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
        - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v10 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
          - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v10 )
    {
      v9 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING *))v24[0])(
             v24[0],
             &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             &v23);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24[0] + 16LL))(v24[0]);
    }
    else
    {
      v23 = (HSTRING)v24[0];
    }
  }
  string = 0LL;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3AF,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    v24[0] = v23;
    if ( v23 )
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v23 + 8LL))(v23);
    string = 0LL;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( aBool[v12] );
    if ( v12 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x1801986BCLL);
    }
    v13 = WindowsCreateStringReference((PCWSTR)L"Bool", v12, &hstringHeader, &string);
    if ( v13 < 0 )
    {
      RaiseException(v13, 1u, 0, 0LL);
      JUMPOUT(0x1801986D7LL);
    }
    LOBYTE(v15) = a3;
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(v24, string, v14, v15);
    v9 = v16;
    string = 0LL;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3B1,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
    else
    {
      string = 0LL;
      do
        ++v11;
      while ( a2[v11] );
      if ( v11 > 0xFFFFFFFF )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x18019870BLL);
      }
      v17 = WindowsCreateStringReference(a2, v11, &hstringHeader, &string);
      if ( v17 < 0 )
      {
        RaiseException(v17, 1u, 0, 0LL);
        JUMPOUT(0x180198726LL);
      }
      v9 = ExperienceManagerUtils::RaiseReactivatedEvent(
             *((ExperienceManagerUtils **)this + 40),
             (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 107),
             *((_QWORD *)this + 37),
             *((HSTRING *)this + 38),
             string,
             v23,
             v21,
             v22);
      string = 0LL;
      if ( v9 >= 0 )
        v9 = 0;
    }
    v18 = v24[0];
    if ( v24[0] )
    {
      v24[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v9;
}
