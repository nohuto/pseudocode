/*
 * XREFs of ??0?$CComObject@VCConnectionInfoList@@@ATL@@QEAA@PEAX@Z @ 0x18021EE20
 * Callers:
 *     ?CreateInstance@?$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z @ 0x18021F450 (-CreateInstance@-$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0CConnectionInfoList@@QEAA@XZ @ 0x18021EE94 (--0CConnectionInfoList@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CConnectionInfoList *__fastcall ATL::CComObject<CConnectionInfoList>::CComObject<CConnectionInfoList>(
        CConnectionInfoList *a1)
{
  CConnectionInfoList::CConnectionInfoList(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CConnectionInfoList>::`vftable';
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
