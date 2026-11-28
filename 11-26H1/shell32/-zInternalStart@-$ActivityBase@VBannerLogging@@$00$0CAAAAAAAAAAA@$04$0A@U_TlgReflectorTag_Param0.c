/*
 * XREFs of ?zInternalStart@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800EE788
 * Callers:
 *     ?StartActivity@Initialization@BannerTelemetry@@QEAAXXZ @ 0x1800EE6D0 (-StartActivity@Initialization@BannerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ @ 0x1800EEED0 (-StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QEAAXXZ @ 0x18022A658 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  _TlgActivityBase<wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::zInternalStart(*(_QWORD *)(a1 + 272));
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
