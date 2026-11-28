/*
 * XREFs of ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180010E88
 * Callers:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ??1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ @ 0x1801BC5C0 (--1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ.c)
 *     ??1?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA@XZ @ 0x1801BDDD0 (--1-$shared_object@VActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1801BDE1C (--1ActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::reset(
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
        wil::ActivityBase<1,140737488355328,5>::ActivityData::~ActivityData(v3 + 2);
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
