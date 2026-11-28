/*
 * XREFs of ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804A6814
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A5F30 (-QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804A61F0 (-SetScheme@CActiveDesktop@@UEAAJPEBGK@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x18014F3F8 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804A6880 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 */

void __fastcall CActiveDesktop::_Initialize(CActiveDesktop *this)
{
  if ( !*((_DWORD *)this + 280) )
  {
    *((_DWORD *)this + 280) = 1;
    CActiveDesktop::_ReadWallpaper(this);
    SHRegGetStringExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern", 2u, (_WORD *)this + 282, 0x104u);
    *((_DWORD *)this + 276) = ReadTransitionAnimationDuration();
  }
}
