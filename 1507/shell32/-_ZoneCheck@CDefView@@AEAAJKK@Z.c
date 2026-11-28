/*
 * XREFs of ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180289638
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180278D00 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1802896C4 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x180282FF8 (-_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z.c)
 *     CheckSecurityZoneUrl @ 0x1804E4F14 (CheckSecurityZoneUrl.c)
 */

__int64 __fastcall CDefView::_ZoneCheck(CDefView *this, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  char v8[528]; // [rsp+30h] [rbp-238h] BYREF

  v6 = 0;
  if ( (unsigned int)CDefView::_GetFileSystemFolderPath(this, v8) )
    return (unsigned int)CheckSecurityZoneUrl(v8, a3, a2 | 0x200Au, 0LL, *((_QWORD *)this + 68));
  return v6;
}
