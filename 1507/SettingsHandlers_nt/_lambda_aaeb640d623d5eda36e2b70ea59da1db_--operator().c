/*
 * XREFs of _lambda_aaeb640d623d5eda36e2b70ea59da1db_::operator() @ 0x18024CE70
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@details@wil@@QEAA@XZ @ 0x18024CD44 (--1-$ScopeExitFn@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180152610 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18024CC10 (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18024ECA8 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x18024F2B0 (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_aaeb640d623d5eda36e2b70ea59da1db_::operator()(__int64 a1)
{
  int v2; // r9d
  int v3; // r9d
  int v4; // r9d
  _WORD *v5; // rax
  int v6; // r9d
  _WORD *v7; // rax
  int v8; // [rsp+38h] [rbp-79h] BYREF
  __int64 v9; // [rsp+40h] [rbp-71h]
  _BYTE v10[32]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v11[32]; // [rsp+68h] [rbp-49h] BYREF
  _QWORD v12[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v13; // [rsp+98h] [rbp-19h]
  unsigned __int64 v14; // [rsp+A0h] [rbp-11h]
  int v15; // [rsp+E8h] [rbp+37h]
  char v16; // [rsp+F0h] [rbp+3Fh]

  v9 = -2LL;
  if ( !**(_BYTE **)a1 )
  {
    std::vector<LockTdlHelper::LockScreenAppData>::clear(*(_QWORD *)(a1 + 8) + 8LL);
    std::vector<LockTdlHelper::LockScreenAppData>::clear(*(_QWORD *)(a1 + 8) + 56LL);
    std::vector<LockTdlHelper::LockScreenAppData>::clear(*(_QWORD *)(a1 + 8) + 32LL);
    std::vector<LockTdlHelper::LockScreenAppData>::clear(*(_QWORD *)(a1 + 8) + 80LL);
  }
  LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v10);
  std::wstring::assign((__int64)v11, (__int64)L"SystemSettings_Personalize_LockScreen_BingTitle");
  v16 = 0;
  std::wstring::assign((__int64)v12, (__int64)L"{5F28C179-2780-41DF-B966-27807B8DE02C}");
  v15 = 2;
  std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
    *(_DWORD *)(a1 + 8) + 8,
    (int)&v8,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    v2,
    (struct LockTdlHelper::LockScreenAppData *)v10);
  std::wstring::assign((__int64)v11, (__int64)L"SystemSettings_Personalize_LockScreen_PhotoTitle");
  v16 = 0;
  std::wstring::assign((__int64)v12, (__int64)L"{5B04B775-356B-4AA0-AAF8-6491FFEA5632}");
  v15 = 1;
  std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
    *(_DWORD *)(a1 + 8) + 8,
    (int)&v8,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    v3,
    (struct LockTdlHelper::LockScreenAppData *)v10);
  std::wstring::assign((__int64)v11, (__int64)L"SystemSettings_Personalize_LockScreen_NoTextSource");
  v13 = 0LL;
  v5 = v12;
  if ( v14 >= 8 )
    v5 = (_WORD *)v12[0];
  *v5 = 0;
  v15 = 0;
  v16 = 0;
  std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
    *(_DWORD *)(a1 + 8) + 32,
    (int)&v8,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL),
    v4,
    (struct LockTdlHelper::LockScreenAppData *)v10);
  std::wstring::assign((__int64)v11, (__int64)L"SystemSettings_Personalize_LockScreen_NoSmallSource");
  v16 = 0;
  v13 = 0LL;
  v7 = v12;
  if ( v14 >= 8 )
    v7 = (_WORD *)v12[0];
  *v7 = 0;
  v15 = 0;
  std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
    *(_DWORD *)(a1 + 8) + 56,
    (int)&v8,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL),
    v6,
    (struct LockTdlHelper::LockScreenAppData *)v10);
  **(_BYTE **)(a1 + 8) = 1;
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v10);
}
