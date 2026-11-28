/*
 * XREFs of ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1805BFD60
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801DED64 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1802032E4 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ @ 0x18021B9F8 (-StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1802425FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F0000 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18054982C (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ @ 0x1805BE4A8 (--1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1805BE52C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1805BED54 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1805BF218 (-ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     McTemplateU0d_EventWriteTransfer @ 0x1805C1194 (McTemplateU0d_EventWriteTransfer.c)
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
  _BYTE v13[16]; // [rsp+180h] [rbp-28h] BYREF

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileCreated", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"DefaultAssociationsOnCreate");
  v12[0] = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnCreate::StartActivity((OpenWithTelemetry::DefaultAssociationsOnCreate *)v12);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v4,
      &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Start,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  ApplyExtraPrompts(v4, v3, v5);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
    v8 = CDefaultAssociationsProfileHandler::ExpandFilePathAndApply(v7, v6);
  else
    v8 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
           v7,
           L"%windir%\\system32\\oemdefaultassociations.xml",
           0);
  v10 = 0;
  if ( v8 != -2147024894 )
    v10 = v8;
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
    McTemplateU0d_EventWriteTransfer(
      v9,
      &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Stop,
      (unsigned int)v10);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v12, 0);
  OpenWithTelemetry::DefaultAssociationsOnCreate::~DefaultAssociationsOnCreate((OpenWithTelemetry::DefaultAssociationsOnCreate *)v12);
  return (unsigned int)v10;
}
