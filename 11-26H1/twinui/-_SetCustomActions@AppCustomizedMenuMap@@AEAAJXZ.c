/*
 * XREFs of ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802448E0
 * Callers:
 *     _lambda_1b849ce3d9a2100053364149c9cd2a88_::operator() @ 0x1802405EC (_lambda_1b849ce3d9a2100053364149c9cd2a88_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x1800F2BCC (--0RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x180100B64 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802400F8 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1802468E4 (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 *     ?SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x180246940 (-SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV-$map@V-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetCustomActions(AppCustomizedMenuMap *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  _BYTE v6[32]; // [rsp+20h] [rbp-78h] BYREF
  char v7[40]; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v9; // [rsp+A0h] [rbp+8h]

  Windows::Data::Input::RadialControllerActions::RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v6);
  try
  {
    Windows::Data::Input::RadialControllerActions::operator=((__int64)v6, (__int64)this + 72);
  }
  catch ( ... )
  {
    v9 = wil::details::in1diag3::Return_CaughtException(
           retaddr,
           (void *)0x65E,
           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
           v7);
    Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v6);
    return v9;
  }
  v2 = InputGlobalToolHandler::SetCustomActions();
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = InputGlobalToolHandler::SetPerAppCustomActions(*((_QWORD *)this + 37), (char *)this + 176);
    v3 = v2;
    if ( v2 >= 0 )
    {
      Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v6);
      return 0LL;
    }
    v4 = 1634LL;
  }
  else
  {
    v4 = 1632LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v2);
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v6);
  return v3;
}
