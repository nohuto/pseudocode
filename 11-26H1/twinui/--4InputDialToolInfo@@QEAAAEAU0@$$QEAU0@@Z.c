/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x180232D34
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::operator() @ 0x180232E88 (wil--details--ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___--operator().c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18023FFE8 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CDCA8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall InputDialToolInfo::operator=(__int64 a1, _DWORD *a2)
{
  *(_DWORD *)a1 = *a2;
  std::wstring::operator=((_OWORD *)(a1 + 8), (__int64)(a2 + 2));
  std::wstring::operator=((_OWORD *)(a1 + 40), (__int64)(a2 + 10));
  return a1;
}
