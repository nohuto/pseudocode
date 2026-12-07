/*
 * XREFs of SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?getAssociationsHashVersion@@YAKXZ
 *     ?GetMachineID@@YAJPEAPEAG@Z
 *     ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 *     memset_0
 */

__int64 __fastcall SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  BOOL v8; // eax
  const unsigned __int16 *v9; // rcx
  int AssociationPath; // eax
  unsigned int v11; // ebx
  int MachineID; // eax
  HKEY *v13; // rax
  HKEY *v14; // rax
  unsigned __int32 Key; // eax
  int v16; // eax
  int SystemTimeFromRegKey; // eax
  __int64 v18; // rdx
  const unsigned __int16 *v19; // rdx
  int AssociationsHashVersion; // eax
  int v21; // eax
  __int64 v22; // rdx
  unsigned __int16 *v23; // rbx
  int v24; // eax
  int v25; // eax
  int v26; // edi
  REGSAM samDesired[2]; // [rsp+28h] [rbp-D8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  PHKEY phkResult; // [rsp+38h] [rbp-C8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-C0h]
  int wHour; // [rsp+48h] [rbp-B8h]
  int wMinute; // [rsp+50h] [rbp-B0h]
  int wSecond; // [rsp+58h] [rbp-A8h]
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v36; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v37; // [rsp+80h] [rbp-80h] BYREF
  struct _SYSTEMTIME v38; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
    a6,
    L"SetDefault-ProgIdAndHash: Association=%ls, ProgId=%ls",
    a4,
    a5);
  memset_0(SubKey, 0, 0x208uLL);
  v8 = IsFileExt(a4);
  AssociationPath = _GetAssociationPath(v9, v8, SubKey);
  v11 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    v37 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v37,
      0LL);
    MachineID = GetMachineID(&v37);
    v11 = MachineID;
    if ( MachineID < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        226LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)MachineID);
LABEL_33:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v37);
      return v11;
    }
    hKey = 0LL;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, v13, 0LL) == 1021 )
    {
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 1u, 0x2001Bu, 0LL, v14, 0LL);
      if ( Key )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                249LL,
                (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                (const char *)Key);
LABEL_8:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        goto LABEL_33;
      }
    }
    v16 = SHRegSetString(hKey, L"UserChoiceLatest\\ProgId", L"ProgId", (BYTE *)&pszDefault);
    if ( (v16 & 0x1FFF0000) == 0x70000 )
    {
      v16 = (unsigned __int16)v16;
    }
    if ( v16 == 1021 )
    {
      SystemTimeFromRegKey = RegSetVolatileString(
                               hKey,
                               L"UserChoiceLatest\\ProgId",
                               L"ProgId",
                               (const BYTE *)&pszDefault);
      v11 = SystemTimeFromRegKey;
      if ( SystemTimeFromRegKey < 0 )
      {
        v18 = 256LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)SystemTimeFromRegKey);
        goto LABEL_8;
      }
      SystemTimeFromRegKey = RegSetVolatileString(hKey, L"UserChoiceLatest\\ProgId", L"ProgId", (const BYTE *)a5);
      v11 = SystemTimeFromRegKey;
      if ( SystemTimeFromRegKey < 0 )
      {
        v18 = 257LL;
        goto LABEL_14;
      }
    }
    else
    {
      SystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoiceLatest\\ProgId", L"ProgId", (BYTE *)a5);
      v11 = SystemTimeFromRegKey;
      if ( SystemTimeFromRegKey < 0 )
      {
        v18 = 261LL;
        goto LABEL_14;
      }
    }
    v38 = 0LL;
    SystemTimeFromRegKey = GetSystemTimeFromRegKey(hKey, v19, &v38);
    v11 = SystemTimeFromRegKey;
    if ( SystemTimeFromRegKey < 0 )
    {
      v18 = 266LL;
      goto LABEL_14;
    }
    v36 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v36,
        0LL);
      AssociationsHashVersion = getAssociationsHashVersion();
      v21 = HashAssociationRotation(AssociationsHashVersion, v37, a3, a4, a5, &v38, &v36);
      v11 = v21;
      if ( v21 < 0 )
      {
        v22 = 271LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v21);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v36);
        goto LABEL_8;
      }
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v36,
        0LL);
      v21 = HashAssociationRotation(1, v37, a3, a4, a5, &v38, &v36);
      v11 = v21;
      if ( v21 < 0 )
      {
        v22 = 275LL;
        goto LABEL_24;
      }
    }
    v23 = v36;
    v24 = SHRegSetString(hKey, L"UserChoiceLatest", L"Hash", (BYTE *)v36);
    if ( (v24 & 0x1FFF0000) == 0x70000 )
    {
      v24 = (unsigned __int16)v24;
    }
    if ( v24 == 1021
      && (v25 = RegSetVolatileString(hKey, L"UserChoiceLatest", L"Hash", (const BYTE *)v23), v26 = v25, v25 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        282LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)v25);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v36);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      v11 = v26;
    }
    else
    {
      wSecond = v38.wSecond;
      wMinute = v38.wMinute;
      wHour = v38.wHour;
      LODWORD(lpdwDisposition) = v38.wDay;
      LODWORD(phkResult) = v38.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v38.wMonth;
      samDesired[0] = v38.wYear;
      LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
        a6,
        L"SetDefault-ProgIdAndHash: UserChoice Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a4,
        a5,
        a3,
        *(_QWORD *)samDesired,
        lpSecurityAttributes,
        phkResult,
        lpdwDisposition,
        wHour,
        wMinute,
        wSecond,
        v23);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v36);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      v11 = 0;
    }
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    215LL,
    (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return v11;
}
