/*
 * XREFs of ?Unregister@TabletModeChangeRegistration@@UEAAXXZ @ 0x1803865A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall TabletModeChangeRegistration::Unregister(TabletModeChangeRegistration *this)
{
  __int64 v2; // rsi

  *((_QWORD *)this + 2) = 0LL;
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 80LL))(*((_QWORD *)this + 4), *((unsigned int *)this + 6));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
    *((_DWORD *)this + 6) = 0;
  }
}
