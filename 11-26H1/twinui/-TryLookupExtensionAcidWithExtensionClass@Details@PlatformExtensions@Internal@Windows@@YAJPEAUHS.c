/*
 * XREFs of ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801A08CC
 * Callers:
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801A0774 (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001C80C (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18019C1FC (--0-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$.c)
 *     ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x18019CD28 (-ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING.c)
 *     ??1TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAA@XZ @ 0x18019FA74 (--1TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensio.c)
 *     ?StartActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEAUHSTRING__@@0@Z @ 0x1801A00C0 (-StartActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@Plat.c)
 *     ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z @ 0x1801A01C8 (-Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExten.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::TryLookupExtensionAcidWithExtensionClass(
        HSTRING this,
        HSTRING a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v5; // ebx
  unsigned __int16 *v7; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v11[15]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v12[42]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v8 = a2;
  v7 = a3;
  v9 = 128LL;
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"TryLookupExtensionAcidWithExtensionClass");
  v12[0] = &Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::`vftable';
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::StartActivity(
    (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass *)v12,
    this,
    v8);
  *v7 = 0;
  v11[0] = &wistd::__function::__func<_lambda_37af402d67088c3b331ffa5ae7b1e589_,long (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)>::`vftable';
  v11[1] = &v8;
  v11[2] = &v7;
  v11[3] = &v9;
  v11[4] = v12;
  v11[13] = v11;
  v5 = Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration(this, (__int64)v10);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v10);
  if ( v5 >= 0 )
  {
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::Stop(
      (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass *)v12,
      (const WCHAR *)v7);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E0,
      (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v5);
  }
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::~TryLookupExtensionAcidWithExtensionClass((Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass *)v12);
  return (unsigned int)v5;
}
