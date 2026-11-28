/*
 * XREFs of ?ToString@CGetRegKeyAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A0F40
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x180010E80 (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CGetRegKeyAction::ToString(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  _QWORD *StringFromHive; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // [rsp+38h] [rbp-19h] BYREF
  void *v14[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp+7h]
  int v16; // [rsp+60h] [rbp+Fh]
  __int16 v17; // [rsp+64h] [rbp+13h]
  __int64 v18; // [rsp+68h] [rbp+17h]
  void *v19[3]; // [rsp+70h] [rbp+1Fh] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp+37h]

  v13 = 128LL;
  v15 = 7LL;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  std::wstring::assign(v14, (char *)&psz, 0LL);
  v16 = 0;
  v17 = 32;
  v18 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString((__int64)a1, v19);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v13, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v20 >= 8 )
    operator delete(v19[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v13, (char *)L"GetRegKeyAction: ");
  StringFromHive = (_QWORD *)Microsoft::Diagnostics::Utils::GetStringFromHive((__int64)v19, a1[25], 1);
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v13, (char *)L"hive=");
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(v7, StringFromHive);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v8, (char *)L", ");
  if ( v20 >= 8 )
    operator delete(v19[0]);
  v9 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v13, (char *)L"regKey=");
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v9, a1 + 17);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v10, (char *)L", ");
  v11 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v13, (char *)L"regKeyValue=");
  Microsoft::Diagnostics::CWideStringStream::AppendString(v11, a1 + 21);
  std::wstring::wstring(a2, v14);
  if ( v15 >= 8 )
    operator delete(v14[0]);
  return a2;
}
