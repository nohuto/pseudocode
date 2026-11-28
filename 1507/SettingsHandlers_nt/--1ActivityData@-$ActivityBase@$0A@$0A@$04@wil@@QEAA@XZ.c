/*
 * XREFs of ??1ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x18025020C
 * Callers:
 *     ??1?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x1802501D0 (--1-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x18025449C (-reset@-$shared_object@VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180026B28 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18024FF68 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::ActivityData::~ActivityData(__int64 a1)
{
  const struct _TlgProvider_t *v2; // rcx

  wil::details::shared_buffer::reset((void **)(a1 + 232));
  if ( *(_BYTE *)(a1 + 72) )
  {
    free(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = *(const struct _TlgProvider_t **)(a1 + 40);
    *(_DWORD *)a1 = 2;
    _TlgWriteActivityAutoStop<0,5>(v2, (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
