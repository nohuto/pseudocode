/*
 * XREFs of ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x180063538
 * Callers:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180065AF4 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 *     ?GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180067450 (-GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ??1?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1800D7514 (--1-$ActivityBase@$00$0A@$04@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1ActivityData@?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1800D7554 (--1ActivityData@-$ActivityBase@$00$0A@$04@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<1,0,5>::ActivityData>::reset(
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
        wil::ActivityBase<1,0,5>::ActivityData::~ActivityData(v3 + 2);
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
