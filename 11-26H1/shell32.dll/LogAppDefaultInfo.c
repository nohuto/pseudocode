/*
 * XREFs of ?LogAppDefaultInfo@@YAJPEBGZZ
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z
 *     ?NotifyFailure@?$ThreadFailureCallbackFn@V_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_@@@details@wil@@UEAA_NAEBUFailureInfo@3@@Z
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 *     ?SetClearState@@YAJPEBGK@Z
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator()
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 LogAppDefaultInfo(const unsigned __int16 *a1, ...)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]
  va_list va; // [rsp+268h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = StringCchVPrintfW(v5, 0x104uLL, a1, va);
  v3 = v1;
  if ( v1 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateU0z_EventWriteTransfer(v2, &AppDefaults_Info, v5);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      643LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v1);
    return v3;
  }
}
