/*
 * XREFs of ??0filesystem_error@filesystem@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBVpath@12@Verror_code@2@@Z
 * Callers:
 *     ?_Throw_fs_error@filesystem@std@@YAXPEBDW4__std_win_error@@AEBVpath@12@@Z
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0system_error@std@@QEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 *     ?_Pretty_message@filesystem_error@filesystem@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@3@V?$basic_string_view@DU?$char_traits@D@std@@@3@AEBVpath@23@1@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::filesystem::filesystem_error::filesystem_error(
        __int64 a1,
        __int64 **a2,
        __int64 **a3,
        __int128 *a4,
        __int64 a5)
{
  const char *v7; // rax
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-68h] BYREF
  __int64 v11; // [rsp+30h] [rbp-58h]
  _OWORD v12[2]; // [rsp+40h] [rbp-48h] BYREF

  v11 = a1;
  v10 = *a4;
  std::system_error::system_error((_QWORD *)a1, &v10, a2);
  *(_QWORD *)a1 = &std::filesystem::filesystem_error::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 40), a3);
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_OWORD *)(a1 + 88) = 0LL;
  std::wstring::wstring(a1 + 72);
  memset(v12, 0, sizeof(v12));
  std::wstring::wstring((__int64)v12);
  v7 = "Unknown exception";
  if ( *(_QWORD *)(a1 + 8) )
  {
    v7 = *(const char **)(a1 + 8);
  }
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( v7[v8] );
  *(_QWORD *)&v10 = v7;
  *((_QWORD *)&v10 + 1) = v8;
  std::filesystem::filesystem_error::_Pretty_message((_QWORD *)(a1 + 104), (__int64)&v10, a3, v12);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return a1;
}
