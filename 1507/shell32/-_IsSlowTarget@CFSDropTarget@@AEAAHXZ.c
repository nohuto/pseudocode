/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1804270A4
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x180425C30 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180207D9C (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18042376C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 */

__int64 __fastcall CFSDropTarget::_IsSlowTarget(IUnknown **this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)DisplayNameOfFolder(this[4], 0x8000u, pszPath) < 0
    || PathIsUNCW(pszPath)
    || (unsigned int)IsRemovableDevicePath(pszPath) )
  {
    return 1;
  }
  return v1;
}
