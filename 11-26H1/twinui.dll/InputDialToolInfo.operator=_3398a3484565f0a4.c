/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 */

__int64 __fastcall InputDialToolInfo::operator=(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  std::wstring::operator=((char *)(a1 + 8), (char *)(a2 + 8));
  std::wstring::operator=((char *)(a1 + 40), (char *)(a2 + 40));
  return a1;
}
