/*
 * XREFs of ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x180232CD0
 * Callers:
 *     ??$_Assign_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXPEAUInputDialMenuItem@@_K@Z @ 0x1802321CC (--$_Assign_counted_range@PEAUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInpu.c)
 * Callees:
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x1800BF540 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BF584 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180232CA0 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall InputDialMenuItem::operator=(__int64 a1, _DWORD *a2)
{
  InputDialToolInfo::operator=((_DWORD *)a1, a2);
  std::vector<unsigned char>::operator=((void **)(a1 + 72), (__int64)(a2 + 18));
  *(_DWORD *)(a1 + 96) = a2[24];
  *(_DWORD *)(a1 + 100) = a2[25];
  std::wstring::operator=((void *)(a1 + 104), a2 + 26);
  std::wstring::operator=((void *)(a1 + 136), a2 + 34);
  return a1;
}
