/*
 * XREFs of ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ
 * Callers:
 *     _lambda_1b849ce3d9a2100053364149c9cd2a88_::operator()
 * Callees:
 *     ??0RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z
 *     ?SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetCustomActions(AppCustomizedMenuMap *this)
{
  void **v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  _BYTE v7[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v8[24]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v9[24]; // [rsp+58h] [rbp-40h] BYREF
  char v10[40]; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v12; // [rsp+A0h] [rbp+8h]

  Windows::Data::Input::RadialControllerActions::RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v7);
  try
  {
    Windows::Data::Input::RadialControllerActions::operator=((__int64)v7, (__int64)this + 72);
    v2 = (void **)*((_QWORD *)this + 37);
  }
  catch ( ... )
  {
    v12 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x65E,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v10);
    Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v7);
    return v12;
  }
  v3 = InputGlobalToolHandler::SetCustomActions(v2, (__int64)v9, (__int64)v8, (__int64)v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = InputGlobalToolHandler::SetPerAppCustomActions(*((_QWORD *)this + 37), (__int64 *)this + 22);
    v4 = v3;
    if ( v3 >= 0 )
    {
      Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v7);
      return 0LL;
    }
    v5 = 1634LL;
  }
  else
  {
    v5 = 1632LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v3);
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v7);
  return v4;
}
