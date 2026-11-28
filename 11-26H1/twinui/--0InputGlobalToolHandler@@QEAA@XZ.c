/*
 * XREFs of ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800CEDA0
 * Callers:
 *     ??$make_shared@VInputGlobalToolHandler@@$$V@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x18023266C (--$make_shared@VInputGlobalToolHandler@@$$V@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@X.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x1800B39F4 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800CDEAC (--0-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x1802458E0 (--1-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@QEAA.c)
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x180245C08 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x180246964 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
InputGlobalToolHandler *__fastcall InputGlobalToolHandler::InputGlobalToolHandler(InputGlobalToolHandler *this)
{
  _QWORD *v2; // rax
  unsigned int v3; // edx
  CBacklightController *v4; // rcx
  void (*v5)(void *); // rdx
  void *v6; // r8
  unsigned int v7; // edx
  CBacklightController *v8; // rcx
  InputGlobalToolHandler *v10; // [rsp+30h] [rbp-78h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-68h] BYREF

  v10 = this;
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 1000LL;
  *((_DWORD *)this + 3) = 500;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>((_QWORD *)this + 13);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = *(_QWORD *)this;
  *((_OWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 7LL;
  *((_WORD *)this + 72) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_WORD *)this + 104) = 0;
  *((_DWORD *)this + 6) = 0;
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v2 = operator new(0x30uLL);
    *(_WORD *)v2 = 0;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    *((_DWORD *)v2 + 10) = 0;
    v10 = 0LL;
    v4 = (CBacklightController *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v2;
    if ( v4 )
      CBacklightController::`scalar deleting destructor'(v4, v3);
    std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(&v10);
    if ( (int)CBacklightController::Initialize(*((CBacklightController **)this + 2), v5, v6) < 0 )
    {
      CBacklightController::Shutdown(*((CBacklightController **)this + 2));
      v8 = (CBacklightController *)*((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = 0LL;
      if ( v8 )
        CBacklightController::`scalar deleting destructor'(v8, v7);
    }
  }
  if ( *((_QWORD *)this + 2) )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x32u,
      "InputGlobalToolHandler: IsBrightnessToolSupported=%d",
      1);
  return this;
}
