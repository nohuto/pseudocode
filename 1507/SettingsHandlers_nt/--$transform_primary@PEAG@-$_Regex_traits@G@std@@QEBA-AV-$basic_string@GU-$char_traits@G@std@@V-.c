/*
 * XREFs of ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x18010EECC
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x180114D38 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180088D28 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEBG0@Z @ 0x18010D06C (--$_Construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXPEBG0@Z.c)
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x180117580 (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180117600 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?transform@?$collate@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x18011B1A0 (-transform@-$collate@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@PEB.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAXXZ @ 0x1801236C4 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int128 v12; // [rsp+28h] [rbp-90h] BYREF
  __int64 v13; // [rsp+38h] [rbp-80h]
  _QWORD *v14; // [rsp+40h] [rbp-78h]
  __int64 v15; // [rsp+48h] [rbp-70h]
  _QWORD v16[4]; // [rsp+50h] [rbp-68h] BYREF

  v15 = -2LL;
  v14 = a2;
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  if ( a3 != a4 )
  {
    v12 = 0LL;
    v13 = 0LL;
    std::vector<unsigned short>::_Construct<unsigned short const *>(&v12, a3, a4);
    v6 = v12;
    v7 = (__int64)(*((_QWORD *)&v12 + 1) - v12) >> 1;
    v8 = std::_Regex_traits<unsigned short>::_Getctype(a1);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, v6, v6 + 2 * v7);
    v9 = std::_Regex_traits<unsigned short>::_Getcoll(a1);
    v10 = (_QWORD *)std::collate<unsigned short>::transform(v9, v16, v6, v6 + 2 * v7, 1);
    std::wstring::operator=(a2, v10);
    std::wstring::_Tidy(v16, 1, 0LL);
    std::vector<_GUID>::_Tidy(&v12);
  }
  return a2;
}
