/*
 * XREFs of ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x180553550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CFolder::get_Title(CFolder *this, unsigned __int16 **a2)
{
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
    return 2147942405LL;
  memset_0(&psfi, 0, sizeof(psfi));
  if ( SHGetFileInfoW(*((LPCWSTR *)this + 16), 0, &psfi, 0x2B8u, 0x208u) )
    *a2 = SysAllocString(psfi.szDisplayName);
  return 0LL;
}
