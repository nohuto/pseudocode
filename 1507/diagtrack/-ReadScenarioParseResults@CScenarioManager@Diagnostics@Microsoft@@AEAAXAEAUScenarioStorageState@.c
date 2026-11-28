/*
 * XREFs of ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x180048780
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18000E690 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??$ScopeExit@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@details@0@$$QEAV_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@Z @ 0x18003205C (--$ScopeExit@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_9aeb6.c)
 *     _lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator() @ 0x18004893C (_lambda_529829cb6b0bdd8c15a3c5ccca602a23_--operator().c)
 *     ??$_Buynode@AEBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@1@@Z @ 0x180049B7C (--$_Buynode@AEBU_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@1@@Z @ 0x180049BDC (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct ScenarioStorageState *a2)
{
  const WCHAR *v3; // rcx
  int BytesFromFile; // eax
  char *v5; // rdi
  unsigned __int64 v6; // rbx
  const WCHAR *v7; // rcx
  unsigned int v8; // r14d
  unsigned int v9; // esi
  unsigned int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // r8
  char v13; // bl
  char v14; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v15[3]; // [rsp+39h] [rbp-38h] BYREF
  _BYTE v16[4]; // [rsp+3Ch] [rbp-35h] BYREF
  __int128 v17; // [rsp+40h] [rbp-31h] BYREF
  __int64 v18; // [rsp+50h] [rbp-21h]
  __int64 v19; // [rsp+58h] [rbp-19h]
  _BYTE v20[16]; // [rsp+60h] [rbp-11h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp+17h]
  _BYTE Destination[16]; // [rsp+90h] [rbp+1Fh] BYREF

  v19 = -2LL;
  v22 = 7LL;
  lpFileName[2] = 0LL;
  LOWORD(lpFileName[0]) = 0;
  std::wstring::assign(
    (void **)lpFileName,
    (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\parse.dat",
    aProgramdataMic_1[0] != 0 ? 0x2B : 0);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)lpFileName);
  wil::ScopeExit<_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_>((__int64)v16);
  v17 = 0LL;
  v18 = 0LL;
  v3 = (const WCHAR *)lpFileName;
  if ( v22 >= 8 )
    v3 = lpFileName[0];
  BytesFromFile = Microsoft::Diagnostics::Utils::ReadBytesFromFile(v3, (__int64)&v17);
  v5 = (char *)v17;
  if ( BytesFromFile >= 0 )
  {
    v6 = *((_QWORD *)&v17 + 1) - v17;
    if ( *((_QWORD *)&v17 + 1) - (_QWORD)v17 <= 0x6400000uLL )
    {
      v8 = 0;
      v9 = DWORD2(v17) - v17;
      if ( DWORD2(v17) == (_DWORD)v17 )
      {
LABEL_11:
        v13 = 0;
        goto LABEL_13;
      }
      while ( (unsigned __int64)v8 + 17 <= v6 )
      {
        memcpy_s(Destination, 0x10uLL, &v5[v8], 0x10uLL);
        v10 = v8 + 16;
        memcpy_s(&v14, 1uLL, &v5[v10], 1uLL);
        v8 = v10 + 1;
        v15[0] = v14;
        v15[1] = 0;
        v11 = std::_Tree_buy<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::_Buynode<_GUID const &,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>(
                a2,
                Destination,
                v15);
        std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void *> *>(
          a2,
          v20,
          v12,
          v11 + 28,
          v11);
        if ( v8 >= v9 )
          goto LABEL_11;
      }
    }
    else
    {
      v7 = (const WCHAR *)lpFileName;
      if ( v22 >= 8 )
        v7 = lpFileName[0];
      DeleteFileW(v7);
    }
  }
  v13 = v16[1];
LABEL_13:
  if ( v5 )
    operator delete(v5);
  if ( v13 )
    lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator()();
  if ( v22 >= 8 )
    operator delete((void *)lpFileName[0]);
}
