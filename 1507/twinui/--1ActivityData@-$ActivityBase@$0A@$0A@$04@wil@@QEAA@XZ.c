/*
 * XREFs of ??1ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x18005EFB0
 * Callers:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800631B8 (-reset@-$shared_object@VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x180074464 (--1-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     _wil::ActivityBase_0_0_5_::_ActivityBase_0_0_5__::_1_::dtor$1 @ 0x180165D69 (_wil--ActivityBase_0_0_5_--_ActivityBase_0_0_5__--_1_--dtor$1.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800734C4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180257AA8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<0,0,5>::ActivityData::~ActivityData(__int64 a1)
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
    _TlgWriteActivityAutoStop<0,5>(*(_QWORD *)(a1 + 40), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
