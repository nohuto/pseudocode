/*
 * XREFs of ??1ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180087DD0
 * Callers:
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180087C40 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800996A4 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180026B28 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800860FC (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<1,70368744177664,5>::ActivityData::~ActivityData(__int64 a1)
{
  wil::details::shared_buffer::reset((void **)(a1 + 232));
  if ( *(_BYTE *)(a1 + 72) )
  {
    free(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    _TlgWriteActivityAutoStop<70368744177664,5>(*(const struct _TlgProvider_t **)(a1 + 40));
  }
  *(_DWORD *)a1 = 3;
}
