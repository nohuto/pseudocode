/*
 * XREFs of ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?ApplyGroupPolicyFromFile@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z
 * Callees:
 *     ??$ShouldApplyAllAssociations@AEA_N_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA_N$$QEA_N@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsGeneratedProgId@@YA_NPEBG@Z
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z
 *     __security_check_cookie
 *     UserAssocSetWindowsDefault
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ApplyDefaultAssociationsXmlForPolicy(__int64 a1, int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int DWORD; // eax
  char v6; // cl
  unsigned int v7; // r12d
  bool v8; // r13
  bool v9; // r15
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  RTL_SRWLOCK *v14; // r8
  __int64 v15; // rdx
  unsigned __int64 i; // rsi
  __int64 v17; // r14
  __int64 v18; // rcx
  const WCHAR *v19; // r8
  char v21; // [rsp+30h] [rbp-D0h] BYREF
  char v22[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v23; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 *v24[3]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v25[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v27[3]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  unsigned int v32; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v33[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v26 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    LogAppDefaultInfo(L"AppDefaults-Logon-ApplyDefaultAssociationsXmlForPolicy");
  }
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"SetDefaultProgramsForPolicy");
  v33[0] = (volatile signed __int32 *)&OpenWithTelemetry::SetDefaultProgramsForPolicy::`vftable';
  OpenWithTelemetry::SetDefaultProgramsForPolicy::StartActivity((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v33);
  v23 = -1;
  v3 = LoadDefaultAssociationsXml(a1, &v28, &v23);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v32 = 0;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
              L"version",
              &v32);
    if ( (int)(DWORD + 0x80000000) < 0 || (v6 = 1, DWORD == -2147024894) )
    {
      v6 = 0;
    }
    if ( v6 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        903LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)DWORD);
    }
    v7 = v23;
    v8 = (int)v23 > (int)v32;
    v9 = (int)v23 > (int)v32;
    if ( v23 == -1 )
    {
      v9 = 1;
    }
    v22[0] = v9;
    v21 = 1;
    OpenWithTelemetry::SetDefaultProgramsForPolicy::ShouldApplyAllAssociations<bool &,bool>((__int64)v33, v22, &v21);
    memset(v24, 0, sizeof(v24));
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v24,
            &pszStart,
            0xFFFFFFFFFFFFFFFFuLL);
    v4 = v10;
    if ( v10 >= 0 )
    {
      memset(v25, 0, sizeof(v25));
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v25,
              &pszStart,
              0xFFFFFFFFFFFFFFFFuLL);
      v4 = v11;
      if ( v11 >= 0 )
      {
        memset(v27, 0, sizeof(v27));
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v27,
                &pszStart,
                0xFFFFFFFFFFFFFFFFuLL);
        v4 = v12;
        if ( v12 >= 0 )
        {
          for ( i = 0LL; i < v29; ++i )
          {
            v17 = *(_QWORD *)(v28 + 8 * i);
            if ( !IsGeneratedProgId((const unsigned __int16 *)(v17 + 1040)) && (v9 || !*(_BYTE *)(v17 + 1904)) )
            {
              UserAssocSetWindowsDefault(v18, (WCHAR *)v17, (WCHAR *)(v17 + 1040), v26);
              v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      (LPVOID *)v24,
                      (__int64)L"%s%s",
                      v17 + 1040,
                      (__int64)L";");
              v4 = v12;
              if ( v12 < 0 )
              {
                v15 = 925LL;
                goto LABEL_20;
              }
              v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      (LPVOID *)v25,
                      (__int64)L"%s%s",
                      v17,
                      (__int64)L";");
              v4 = v12;
              if ( v12 < 0 )
              {
                v15 = 926LL;
                goto LABEL_20;
              }
              v19 = L"true";
              if ( !*(_BYTE *)(v17 + 1904) )
              {
                v19 = L"false";
              }
              v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      (LPVOID *)v27,
                      (__int64)L"%s%s",
                      (__int64)v19,
                      (__int64)L";");
              v4 = v12;
              if ( v12 < 0 )
              {
                v15 = 927LL;
                goto LABEL_20;
              }
            }
          }
          if ( !v8
            || (v12 = SHRegSetDWORD(
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
                        L"version",
                        v7),
                v4 = v12,
                v12 >= 0) )
          {
            wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
              (__int64)v33,
              v13,
              v14);
            OpenWithTelemetry::SetDefaultProgramsForPolicy::Stop(
              (OpenWithTelemetry::SetDefaultProgramsForPolicy *)v33,
              0,
              (const char *)v25[0],
              v24[0],
              v27[0]);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v27);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v25);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v24);
            v4 = 0;
            goto LABEL_39;
          }
          v15 = 933LL;
        }
        else
        {
          v15 = 916LL;
        }
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v12);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v27);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          914LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        912LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      900LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_39:
  OpenWithTelemetry::SetDefaultProgramsForPolicy::~SetDefaultProgramsForPolicy(v33);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v28);
  return v4;
}
