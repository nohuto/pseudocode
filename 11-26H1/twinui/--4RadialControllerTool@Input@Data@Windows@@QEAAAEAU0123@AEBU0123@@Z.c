/*
 * XREFs of ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180245A7C
 * Callers:
 *     ??$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x180245110 (--$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControlle.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BF584 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18024004C (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

__int64 __fastcall Windows::Data::Input::RadialControllerTool::operator=(__int64 a1, _DWORD *a2)
{
  *(_DWORD *)a1 = *a2;
  std::wstring::operator=((void *)(a1 + 8), a2 + 2);
  std::wstring::operator=((void *)(a1 + 40), a2 + 10);
  Windows::Data::Input::RadialControllerActionTriggers::operator=((void **)(a1 + 72), (__int64)(a2 + 18));
  return a1;
}
