/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details@WRL@Microsoft@@$0A@@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z @ 0x1801E4F10
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details@WRL@Microsoft@@$0A@@WRL@Microsoft@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18014C660 (-GetTrustLevel@-$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@.c)
 *     ?GetTrustLevel@?$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details@WRL@Microsoft@@$0A@@WRL@Microsoft@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18014C670 (-GetTrustLevel@-$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStat_ea_18014C670.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    *a2 = (*(__int64 (__fastcall **)(_QWORD))(v2 + 16))(*(_QWORD *)(v2 + 16));
  else
    *a2 = 2;
  return 0LL;
}
