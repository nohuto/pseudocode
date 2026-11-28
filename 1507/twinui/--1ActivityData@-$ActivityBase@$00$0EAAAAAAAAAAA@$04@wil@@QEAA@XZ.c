/*
 * XREFs of ??1ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180013310
 * Callers:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180013208 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073CC8 (--4-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _wil::ActivityBase_1_70368744177664_5_::_ActivityBase_1_70368744177664_5__::_1_::dtor$1 @ 0x180165CBE (_wil--ActivityBase_1_70368744177664_5_--_ActivityBase_1_70368744177664_5__--_1_--dtor$1.c)
 *     _wil::ActivityBase_1_70368744177664_5_::_ActivityBase_1_70368744177664_5__::_1_::dtor$3 @ 0x180165CE1 (_wil--ActivityBase_1_70368744177664_5_--_ActivityBase_1_70368744177664_5__--_1_--dtor$3.c)
 *     _CCortanaExperienceManager::Hide_::_1_::dtor$2 @ 0x180165E62 (_CCortanaExperienceManager--Hide_--_1_--dtor$2.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800734C4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18024E554 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<1,70368744177664,5>::ActivityData::~ActivityData(__int64 a1)
{
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 232));
  if ( *(_BYTE *)(a1 + 72) )
  {
    free_0(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    _TlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD *)(a1 + 40), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
