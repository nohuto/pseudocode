/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x180063284
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18007470C (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804FBC90 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V-.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_a5a677192876812c401939a97129d812_@@@Z @ 0x1800744B0 (--$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPE.c)
 */

__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = ActivateExperienceWithPropertySetCore<_lambda_a5a677192876812c401939a97129d812_>(a4);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xDD,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v4,
      a1);
  return v5;
}
