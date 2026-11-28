/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180203C9C
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z @ 0x1802030D4 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x18004C520 (--1-$CSimplePointerArray@UAssociationFileElement@@V-$CTPolicyCoTaskMem@UAssociationFileElement@@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180171528 (-IsFileExt@@YAHPEBG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801D9BD4 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1801D9BD4.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1801EA0A8 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     TestHook_ShouldUseAltProgId @ 0x1802815B4 (TestHook_ShouldUseAltProgId.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18054982C (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ??$Start@$$V@SetDefaultProgramLogOn@OpenWithTelemetry@@SA?AV01@XZ @ 0x1805BE2A0 (--$Start@$$V@SetDefaultProgramLogOn@OpenWithTelemetry@@SA-AV01@XZ.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x1805BE2D8 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z.c)
 *     ??1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ @ 0x1805BE4D4 (--1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsGeneratedProgId@@YA_NPEBG@Z @ 0x1805BF784 (-IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x1805BF8A0 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     UserAssocSetWindowsDefault @ 0x1805C11EC (UserAssocSetWindowsDefault.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1805C7E14 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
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
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  PCWSTR pszSrch; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  void *v27[3]; // [rsp+50h] [rbp-B0h] BYREF
  void *v28[5]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  _BYTE v33[336]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v4 = LoadDefaultAssociationsXml(a1, &v29, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CF,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_30;
  }
  OpenWithTelemetry::SetDefaultProgramLogOn::Start<>((OpenWithTelemetry::SetDefaultProgramLogOn *)v33);
  memset(v27, 0, sizeof(v27));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v27,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D3,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v6);
LABEL_5:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v27);
    OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn((OpenWithTelemetry::SetDefaultProgramLogOn *)v33);
    goto LABEL_30;
  }
  memset(v28, 0, 24);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v28,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D5,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v7);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
    goto LABEL_5;
  }
  ShouldUseAltProgId = TestHook_ShouldUseAltProgId();
  v10 = 0LL;
  v11 = v29;
  while ( v10 < v30 )
  {
    v12 = *(_QWORD *)(v11 + 8 * v10);
    if ( !IsGeneratedProgId((const unsigned __int16 *)(v12 + 1040)) )
    {
      pszSrch = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v13 = !IsFileExt((const unsigned __int16 *)v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszSrch);
      v25 = -1LL;
      v26 = -1LL;
      UserAssociationChoice = GetUserAssociationChoice(v13, (const unsigned __int16 *)v12, v14, (void **)&pszSrch);
      v16 = pszSrch;
      if ( UserAssociationChoice == -2147023741
        || UserAssociationChoice == -2147024894
        || UserAssociationChoice >= 0 && a3 <= *(_DWORD *)(v12 + 1120) && IsProgIdInList(pszSrch, (PCWSTR)(v12 + 1124)) )
      {
        if ( !*(_WORD *)(v12 + 1906) || (v17 = 1906LL, !ShouldUseAltProgId) )
          v17 = 1040LL;
        v18 = &pszStart;
        if ( v16 )
          v18 = v16;
        v19 = v17 + v12;
        LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v18, v17 + v12);
        UserAssocSetWindowsDefault(v20, v12, v19, 0LL);
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(v27);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 1001LL;
          goto LABEL_28;
        }
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(v28);
        v5 = v21;
        if ( v21 < 0 )
        {
          v22 = 1002LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
            (const char *)(unsigned int)v21);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszSrch);
          goto LABEL_8;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszSrch);
    }
    ++v10;
  }
  v28[3] = v27[0];
  v28[4] = v28[0];
  OpenWithTelemetry::SetDefaultProgramLogOn::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
    (OpenWithTelemetry::SetDefaultProgramLogOn *)v33,
    v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v27);
  OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn((OpenWithTelemetry::SetDefaultProgramLogOn *)v33);
  v5 = 0;
LABEL_30:
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v29);
  return v5;
}
