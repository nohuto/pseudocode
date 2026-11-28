/*
 * XREFs of ??0CEqualInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800B2088
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800AD4C4 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CEqualInspector::CEqualInspector(__int64 a1, void **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CEqualInspector::`vftable';
  v3 = a1 + 8;
  *(_QWORD *)(v3 + 24) = 7LL;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_WORD *)v3 = 0;
  std::wstring::assign((void **)v3, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  result = a1;
  *(_BYTE *)(a1 + 40) = 0;
  return result;
}
