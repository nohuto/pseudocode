/*
 * XREFs of ?reset@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800AE6C0
 * Callers:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AE418 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ??1?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x1800AE668 (--1-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x1800AE6EC (--1ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        wil::ActivityBase<0,0,5>::ActivityData::~ActivityData(v3 + 2);
        CZeroInitNew::operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
