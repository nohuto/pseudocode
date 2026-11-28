/*
 * XREFs of ??_ECHostedDesktopThumbnailBehavior@@UEAAPEAXI@Z @ 0x1804540C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CleanupThumbnail@CHostedDesktopThumbnailBehavior@@AEAAXXZ @ 0x180455AC0 (-_CleanupThumbnail@CHostedDesktopThumbnailBehavior@@AEAAXXZ.c)
 */

CHostedDesktopThumbnailBehavior *__fastcall CHostedDesktopThumbnailBehavior::`vector deleting destructor'(
        CHostedDesktopThumbnailBehavior *this,
        char a2)
{
  *(_QWORD *)this = &CHostedDesktopThumbnailBehavior::`vftable';
  CHostedDesktopThumbnailBehavior::_CleanupThumbnail(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
  *(_QWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
