/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x1800BF540
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x180232CD0 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802379A0 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BF584 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

_DWORD *__fastcall InputDialToolInfo::operator=(_DWORD *a1, _DWORD *a2)
{
  *a1 = *a2;
  std::wstring::operator=(a1 + 2, a2 + 2);
  std::wstring::operator=(a1 + 10, a2 + 10);
  return a1;
}
