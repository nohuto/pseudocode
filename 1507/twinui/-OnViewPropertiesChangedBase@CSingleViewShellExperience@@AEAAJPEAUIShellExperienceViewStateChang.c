/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006EBF0
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180049A40 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067B80 (-OnViewPropertiesChanging@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180069D20 (-OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UnstashPendingShow@CSingleViewShellExperience@@AEAA?AW4ShowOptions@1@XZ @ 0x18006EA8C (-UnstashPendingShow@CSingleViewShellExperience@@AEAA-AW4ShowOptions@1@XZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18006EABC (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  int v3; // r12d
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdi
  HRESULT v10; // eax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  char v13; // r13
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // rdi
  __int64 *v15; // r15
  int v16; // eax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, _QWORD *); // rax
  __int64 v18; // rdi
  int v19; // eax
  int v20; // r12d
  __int64 v21; // r9
  __int64 v22; // rdi
  __int64 (__fastcall ***v23)(_QWORD, GUID *, _QWORD *); // r13
  HRESULT v24; // eax
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 (__fastcall ***v27)(_QWORD, GUID *, _QWORD *); // r15
  __int64 *v28; // rdi
  int v29; // eax
  __int64 v30; // r15
  int v31; // eax
  __int64 (__fastcall *v32)(CCortanaExperienceManager *, struct CSingleViewShellExperience *); // rdi
  __int64 v33; // rdi
  unsigned int v35; // eax
  __int64 v36; // rcx
  int v37; // r9d
  __int64 v38; // r9
  __int64 v39; // rdx
  char v40; // [rsp+20h] [rbp-59h]
  __int64 v41; // [rsp+28h] [rbp-51h] BYREF
  __int64 v42; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp-41h] BYREF
  __int64 v44; // [rsp+40h] [rbp-39h] BYREF
  int v45; // [rsp+48h] [rbp-31h]
  __int64 *v46; // [rsp+50h] [rbp-29h]
  __int64 (__fastcall ***v47)(_QWORD, GUID *, _QWORD *); // [rsp+58h] [rbp-21h] BYREF
  __int64 (__fastcall ***v48)(_QWORD, GUID *, _QWORD *); // [rsp+60h] [rbp-19h]
  __int64 v49; // [rsp+68h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-9h] BYREF
  HSTRING string; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v49 = -2LL;
  v3 = 0;
  v41 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &v41);
  v5 = v4;
  if ( v4 < 0 )
  {
    v38 = (unsigned int)v4;
    v39 = 610LL;
LABEL_55:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v39,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    return v5;
  }
  if ( !v41 )
  {
    v5 = -2147467259;
    v38 = 2147500037LL;
    v39 = 612LL;
    goto LABEL_55;
  }
  v6 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v41;
  v41 = v6;
  if ( v6 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v42 = 0LL;
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
         *((_QWORD *)this + 5),
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v42);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v44 = 0LL;
    v45 = 0;
    *((_DWORD *)this + 13) = 0;
    *((_DWORD *)this + 14) = 0;
    v9 = v42;
    v46 = &v44;
    v47 = 0LL;
    string = 0LL;
    v10 = WindowsCreateStringReference(L"desiredSize", 0xBu, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      RaiseException(v10, 1u, 0, 0LL);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, string, &v47);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
        v13 = 1;
        goto LABEL_9;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)0x270,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v11);
    v13 = 0;
LABEL_9:
    string = 0LL;
    v14 = v47;
    v15 = v46;
    LODWORD(v41) = 7;
    if ( v47 )
    {
      v16 = (**v47)(v47, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v43);
      v3 = v16;
      if ( v16 < 0 )
      {
        if ( v16 == -2147467262 )
        {
          v17 = v14;
          v3 = 3;
          goto LABEL_13;
        }
        v48 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v14)[2])(v14);
      }
      else
      {
        v48 = v43;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v14)[2])(v14);
        v3 = 7;
      }
      v17 = v48;
    }
    else
    {
      v17 = 0LL;
    }
LABEL_13:
    v18 = *v15;
    *v15 = (__int64)v17;
    v19 = *((_DWORD *)v15 + 2);
    *((_DWORD *)v15 + 2) = v3;
    if ( v18 && ((v19 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    v20 = -2147467261;
    if ( v13 )
    {
      if ( this == (CSingleViewShellExperience *)-52LL )
      {
        v21 = 2147500035LL;
      }
      else
      {
        v43 = 0LL;
        *(_QWORD *)((char *)this + 52) = 0LL;
        if ( v45 == 7 )
        {
          v21 = (*(unsigned int (__fastcall **)(__int64, char *))(*(_QWORD *)v44 + 192LL))(v44, (char *)this + 52);
        }
        else
        {
          v21 = 2147650720LL;
          if ( v45 < 0 )
            v21 = (unsigned int)v45;
        }
      }
      if ( (int)v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x272,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (const char *)v21);
    }
    *((_BYTE *)this + 60) = 0;
    v22 = v42;
    v46 = &v44;
    v23 = 0LL;
    v47 = 0LL;
    string = 0LL;
    v24 = WindowsCreateStringReference(L"fullScreen", 0xAu, &hstringHeader, &string);
    if ( v24 < 0 )
    {
      RaiseException(v24, 1u, 0, 0LL);
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v22 + 48LL))(v22, string, &v47);
      v26 = retaddr;
      if ( v25 >= 0 )
      {
        v40 = 1;
        goto LABEL_23;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      v26,
      (void *)0x276,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v25);
    v40 = 0;
LABEL_23:
    string = 0LL;
    v27 = v47;
    v28 = v46;
    if ( v47 )
    {
      v29 = (**v47)(v47, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v43);
      if ( v29 >= 0 )
      {
        v23 = v43;
LABEL_26:
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v27)[2])(v27);
        goto LABEL_27;
      }
      if ( v29 != -2147467262 )
      {
        LODWORD(v41) = v29;
        goto LABEL_26;
      }
      v23 = v27;
      LODWORD(v41) = 3;
    }
    else
    {
      LODWORD(v41) = 0;
    }
LABEL_27:
    v30 = *v28;
    *v28 = (__int64)v23;
    v31 = *((_DWORD *)v28 + 2);
    *((_DWORD *)v28 + 2) = v41;
    if ( v30 && ((v31 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    if ( v40 )
    {
      if ( this != (CSingleViewShellExperience *)-60LL )
      {
        *((_BYTE *)this + 60) = 0;
        if ( v45 == 7 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v44 + 144LL))(v44, (char *)this + 60);
        }
        else
        {
          v20 = -2147316576;
          if ( v45 < 0 )
            v20 = v45;
        }
      }
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x278,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v20);
    }
    v32 = *(__int64 (__fastcall **)(CCortanaExperienceManager *, struct CSingleViewShellExperience *))(**((_QWORD **)this + 11) + 16LL);
    if ( v32 == CCortanaExperienceManager::OnViewPropertiesChanging )
    {
      CCortanaExperienceManager::OnViewPropertiesChanging(*((CCortanaExperienceManager **)this + 11), this);
    }
    else if ( v32 == CActionCenterExperienceManager::OnViewPropertiesChanging )
    {
      CActionCenterExperienceManager::OnViewPropertiesChanging(*((CActionCenterExperienceManager **)this + 11), this);
    }
    else if ( v32 == CStartExperienceManager::OnViewPropertiesChanging )
    {
      CStartExperienceManager::OnViewPropertiesChanging(*((CStartExperienceManager **)this + 11), this);
    }
    else
    {
      v32(*((CCortanaExperienceManager **)this + 11), this);
    }
    if ( !*((_DWORD *)this + 12) )
    {
      if ( *((_QWORD *)this + 4) )
      {
        *((_DWORD *)this + 12) = 1;
        v35 = CSingleViewShellExperience::UnstashPendingShow((__int64)this);
        *((_QWORD *)this + 9) = 0LL;
        if ( v37 == 1 )
          CSingleViewShellExperience::ShowViewAsync(v36, v35);
      }
    }
    v8 = 0;
    if ( v44 && ((v45 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x269,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v7);
LABEL_42:
  v33 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return v8;
}
