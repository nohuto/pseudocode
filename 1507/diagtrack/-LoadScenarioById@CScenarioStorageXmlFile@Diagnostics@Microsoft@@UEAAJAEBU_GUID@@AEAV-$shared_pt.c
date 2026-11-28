/*
 * XREFs of ?LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800328C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000DFE0 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180035470 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?LocateScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK2AEAW4ScenarioType@@@Z @ 0x180035AA0 (-LocateScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV-$basic_stri.c)
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800367C8 (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCScenarioDef@Diagno.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioById(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rdi
  const WCHAR *v10; // rcx
  int StringFromFile; // eax
  __int64 v12; // rdx
  unsigned int ScenarioFromString; // ebx
  _BYTE v15[4]; // [rsp+38h] [rbp-59h] BYREF
  int v16; // [rsp+3Ch] [rbp-55h] BYREF
  int v17; // [rsp+40h] [rbp-51h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v19[2]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v20[8]; // [rsp+68h] [rbp-29h] BYREF
  volatile signed __int32 *v21; // [rsp+70h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-19h]
  void *v23[3]; // [rsp+80h] [rbp-11h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp+7h]
  void *v25[3]; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned __int64 v26; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v22 = -2LL;
  v18[1] = a3[1];
  a3[1] = 0LL;
  v18[0] = *a3;
  *a3 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v18);
  v24 = 7LL;
  v23[2] = 0LL;
  LOWORD(v23[0]) = 0;
  v17 = 0;
  v16 = 0;
  v15[0] = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::CScenarioStorageXmlFile::LocateScenario(a1, a2, v23, &v17, &v16, v15) )
  {
    v26 = 7LL;
    v25[2] = 0LL;
    LOWORD(v25[0]) = 0;
    v6 = (__int64 *)std::make_shared<Microsoft::Diagnostics::CScenarioDef>(v20);
    v7 = *v6;
    v8 = v6[1];
    *v6 = 0LL;
    v6[1] = 0LL;
    v19[1] = a3[1];
    a3[1] = v8;
    v19[0] = *a3;
    *a3 = v7;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v19);
    v9 = v21;
    if ( v21 )
    {
      if ( _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
    }
    v10 = (const WCHAR *)v23;
    if ( v24 >= 8 )
      v10 = (const WCHAR *)v23[0];
    StringFromFile = Microsoft::Diagnostics::Utils::ReadStringFromFile(v10);
    ScenarioFromString = StringFromFile;
    if ( StringFromFile >= 0 )
    {
      LOBYTE(v12) = v15[0];
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a3 + 336LL))(*a3, v12);
      ScenarioFromString = Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString(a1, v25, a3);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3B,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)StringFromFile);
    }
    if ( v26 >= 8 )
      operator delete(v25[0]);
  }
  else
  {
    ScenarioFromString = -2147023728;
  }
  if ( v24 >= 8 )
    operator delete(v23[0]);
  return ScenarioFromString;
}
