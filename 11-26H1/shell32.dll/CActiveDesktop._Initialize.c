/*
 * XREFs of ?_Initialize@CActiveDesktop@@AEAAXXZ
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z
 * Callees:
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     SHRegGetUSDWORDW
 */

void __fastcall CActiveDesktop::_Initialize(CActiveDesktop *this)
{
  int USDWORDW; // eax

  if ( !*((_DWORD *)this + 280) )
  {
    *((_DWORD *)this + 280) = 1;
    CActiveDesktop::_ReadWallpaper(this);
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Control Panel\\Desktop",
      L"Pattern",
      2u,
      (unsigned __int16 *)this + 282,
      0x104u);
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    if ( (unsigned int)(USDWORDW - 1) <= 0xF8 )
    {
      USDWORDW = 250;
    }
    *((_DWORD *)this + 276) = USDWORDW;
  }
}
