/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804220E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180178F3C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z @ 0x180421600 (-GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_.c)
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x180423F28 (-_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetNewlyInstalledHandlerList(
        CAutoplayContentHandler *this,
        const unsigned __int16 *a2,
        struct IAutoplayHandlerList **a3)
{
  int AutoplayHandlerList; // ebx
  struct _FILETIME v7; // [rsp+38h] [rbp-30h] BYREF

  v7 = 0LL;
  AutoplayHandlerList = CAutoplayContentHandler::GetDefaultHandlerLastWriteTime((__int64)this, 1u, (__int64)a2);
  if ( AutoplayHandlerList >= 0 )
  {
    AutoplayHandlerList = CAutoplayContentHandler::_GetAutoplayHandlerList(this, 1, &v7, a3);
    if ( AutoplayHandlerList >= 0 )
      _EnforceDefaultHandlerCannotAlsoBeNew(0LL, *a3);
    CoTaskMemFree(0LL);
  }
  return (unsigned int)AutoplayHandlerList;
}
