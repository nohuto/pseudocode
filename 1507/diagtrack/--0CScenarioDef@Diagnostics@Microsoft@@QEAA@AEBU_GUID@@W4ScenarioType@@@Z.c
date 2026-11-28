/*
 * XREFs of ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x180051724
 * Callers:
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800367C8 (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCScenarioDef@Diagno.c)
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAW4ScenarioType@@@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAW4ScenarioType@@@Z @ 0x180036870 (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAW4ScenarioType@@@std@@YA-AV-$s.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??$_Resetp@VCScenarioStateModel@Diagnostics@Microsoft@@@?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@AEAAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@@Z @ 0x18001ABE0 (--$_Resetp@VCScenarioStateModel@Diagnostics@Microsoft@@@-$shared_ptr@VCScenarioStateModel@Diagno.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ @ 0x180051C3C (-LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006A400 (--0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::CScenarioDef(__int64 a1, IID *a2, char a3)
{
  Microsoft::Diagnostics::CScenarioStateModel *v6; // rsi
  Microsoft::Diagnostics::CScenarioStateModel *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  void **v10; // rax
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-18h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CScenarioDef::`vftable';
  *(IID *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 48) = 7LL;
  v6 = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 80) = 7LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_WORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 112) = 7LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_WORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 144) = 7LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_WORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_WORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 164) = 0LL;
  *(_QWORD *)(a1 + 200) = 7LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_WORD *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 240) = 7LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_WORD *)(a1 + 216) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 248), 0, 0);
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_BYTE *)(a1 + 336) = a3;
  *(_QWORD *)(a1 + 340) = 0LL;
  *(_QWORD *)(a1 + 348) = 0LL;
  *(_QWORD *)(a1 + 356) = 0LL;
  *(_QWORD *)(a1 + 364) = 0LL;
  *(_DWORD *)(a1 + 372) = 0;
  *(_DWORD *)(a1 + 376) = 655360;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_NULL.Data4 )
  {
    v7 = (Microsoft::Diagnostics::CScenarioStateModel *)operator new(0xC0uLL);
    *(_QWORD *)&v12 = v7;
    if ( v7 )
      v6 = (Microsoft::Diagnostics::CScenarioStateModel *)Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel(v7);
    v12 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>::_Resetp<Microsoft::Diagnostics::CScenarioStateModel>(
      &v12,
      v6);
    v8 = *((_QWORD *)&v12 + 1);
    *((_QWORD *)&v12 + 1) = *(_QWORD *)(a1 + 400);
    *(_QWORD *)(a1 + 400) = v8;
    v9 = v12;
    *(_QWORD *)&v12 = *(_QWORD *)(a1 + 392);
    *(_QWORD *)(a1 + 392) = v9;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v12);
  }
  else
  {
    v10 = Microsoft::Diagnostics::Utils::StringFromGUID((void **)&v12, a2);
    std::wstring::operator=((void **)(a1 + 24), v10);
    if ( v13 >= 8 )
      operator delete((void *)v12);
    Microsoft::Diagnostics::CScenarioDef::LoadState((Microsoft::Diagnostics::CScenarioDef *)a1);
  }
  return a1;
}
