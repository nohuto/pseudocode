/*
 * XREFs of ??0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800B1F68
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800AD4C4 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRegexInspector::CRegexInspector(__int64 a1, void **a2, char a3)
{
  __int64 v5; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CRegexInspector::`vftable';
  v5 = a1 + 8;
  *(_QWORD *)(v5 + 24) = 7LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  *(_WORD *)v5 = 0;
  std::wstring::assign((void **)v5, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  result = a1;
  *(_BYTE *)(a1 + 40) = a3;
  return result;
}
