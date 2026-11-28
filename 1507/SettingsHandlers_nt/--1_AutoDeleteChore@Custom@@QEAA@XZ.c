/*
 * XREFs of ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x1800FE654
 * Callers:
 *     _Custom::_RunChoreBridge_::_1_::dtor$0 @ 0x18010ADA3 (_Custom--_RunChoreBridge_--_1_--dtor$0.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall Custom::_AutoDeleteChore::~_AutoDeleteChore(Custom::_AutoDeleteChore *this)
{
  if ( *(_QWORD *)this )
    (***(void (__fastcall ****)(_QWORD, __int64))this)(*(_QWORD *)this, 1LL);
}
