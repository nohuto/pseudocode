/*
 * XREFs of ?GetURL@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x18030DE50
 * Callers:
 *     <none>
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

HRESULT __fastcall CTravelEntry::GetURL(CTravelEntry *this, unsigned __int16 **a2)
{
  const ITEMIDLIST *v3; // rcx
  HRESULT result; // eax
  WCHAR psz[2088]; // [rsp+30h] [rbp-1068h] BYREF

  *a2 = 0LL;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 5);
  result = -2147467259;
  if ( v3 )
  {
    result = SHGetNameAndFlagsW(v3, 0x8000u, psz, 0x824u, 0LL);
    if ( result >= 0 )
      return SHStrDupW(psz, a2);
  }
  return result;
}
