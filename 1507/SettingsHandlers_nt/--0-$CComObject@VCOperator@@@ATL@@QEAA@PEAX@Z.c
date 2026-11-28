/*
 * XREFs of ??0?$CComObject@VCOperator@@@ATL@@QEAA@PEAX@Z @ 0x18021AF98
 * Callers:
 *     ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x18021B5E4 (-CreateInstance@-$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0COperator@@QEAA@XZ @ 0x18021B00C (--0COperator@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
COperator *__fastcall ATL::CComObject<COperator>::CComObject<COperator>(COperator *a1)
{
  COperator::COperator(a1);
  *(_QWORD *)a1 = &ATL::CComObject<COperator>::`vftable';
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
