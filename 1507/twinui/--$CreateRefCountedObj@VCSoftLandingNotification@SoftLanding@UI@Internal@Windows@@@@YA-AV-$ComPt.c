/*
 * XREFs of ??$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1804AF41C
 * Callers:
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B3E4C (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CreateRefCountedObj<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[7] = 0LL;
    *v2 = &CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::`vftable';
    *((_DWORD *)v2 + 16) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1);
  return a1;
}
