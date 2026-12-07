/*
 * XREFs of DumpSettingsDataIfEnabled
 * Callers:
 *     _lambda_1b849ce3d9a2100053364149c9cd2a88_::operator()
 * Callees:
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 *     _lambda_168a061ce3f6207c536de92699e6e87d_::operator()
 */

// Hidden C++ exception states: #wind=1
int __fastcall DumpSettingsDataIfEnabled(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edi
  __int128 *v4; // rax
  const char *v5; // r9
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-170h]
  unsigned int v16[4]; // [rsp+40h] [rbp-158h] BYREF
  __int128 v17; // [rsp+50h] [rbp-148h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-138h] BYREF
  char v19; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v20[232]; // [rsp+78h] [rbp-120h] BYREF
  __int128 v21; // [rsp+160h] [rbp-38h] BYREF
  unsigned __int64 v22; // [rsp+178h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v16[0] = 0;
  LODWORD(v2) = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\InputDial", L"DebugAppSettings", v16);
  if ( (int)v2 >= 0 && v16[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v18);
      *(_QWORD *)&v17 = L", ";
      *((_QWORD *)&v17 + 1) = &v19;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v21,
        *(unsigned int **)a1,
        *(unsigned int **)(a1 + 8),
        &v17);
      v3 = *(_DWORD *)(a1 + 28);
      std::basic_stringbuf<unsigned short>::str((__int64)v20, (__int64)&v21);
      v4 = &v21;
      if ( v22 > 7 )
      {
        v4 = (__int128 *)v21;
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        222,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        v4,
        v3);
      std::wstring::_Tidy_deallocate((__int64)&v21);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v18);
      v2 = **(_QWORD **)(a1 + 104);
      *(_QWORD *)&v17 = v2;
      while ( !*(_BYTE *)(v2 + 25) )
      {
        v6 = (_QWORD *)(v2 + 32);
        v7 = *(_QWORD *)(v2 + 64);
        v8 = *(_QWORD *)(v2 + 72);
        while ( v7 != v8 )
        {
          v9 = (_QWORD *)(v7 + 40);
          if ( *(_QWORD *)(v7 + 64) > 7uLL )
          {
            v9 = (_QWORD *)*v9;
          }
          v10 = v6;
          if ( v6[3] > 7uLL )
          {
            v10 = (_QWORD *)*v6;
          }
          LODWORD(v15) = *(_DWORD *)v7;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            229,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v10,
            v15,
            v9);
          lambda_168a061ce3f6207c536de92699e6e87d_::operator()(v11, (__int64)L"click", (unsigned int **)(v7 + 120));
          lambda_168a061ce3f6207c536de92699e6e87d_::operator()(v12, (__int64)L"left", (unsigned int **)(v7 + 72));
          lambda_168a061ce3f6207c536de92699e6e87d_::operator()(v13, (__int64)L"right", (unsigned int **)(v7 + 96));
          v7 += 144LL;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(&v17);
        v2 = v17;
      }
    }
    catch ( ... )
    {
      LODWORD(v2) = wil::details::in1diag3::Log_CaughtException(
                      retaddr,
                      (void *)0xF4,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                      v5);
    }
  }
  return v2;
}
