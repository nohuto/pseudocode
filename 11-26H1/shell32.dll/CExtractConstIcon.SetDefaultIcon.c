/*
 * XREFs of ?SetDefaultIcon@CExtractConstIcon@@UEAAJPEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CExtractConstIcon::SetDefaultIcon(CExtractConstIcon *this, unsigned __int16 *a2, SHSTOCKICONID a3)
{
  int v5; // r10d
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
  {
    v5 = StringCchCopyW((unsigned __int16 *)this + 6, 0x104uLL, a2);
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 263) = a3;
    }
  }
  else
  {
    memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
    psii.cbSize = 544;
    v5 = SHGetStockIconInfo(a3, 0, &psii);
    if ( v5 >= 0 )
    {
      v5 = StringCchCopyW((unsigned __int16 *)this + 6, 0x104uLL, psii.szPath);
      if ( v5 >= 0 )
      {
        *((_DWORD *)this + 263) = psii.iIcon;
      }
    }
  }
  return (unsigned int)v5;
}
