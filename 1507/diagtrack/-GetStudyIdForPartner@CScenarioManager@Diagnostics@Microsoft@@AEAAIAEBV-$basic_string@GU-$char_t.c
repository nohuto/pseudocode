/*
 * XREFs of ?GetStudyIdForPartner@CScenarioManager@Diagnostics@Microsoft@@AEAAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180046CCC
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180026DE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DE0.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // rdi
  _QWORD *v6; // rax
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rcx
  _QWORD *v9; // rax
  void **v10; // rax
  const unsigned __int16 *v11; // rcx
  unsigned int v13; // [rsp+28h] [rbp-59h] BYREF
  __int64 v14; // [rsp+30h] [rbp-51h]
  unsigned __int16 *v15[3]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-31h]
  void *v17[3]; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp-11h]
  void *Src[3]; // [rsp+78h] [rbp-9h] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp+Fh]
  void *v21[4]; // [rsp+98h] [rbp+17h] BYREF

  v14 = -2LL;
  v3 = dword_180144B18;
  v4 = 0;
  if ( (dword_180144B18 & 1) == 0 )
  {
    dword_180144B18 |= 1u;
    qword_180144B38 = 7LL;
    qword_180144B30 = 0LL;
    LOWORD(qword_180144B20) = 0;
    std::wstring::assign((void **)&qword_180144B20, (char *)L"SOFTWARE\\Policies\\Microsoft\\SQMClient", 0x25uLL);
    atexit(Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner_::_2_::_dynamic_atexit_destructor_for__k_sqmPoliciesRegKeyName__);
    v3 = dword_180144B18;
  }
  if ( (v3 & 2) == 0 )
  {
    dword_180144B18 = v3 | 2;
    qword_180144B58 = 7LL;
    qword_180144B50 = 0LL;
    LOWORD(qword_180144B40) = 0;
    std::wstring::assign((void **)&qword_180144B40, (char *)L"SOFTWARE\\Microsoft\\SQMClient", 0x1CuLL);
    atexit(Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner_::_2_::_dynamic_atexit_destructor_for__k_sqmClientRegKeyName__);
    v3 = dword_180144B18;
  }
  v5 = (const unsigned __int16 *)&qword_180144B60;
  if ( (v3 & 4) == 0 )
  {
    dword_180144B18 = v3 | 4;
    qword_180144B78 = 7LL;
    qword_180144B70 = 0LL;
    LOWORD(qword_180144B60) = 0;
    std::wstring::assign((void **)&qword_180144B60, (char *)L"StudyId", 7uLL);
    atexit(Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner_::_2_::_dynamic_atexit_destructor_for__k_studyIdValueName__);
  }
  v6 = std::operator+<unsigned short>(Src, &qword_180144B20, L"\\");
  std::operator+<unsigned short>(v15, (_WORD **)v6, a2);
  if ( v20 >= 8 )
    operator delete(Src[0]);
  v20 = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  v13 = 0;
  v7 = (const unsigned __int16 *)&qword_180144B60;
  if ( (unsigned __int64)qword_180144B78 >= 8 )
    v7 = qword_180144B60;
  v8 = (const unsigned __int16 *)v15;
  if ( v16 >= 8 )
    v8 = v15[0];
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(v8, v7, &v13) >= 0 )
    goto LABEL_23;
  v9 = std::operator+<unsigned short>(v21, &qword_180144B40, L"\\");
  v10 = (void **)std::operator+<unsigned short>(v17, (_WORD **)v9, a2);
  std::wstring::operator=((void **)v15, v10);
  if ( v18 >= 8 )
    operator delete(v17[0]);
  v18 = 7LL;
  v17[2] = 0LL;
  LOWORD(v17[0]) = 0;
  if ( v21[3] >= (void *)8 )
    operator delete(v21[0]);
  if ( (unsigned __int64)qword_180144B78 >= 8 )
    v5 = qword_180144B60;
  v11 = (const unsigned __int16 *)v15;
  if ( v16 >= 8 )
    v11 = v15[0];
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(v11, v5, &v13) >= 0 )
LABEL_23:
    v4 = v13;
  if ( v16 >= 8 )
    operator delete(v15[0]);
  return v4;
}
