/*
 * XREFs of ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 *     ?ApplyDefaultsForExtension@@YAJXZ
 *     ?ApplyExtraPrompts@@YAJXZ
 *     ?ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0d_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::OnCreate(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  CDefaultAssociationsProfileHandler *v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // ebx
  _QWORD v12[42]; // [rsp+30h] [rbp-178h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+180h] [rbp-28h] BYREF

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileCreated", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"DefaultAssociationsOnCreate");
  v12[0] = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnCreate::StartActivity((OpenWithTelemetry::DefaultAssociationsOnCreate *)v12);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v4, &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Start, v5, 1u, &v13);
  }
  ApplyExtraPrompts(v4, v3, v5);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    v8 = CDefaultAssociationsProfileHandler::ExpandFilePathAndApply(v7, v6);
  }
  else
  {
    v8 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
           v7,
           L"%windir%\\system32\\oemdefaultassociations.xml",
           0);
  }
  v10 = 0;
  if ( v8 != -2147024894 )
  {
    v10 = v8;
  }
  if ( v10 >= 0 )
  {
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      55);
    ApplyDefaultsForExtension();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(
      v9,
      &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Stop,
      (unsigned int)v10);
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v12, 0);
  OpenWithTelemetry::DefaultAssociationsOnCreate::~DefaultAssociationsOnCreate((OpenWithTelemetry::DefaultAssociationsOnCreate *)v12);
  return (unsigned int)v10;
}
