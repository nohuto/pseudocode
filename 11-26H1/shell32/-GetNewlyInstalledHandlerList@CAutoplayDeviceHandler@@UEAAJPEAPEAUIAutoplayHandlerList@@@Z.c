/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180422190
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180179628 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x180423F28 (-_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z @ 0x1804240C8 (-_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetNewlyInstalledHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **ppv)
{
  int AutoplayHandlerList; // ebx
  struct _FILETIME v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  AutoplayHandlerList = _GetDefaultHandlerLastWriteTime(1LL, *((_QWORD *)this + 2), 0LL);
  if ( AutoplayHandlerList >= 0 )
  {
    AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(this, 1, &v6, ppv);
    if ( AutoplayHandlerList >= 0 )
      _EnforceDefaultHandlerCannotAlsoBeNew(0LL, *ppv);
    CoTaskMemFree(0LL);
  }
  return (unsigned int)AutoplayHandlerList;
}
