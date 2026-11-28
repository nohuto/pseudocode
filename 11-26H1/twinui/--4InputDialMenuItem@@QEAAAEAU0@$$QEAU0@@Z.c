/*
 * XREFs of ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18023FFE8
 * Callers:
 *     ??$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023D574 (--$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00.c)
 *     ??$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023D5CC (--$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z @ 0x18023DFE8 (--$emplace@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CDCA8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x180232D34 (--4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18023FF0C (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall InputDialMenuItem::operator=(__int64 a1, __int64 a2)
{
  InputDialToolInfo::operator=(a1, (_DWORD *)a2);
  std::vector<unsigned char>::operator=((_QWORD *)(a1 + 72), (_QWORD *)(a2 + 72));
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  std::wstring::operator=((_OWORD *)(a1 + 104), a2 + 104);
  std::wstring::operator=((_OWORD *)(a1 + 136), a2 + 136);
  return a1;
}
