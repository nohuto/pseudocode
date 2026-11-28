/*
 * XREFs of ??1ActivityData@?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1801E76C4
 * Callers:
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     ??1?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1801E762C (--1-$ActivityBase@$00$0A@$04@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x180253FA8 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800AEB3C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180253AEC (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::ActivityData::~ActivityData(__int64 a1)
{
  __int64 v2; // rcx

  wil::details::shared_buffer::reset((void **)(a1 + 232));
  if ( *(_BYTE *)(a1 + 72) )
  {
    free(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)a1 = 2;
    _TlgWriteActivityAutoStop<0,5>(v2, a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
