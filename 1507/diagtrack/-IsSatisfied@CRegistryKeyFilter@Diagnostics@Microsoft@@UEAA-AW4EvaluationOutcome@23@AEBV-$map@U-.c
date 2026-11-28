/*
 * XREFs of ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B6660
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x180011434 (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180019F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$ScopeExit@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@0@$$QEAV_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@Z @ 0x180026C9C (--$ScopeExit@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1dfeb.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_5ad487540da3884f91ec97a5d2574c70_@@@details@wil@@QEAA@XZ @ 0x1800B7DFC (--1-$ScopeExitFn@V_lambda_5ad487540da3884f91ec97a5d2574c70_@@@details@wil@@QEAA@XZ.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1800DB63C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA?AW4EvaluationOutcome@23@JW4FilterComparisonOperator@23@@Z @ 0x1800DC9B0 (-EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA-AW4EvaluationOutcome@23@JW4FilterCom.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied(__int64 a1)
{
  BYTE *v2; // rbx
  int v3; // edi
  const WCHAR *v4; // rdx
  unsigned __int32 v5; // eax
  unsigned int v6; // edi
  LSTATUS v7; // eax
  LSTATUS v8; // ebx
  signed int LastError; // eax
  unsigned __int64 v10; // rcx
  LSTATUS v12; // eax
  LSTATUS v13; // ebx
  signed int v14; // eax
  unsigned __int64 v15; // rcx
  const WCHAR *v16; // r14
  const WCHAR *v17; // rdx
  unsigned __int32 v18; // eax
  int v19; // eax
  LSTATUS v20; // eax
  LSTATUS v21; // ebx
  signed int v22; // eax
  unsigned __int64 v23; // rcx
  LSTATUS v24; // eax
  LSTATUS v25; // ebx
  signed int v26; // eax
  unsigned __int64 v27; // rcx
  BYTE *v28; // r15
  unsigned __int32 v29; // eax
  DWORD v30; // edx
  void **ValueFromRegKeyQueryResult; // rax
  unsigned int v32; // edi
  LSTATUS v33; // eax
  LSTATUS v34; // ebx
  signed int v35; // eax
  unsigned __int64 v36; // rcx
  unsigned int v37; // r14d
  LSTATUS v38; // eax
  LSTATUS v39; // ebx
  signed int v40; // eax
  unsigned __int64 v41; // rcx
  LSTATUS v42; // eax
  LSTATUS v43; // ebx
  signed int v44; // eax
  unsigned __int64 v45; // rcx
  int v46; // [rsp+30h] [rbp-D8h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-D4h] BYREF
  __int128 phkResult; // [rsp+38h] [rbp-D0h] BYREF
  int *v49; // [rsp+48h] [rbp-C0h]
  DWORD Type; // [rsp+50h] [rbp-B8h] BYREF
  int v51; // [rsp+54h] [rbp-B4h] BYREF
  _BYTE v52[32]; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *v53; // [rsp+78h] [rbp-90h]
  __int64 v54; // [rsp+80h] [rbp-88h]
  wchar_t String1[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v56; // [rsp+98h] [rbp-70h]
  unsigned __int64 v57; // [rsp+A0h] [rbp-68h]
  void *v58; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v60; // [rsp+C0h] [rbp-48h]
  void *v61[3]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v62; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v54 = -2LL;
  v46 = 0;
  v51 = 0;
  *(_QWORD *)&phkResult = a1;
  *((_QWORD *)&phkResult + 1) = &v46;
  v49 = &v51;
  wil::ScopeExit<_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_>((__int64)v52, &phkResult);
  *(_QWORD *)&phkResult = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  *((_QWORD *)&phkResult + 1) = 0LL;
  cbData = 0;
  Type = 0;
  v2 = 0LL;
  v53 = 0LL;
  v3 = 0;
  v57 = 7LL;
  v56 = 0LL;
  String1[0] = 0;
  v4 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  v5 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v4, 0, 0x20019u, (PHKEY)&phkResult + 1);
  if ( v5 )
    goto LABEL_109;
  if ( *(_DWORD *)(a1 + 132) == 11
    && !(unsigned int)std::wstring::compare((_QWORD *)(a1 + 96), &psz)
    && !*(_DWORD *)(a1 + 128) )
  {
    v6 = 1;
    v46 = 1;
    if ( v57 >= 8 )
      operator delete(*(void **)String1);
    v57 = 7LL;
    v56 = 0LL;
    String1[0] = 0;
    operator delete[](0LL);
    *(_QWORD *)&phkResult = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    if ( *((_QWORD *)&phkResult + 1) )
    {
      v7 = RegCloseKey(*((HKEY *)&phkResult + 1));
      v8 = v7;
      if ( v7 )
        SetLastError(v7);
      if ( v8 )
      {
        LastError = GetLastError();
        v10 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v10 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v10);
        __debugbreak();
      }
      *((_QWORD *)&phkResult + 1) = 0LL;
    }
LABEL_17:
    wil::details::ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>::~ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>(v52);
    return v6;
  }
  if ( *(_DWORD *)(a1 + 132) == 12
    && !(unsigned int)std::wstring::compare((_QWORD *)(a1 + 96), &psz)
    && !*(_DWORD *)(a1 + 128) )
  {
    v46 = 0;
    if ( v57 >= 8 )
      operator delete(*(void **)String1);
    v57 = 7LL;
    v56 = 0LL;
    String1[0] = 0;
    operator delete[](0LL);
    *(_QWORD *)&phkResult = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    if ( *((_QWORD *)&phkResult + 1) )
    {
      v12 = RegCloseKey(*((HKEY *)&phkResult + 1));
      v13 = v12;
      if ( v12 )
        SetLastError(v12);
      if ( v13 )
      {
        v14 = GetLastError();
        v15 = (unsigned __int16)v14 | 0x80070000;
        if ( v14 <= 0 )
          v15 = (unsigned int)v14;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v15);
        __debugbreak();
      }
      *((_QWORD *)&phkResult + 1) = 0LL;
    }
LABEL_31:
    wil::details::ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>::~ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>(v52);
    return 0LL;
  }
  v16 = (const WCHAR *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) < 8uLL )
    v17 = (const WCHAR *)(a1 + 96);
  else
    v17 = *(const WCHAR **)v16;
  v18 = RegQueryValueExW(*((HKEY *)&phkResult + 1), v17, 0LL, 0LL, 0LL, &cbData);
  if ( v18 )
  {
    if ( v18 == 2 )
    {
      v37 = v46;
      if ( *(_DWORD *)(a1 + 132) == 12 )
        v37 = 1;
      v46 = v37;
      if ( v57 >= 8 )
        operator delete(*(void **)String1);
      v57 = 7LL;
      v56 = 0LL;
      String1[0] = 0;
      operator delete[](0LL);
      *(_QWORD *)&phkResult = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      if ( *((_QWORD *)&phkResult + 1) )
      {
        v38 = RegCloseKey(*((HKEY *)&phkResult + 1));
        v39 = v38;
        if ( v38 )
          SetLastError(v38);
        if ( v39 )
        {
          v40 = GetLastError();
          v41 = (unsigned __int16)v40 | 0x80070000;
          if ( v40 <= 0 )
            v41 = (unsigned int)v40;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v41);
          __debugbreak();
        }
        *((_QWORD *)&phkResult + 1) = 0LL;
      }
      goto LABEL_107;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      179LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
      (const char *)v18);
LABEL_109:
    if ( v5 != 2 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        146LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
        (const char *)v5);
      wil::details::ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>::~ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>(v52);
      return 0LL;
    }
    v37 = v46;
    if ( *(_DWORD *)(a1 + 132) == 12 )
      v37 = 1;
    v46 = v37;
    if ( v57 >= 8 )
      operator delete(*(void **)String1);
    v57 = 7LL;
    v56 = 0LL;
    String1[0] = 0;
    operator delete[](0LL);
    *(_QWORD *)&phkResult = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    if ( *((_QWORD *)&phkResult + 1) )
    {
      v42 = RegCloseKey(*((HKEY *)&phkResult + 1));
      v43 = v42;
      if ( v42 )
        SetLastError(v42);
      if ( v43 )
      {
        v44 = GetLastError();
        v45 = (unsigned __int16)v44 | 0x80070000;
        if ( v44 <= 0 )
          v45 = (unsigned int)v44;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v45);
        __debugbreak();
      }
      *((_QWORD *)&phkResult + 1) = 0LL;
    }
LABEL_107:
    wil::details::ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>::~ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>(v52);
    return v37;
  }
  v19 = *(_DWORD *)(a1 + 132);
  if ( v19 != 11 )
  {
    if ( v19 == 12 )
    {
      v46 = 0;
      if ( v57 >= 8 )
        operator delete(*(void **)String1);
      v57 = 7LL;
      v56 = 0LL;
      String1[0] = 0;
      operator delete[](0LL);
      *(_QWORD *)&phkResult = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      if ( *((_QWORD *)&phkResult + 1) )
      {
        v24 = RegCloseKey(*((HKEY *)&phkResult + 1));
        v25 = v24;
        if ( v24 )
          SetLastError(v24);
        if ( v25 )
        {
          v26 = GetLastError();
          v27 = (unsigned __int16)v26 | 0x80070000;
          if ( v26 <= 0 )
            v27 = (unsigned int)v26;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v27);
          __debugbreak();
        }
        *((_QWORD *)&phkResult + 1) = 0LL;
      }
      goto LABEL_31;
    }
    v28 = (BYTE *)operator new[](cbData);
    if ( v28 )
    {
      operator delete[](0LL);
      v2 = v28;
      v53 = v28;
    }
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v16 = *(const WCHAR **)v16;
    v29 = RegQueryValueExW(*((HKEY *)&phkResult + 1), v16, 0LL, &Type, v2, &cbData);
    if ( v29 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        184LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
        (const char *)v29);
    v30 = Type;
    if ( Type != *(_DWORD *)(a1 + 128) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        189LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
        (const char *)0x64A);
    ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(
                                   v61,
                                   v30,
                                   (char *)v2,
                                   cbData);
    std::wstring::operator=((void **)String1, ValueFromRegKeyQueryResult);
    if ( v62 >= 8 )
      operator delete(v61[0]);
    if ( Type )
    {
      if ( Type <= 2 )
      {
LABEL_78:
        v3 = 1;
        goto LABEL_80;
      }
      if ( Type != 3 )
      {
        if ( Type == 4 )
        {
          v3 = 8;
LABEL_80:
          v62 = 7LL;
          v61[2] = 0LL;
          LOWORD(v61[0]) = 0;
          std::wstring::assign(v61, (char *)&psz, 0LL);
          v60 = 7LL;
          v59 = 0LL;
          LOWORD(v58) = 0;
          std::wstring::assign(&v58, (char *)&psz, 0LL);
          v32 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(String1, v3, *(_DWORD *)(a1 + 132));
          if ( v60 >= 8 )
            operator delete(v58);
          v60 = 7LL;
          v59 = 0LL;
          LOWORD(v58) = 0;
          if ( v62 >= 8 )
            operator delete(v61[0]);
          v6 = Microsoft::Diagnostics::IFilter::EvaluateComparisonResult(v32, *(unsigned int *)(a1 + 132));
          v46 = v6;
          if ( v57 >= 8 )
            operator delete(*(void **)String1);
          v57 = 7LL;
          v56 = 0LL;
          String1[0] = 0;
          operator delete[](v2);
          *(_QWORD *)&phkResult = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
          if ( *((_QWORD *)&phkResult + 1) )
          {
            v33 = RegCloseKey(*((HKEY *)&phkResult + 1));
            v34 = v33;
            if ( v33 )
              SetLastError(v33);
            if ( v34 )
            {
              v35 = GetLastError();
              v36 = (unsigned __int16)v35 | 0x80070000;
              if ( v35 <= 0 )
                v36 = (unsigned int)v35;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v36);
              __debugbreak();
            }
            *((_QWORD *)&phkResult + 1) = 0LL;
          }
          goto LABEL_17;
        }
        if ( Type != 5 )
        {
          if ( Type > 7 )
          {
            if ( Type == 11 )
              v3 = 10;
            goto LABEL_80;
          }
          goto LABEL_78;
        }
      }
    }
    v3 = 14;
    goto LABEL_80;
  }
  v46 = 1;
  if ( v57 >= 8 )
    operator delete(*(void **)String1);
  v57 = 7LL;
  v56 = 0LL;
  String1[0] = 0;
  operator delete[](0LL);
  *(_QWORD *)&phkResult = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  if ( *((_QWORD *)&phkResult + 1) )
  {
    v20 = RegCloseKey(*((HKEY *)&phkResult + 1));
    v21 = v20;
    if ( v20 )
      SetLastError(v20);
    if ( v21 )
    {
      v22 = GetLastError();
      v23 = (unsigned __int16)v22 | 0x80070000;
      if ( v22 <= 0 )
        v23 = (unsigned int)v22;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v23);
      __debugbreak();
    }
    *((_QWORD *)&phkResult + 1) = 0LL;
  }
  wil::details::ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>::~ScopeExitFn<_lambda_5ad487540da3884f91ec97a5d2574c70_>(v52);
  return 1LL;
}
