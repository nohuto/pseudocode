/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x180240F6C
 * Callers:
 *     _lambda_1b849ce3d9a2100053364149c9cd2a88_::operator() @ 0x1802405EC (_lambda_1b849ce3d9a2100053364149c9cd2a88_--operator().c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800983DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800C31CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$ComPtr@UI.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800F9FF4 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010432C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1801E4BA4 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18023DF68 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     _lambda_168a061ce3f6207c536de92699e6e87d_::operator() @ 0x1802404F8 (_lambda_168a061ce3f6207c536de92699e6e87d_--operator().c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall DumpSettingsDataIfEnabled(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edi
  __int128 *v4; // rax
  __int64 v5; // rdx
  const char *v6; // r9
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-170h]
  unsigned int v17[4]; // [rsp+40h] [rbp-158h] BYREF
  __int128 v18; // [rsp+50h] [rbp-148h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-138h] BYREF
  char v20; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v21[232]; // [rsp+78h] [rbp-120h] BYREF
  __int128 v22; // [rsp+160h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+178h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v17[0] = 0;
  LODWORD(v2) = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
                  (const WCHAR *)L"DebugAppSettings",
                  v17);
  if ( (int)v2 >= 0 && v17[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v19);
      *(_QWORD *)&v18 = L", ";
      *((_QWORD *)&v18 + 1) = &v20;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v22,
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        &v18);
      v3 = *(_DWORD *)(a1 + 28);
      std::basic_stringbuf<unsigned short>::str((__int64)v21, &v22);
      v4 = &v22;
      if ( v23 > 7 )
        v4 = (__int128 *)v22;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0xDEu,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        v4,
        v3);
      std::wstring::_Tidy_deallocate((__int64)&v22);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v19);
      v2 = **(_QWORD **)(a1 + 104);
      *(_QWORD *)&v18 = v2;
      while ( !*(_BYTE *)(v2 + 25) )
      {
        v7 = (_QWORD *)(v2 + 32);
        v8 = *(_QWORD *)(v2 + 64);
        v9 = *(_QWORD *)(v2 + 72);
        while ( v8 != v9 )
        {
          v10 = (_QWORD *)(v8 + 40);
          if ( *(_QWORD *)(v8 + 64) > 7uLL )
            v10 = (_QWORD *)*v10;
          v11 = v7;
          if ( v7[3] > 7uLL )
            v11 = (_QWORD *)*v7;
          LODWORD(v16) = *(_DWORD *)v8;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xE5u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v11,
            v16,
            v10);
          lambda_168a061ce3f6207c536de92699e6e87d_::operator()(v12, (__int64)L"click", (unsigned int **)(v8 + 120));
          lambda_168a061ce3f6207c536de92699e6e87d_::operator()(v13, (__int64)L"left", (unsigned int **)(v8 + 72));
          lambda_168a061ce3f6207c536de92699e6e87d_::operator()(v14, (__int64)L"right", (unsigned int **)(v8 + 96));
          v8 += 144LL;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(
          (__int64 *)&v18,
          v5);
        v2 = v18;
      }
    }
    catch ( ... )
    {
      LODWORD(v2) = wil::details::in1diag3::Log_CaughtException(
                      retaddr,
                      (void *)0xF4,
                      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                      v6);
    }
  }
  return v2;
}
