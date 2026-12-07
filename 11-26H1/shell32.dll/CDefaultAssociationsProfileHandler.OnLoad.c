/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyDefaultsForExtension@@YAJXZ
 *     ?ApplyExtraPrompts@@YAJXZ
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?DeleteFileAssociations@CDefaultAssociationsProfileHandler@@AEAAXXZ
 *     ?ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z
 *     ?HasMissingOrVolatileKeys@CDefaultAssociationsProfileHandler@@AEAA_NXZ
 *     ?IsDomainMemberMode@@YA_NXZ
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  LSTATUS DWORD; // eax
  CDefaultAssociationsProfileHandler *v5; // rcx
  LSTATUS v6; // r15d
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  CDefaultAssociationsProfileHandler *v11; // rcx
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  CDefaultAssociationsProfileHandler *v14; // rcx
  unsigned int v15; // ebx
  LSTATUS v17; // eax
  CDefaultAssociationsProfileHandler *v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  CDefaultAssociationsProfileHandler *v23; // rcx
  bool v24; // bl
  CDefaultAssociationsProfileHandler *v25; // rcx
  CDefaultAssociationsProfileHandler *v26; // rcx
  int IsDeviceJoined; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rdx
  CDefaultAssociationsProfileHandler *v33; // rcx
  __int64 v34; // r8
  HSTRING string[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v36[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"DefaultAssociationsOnLoad");
  v36[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v36);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    LODWORD(string[0]) = 0;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\Associations",
              L"FileAssociationsUpdateVersion",
              (unsigned int *)string);
    v6 = DWORD;
    v7 = 0;
    if ( DWORD != -2147024894 )
    {
      v7 = DWORD;
    }
    if ( v7 >= 0 && LODWORD(string[0]) < 0x37 || CDefaultAssociationsProfileHandler::HasMissingOrVolatileKeys(this) )
    {
      if ( *((_BYTE *)this + 17) )
      {
        CDefaultAssociationsProfileHandler::DeleteFileAssociations(v5);
      }
      if ( *((_BYTE *)this + 18) )
      {
        SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
      }
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        55);
      ApplyExtraPrompts(v9, v8, v10);
      if ( v6 == -2147024894 )
      {
        LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded: fileAssociationsUpdateVersion does not exist");
        v12 = CDefaultAssociationsProfileHandler::ExpandFilePathAndApply(v14, v13);
      }
      else
      {
        v12 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v11, (int)string[0]);
      }
      v7 = v12;
      if ( v12 < 0 )
      {
        goto LABEL_15;
      }
      goto LABEL_30;
    }
    if ( v7 < 0 )
    {
      goto LABEL_15;
    }
    goto LABEL_31;
  }
  v7 = 0;
  LODWORD(string[0]) = 0;
  v17 = SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\Shell\\Associations",
          L"FileAssociationsUpdateVersion",
          (unsigned int *)string);
  if ( v17 == -2147024894 )
  {
    v19 = 0;
    LODWORD(string[0]) = 0;
    goto LABEL_23;
  }
  if ( v17 >= 0 )
  {
    v19 = (unsigned int)string[0];
LABEL_23:
    if ( v19 < 0x37 )
    {
      goto LABEL_25;
    }
  }
  if ( !CDefaultAssociationsProfileHandler::HasMissingOrVolatileKeys(this) )
  {
    goto LABEL_31;
  }
LABEL_25:
  if ( *((_BYTE *)this + 17) )
  {
    CDefaultAssociationsProfileHandler::DeleteFileAssociations(v18);
  }
  if ( *((_BYTE *)this + 18) )
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
  }
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\Shell\\Associations",
    L"FileAssociationsUpdateVersion",
    55);
  ApplyExtraPrompts(v21, v20, v22);
  if ( (int)CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v23, (int)string[0]) >= 0 )
  {
LABEL_30:
    ApplyDefaultsForExtension();
  }
LABEL_31:
  v24 = 0;
  string[0] = 0LL;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  if ( (int)CDefaultAssociationsProfileHandler::GetMDMPolicy(v25, string) >= 0 )
  {
    v24 = string[0] != 0LL;
  }
  WindowsDeleteString(string[0]);
  if ( v24 )
  {
    LODWORD(string[0]) = 0;
    IsDeviceJoined = DsrIsDeviceJoined((__int64)string, 0LL);
    v26 = retaddr;
    if ( IsDeviceJoined >= 0 )
    {
      if ( LODWORD(string[0]) )
      {
        goto LABEL_38;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        195LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)IsDeviceJoined);
    }
    if ( IsDomainMemberMode((__int64)v26) )
    {
LABEL_38:
      v30 = CDefaultAssociationsProfileHandler::ApplyMDMPolicy(v26, v28, v29);
      v15 = v30;
      if ( v30 < 0 )
      {
        v31 = 372LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v31,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v30);
        goto LABEL_16;
      }
      goto LABEL_15;
    }
  }
  if ( IsDomainMemberMode((__int64)v26) )
  {
    v30 = CDefaultAssociationsProfileHandler::ApplyGroupPolicy(v33, v32, v34);
    v15 = v30;
    if ( v30 < 0 )
    {
      v31 = 376LL;
      goto LABEL_43;
    }
  }
LABEL_15:
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v36, v7);
  v15 = 0;
LABEL_16:
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v36);
  return v15;
}
