/*
 * XREFs of _lambda_168a061ce3f6207c536de92699e6e87d_::operator() @ 0x1802404F8
 * Callers:
 *     DumpSettingsDataIfEnabled @ 0x180240F6C (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800F9FF4 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010432C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1801E4BA4 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18023FED0 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_168a061ce3f6207c536de92699e6e87d_::operator()(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int *v5; // rdi
  unsigned int *v6; // rbx
  __int64 *v7; // rax
  _QWORD v9[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v10; // [rsp+58h] [rbp-B0h] BYREF
  char v11[232]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v12[4]; // [rsp+148h] [rbp+40h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v9);
  v5 = a3[1];
  v6 = *a3;
  v12[0] = (__int64)L", ";
  v12[1] = (__int64)&v10;
  while ( v6 != v5 )
    std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v12, v6++);
  std::basic_stringbuf<unsigned short>::str((__int64)v11, v12);
  v7 = v12;
  if ( v12[3] > 7uLL )
    v7 = (__int64 *)v12[0];
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xEBu,
    " |---- action=%ws, values=%ws",
    a2,
    v7);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v9);
}
