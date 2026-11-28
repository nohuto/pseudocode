/*
 * XREFs of ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1801037C4
 * Callers:
 *     _lambda_983deade1ef85b175d24d05d87d8a1b3_::operator() @ 0x1803A4D10 (_lambda_983deade1ef85b175d24d05d87d8a1b3_--operator().c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1803A53C4 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800B22C0 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Attach(
        __int64 a1,
        __int64 a2)
{
  if ( a2 != *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(a1);
    *(_QWORD *)(a1 + 8) = a2;
  }
}
