/*
 * XREFs of ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x180048520
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E378 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??$ScopeExit@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@details@0@$$QEAV_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@Z @ 0x18003205C (--$ScopeExit@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_9aeb6.c)
 *     _lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_::operator() @ 0x18004870C (_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_--operator().c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct ScenarioStorageState *a2)
{
  unsigned int v3; // r12d
  char *v4; // rdi
  DWORD v5; // r15d
  __int64 *v6; // rsi
  __int64 *v7; // rbx
  DWORD v8; // r15d
  __int64 *v9; // rax
  __int64 *i; // rax
  const WCHAR *v11; // rcx
  int v12; // esi
  char v13; // bl
  _BYTE Source[4]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v15[4]; // [rsp+24h] [rbp-5Ch] BYREF
  __int64 v16; // [rsp+28h] [rbp-58h]
  char *v17; // [rsp+30h] [rbp-50h]
  void *v18[3]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-30h]
  void *v20[3]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-10h]

  v16 = -2LL;
  v19 = 7LL;
  v18[2] = 0LL;
  LOWORD(v18[0]) = 0;
  std::wstring::assign(
    v18,
    (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\parse.dat",
    aProgramdataMic_1[0] != 0 ? 0x2B : 0);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v18);
  wil::ScopeExit<_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_>((__int64)v15);
  v3 = 17 * *((_DWORD *)a2 + 2);
  v4 = (char *)operator new[](v3);
  v17 = v4;
  v5 = 0;
  v6 = *(__int64 **)a2;
  v7 = (__int64 *)*v6;
  while ( v7 != v6 )
  {
    if ( *((_BYTE *)v7 + 45) )
    {
      memcpy_s(&v4[v5], v3 - v5, (char *)v7 + 28, 0x10uLL);
      v8 = v5 + 16;
      Source[0] = *((_BYTE *)v7 + 44);
      memcpy_s(&v4[v8], v3 - v8, Source, 1uLL);
      v5 = v8 + 1;
    }
    if ( !*((_BYTE *)v7 + 25) )
    {
      v9 = (__int64 *)v7[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        do
        {
          v7 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  v21 = 7LL;
  v20[2] = 0LL;
  LOWORD(v20[0]) = 0;
  std::wstring::assign(v20, (char *)&psz, 0LL);
  v11 = (const WCHAR *)v18;
  if ( v19 >= 8 )
    v11 = (const WCHAR *)v18[0];
  v12 = Microsoft::Diagnostics::Utils::WriteBytesToFile(v11, v4, v5);
  if ( v21 >= 8 )
    operator delete(v20[0]);
  v13 = v15[1];
  if ( v12 >= 0 )
    v13 = 0;
  operator delete[](v4);
  if ( v13 )
    lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_::operator()();
  if ( v19 >= 8 )
    operator delete(v18[0]);
}
