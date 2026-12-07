/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayContentHandler::GetNewlyInstalledHandlerList(
        CAutoplayContentHandler *this,
        const unsigned __int16 *a2,
        struct IAutoplayHandlerList **a3)
{
  int AutoplayHandlerList; // ebx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  struct _FILETIME v8; // [rsp+38h] [rbp-30h] BYREF

  v8 = 0LL;
  pv = 0LL;
  AutoplayHandlerList = CAutoplayContentHandler::GetDefaultHandlerLastWriteTime(
                          (__int64)this,
                          1,
                          (__int64)a2,
                          &v8,
                          (__int64)&pv);
  if ( AutoplayHandlerList >= 0 )
  {
    AutoplayHandlerList = CAutoplayContentHandler::_GetAutoplayHandlerList(this, 1, &v8, a3);
    if ( AutoplayHandlerList >= 0 )
    {
      _EnforceDefaultHandlerCannotAlsoBeNew((const unsigned __int16 *)pv, *a3);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)AutoplayHandlerList;
}
