/*
 * XREFs of ?GetIcon@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

HRESULT __fastcall CDiscImageMountVerb::GetIcon(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax
  WCHAR psz[28]; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(psz, 0x19uLL, L"imageres.dll,-%u");
  if ( result >= 0 )
  {
    return SHStrDupW(psz, a3);
  }
  return result;
}
