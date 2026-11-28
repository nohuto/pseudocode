/*
 * XREFs of ??1?$CComObject@VCOperator@@@ATL@@UEAA@XZ @ 0x18021B174
 * Callers:
 *     ??_E?$CComObject@VCOperator@@@ATL@@UEAAPEAXI@Z @ 0x18021B4F0 (--_E-$CComObject@VCOperator@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CComObject<COperator>::~CComObject<COperator>(COperator *this)
{
  *(_QWORD *)this = &ATL::CComObject<COperator>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  COperator::~COperator(this);
}
