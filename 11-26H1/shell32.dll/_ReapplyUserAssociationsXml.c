/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z
 * Callees:
 *     ??$Start@$$V@SetDefaultProgramLogOn@OpenWithTelemetry@@SA?AV01@XZ
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?IsGeneratedProgId@@YA_NPEBG@Z
 *     ?IsProgIdInList@@YA_NPEBG0@Z
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     TestHook_ShouldUseAltProgId
 *     UserAssocSetWindowsDefault
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _ReapplyUserAssociationsXml(__int64 a1, __int64 a2, int a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  char ShouldUseAltProgId; // r14
  unsigned __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rdi
  BOOL v13; // ebx
  __int64 v14; // r8
  int UserAssociationChoice; // eax
  PCWSTR v16; // rbx
  __int64 v17; // rax
  const WCHAR *v18; // rdx
  WCHAR *v19; // rbx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  RTL_SRWLOCK v24; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszSrch; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  LPVOID v28[3]; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v29[3]; // [rsp+68h] [rbp-98h] BYREF
  const unsigned __int16 *v30; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v31; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  volatile signed __int32 *v36[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v4 = LoadDefaultAssociationsXml(a1, &v32, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      975LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_30;
  }
  OpenWithTelemetry::SetDefaultProgramLogOn::Start<>((OpenWithTelemetry::SetDefaultProgramLogOn *)v36);
  memset(v28, 0, sizeof(v28));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v28,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      979LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v6);
LABEL_5:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
    OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn(v36);
    goto LABEL_30;
  }
  memset(v29, 0, sizeof(v29));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v29,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      981LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v7);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v29);
    goto LABEL_5;
  }
  ShouldUseAltProgId = TestHook_ShouldUseAltProgId();
  v10 = 0LL;
  v11 = v32;
  while ( v10 < v33 )
  {
    v12 = *(_QWORD *)(v11 + 8 * v10);
    if ( !IsGeneratedProgId((const unsigned __int16 *)(v12 + 1040)) )
    {
      pszSrch = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v13 = !IsFileExt((const unsigned __int16 *)v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszSrch);
      v26 = -1LL;
      v27 = -1LL;
      UserAssociationChoice = GetUserAssociationChoice(v13, (const unsigned __int16 *)v12, v14, (void **)&pszSrch);
      v16 = pszSrch;
      if ( UserAssociationChoice == -2147023741
        || UserAssociationChoice == -2147024894
        || UserAssociationChoice >= 0 && a3 <= *(_DWORD *)(v12 + 1120) && IsProgIdInList(pszSrch, (PCWSTR)(v12 + 1124)) )
      {
        if ( !*(_WORD *)(v12 + 1906) || (v17 = 1906LL, !ShouldUseAltProgId) )
        {
          v17 = 1040LL;
        }
        v18 = &pszStart;
        if ( v16 )
        {
          v18 = v16;
        }
        v19 = (WCHAR *)(v17 + v12);
        LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v18, v17 + v12);
        UserAssocSetWindowsDefault(v20, (WCHAR *)v12, v19, 0);
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v28,
                (__int64)L"%s%s",
                (__int64)v19,
                (__int64)L";");
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 1001LL;
          goto LABEL_28;
        }
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v29,
                (__int64)L"%s%s",
                v12,
                (__int64)L";");
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 1002LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
            (const char *)(unsigned int)v21);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszSrch);
          goto LABEL_8;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszSrch);
    }
    ++v10;
  }
  v30 = (const unsigned __int16 *)v28[0];
  v31 = (const unsigned __int16 *)v29[0];
  LODWORD(v24.Ptr) = 2;
  OpenWithTelemetry::SetDefaultProgramLogOn::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
    (OpenWithTelemetry::SetDefaultProgramLogOn *)v36,
    v8,
    &v24,
    &v31,
    &v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
  OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn(v36);
  v5 = 0;
LABEL_30:
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v32);
  return v5;
}
