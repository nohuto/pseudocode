/*
 * XREFs of ?_DestroyTrustedComponentForegroundControl@CShellSnapComponent@@AEAAXXZ @ 0x1800FB3A4
 * Callers:
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB410 (-UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ShutdownTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJXZ @ 0x1800FB4D0 (-ShutdownTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CShellSnapComponent::_DestroyTrustedComponentForegroundControl(CShellSnapComponent *this)
{
  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    if ( *((_QWORD *)this + 13) )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                      + 56LL))(
        CShellSnapComponent::s_spTrustedComponentForegroundControl,
        *((_QWORD *)this + 13),
        0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&CShellSnapComponent::s_spTrustedComponentForegroundControl);
  }
}
