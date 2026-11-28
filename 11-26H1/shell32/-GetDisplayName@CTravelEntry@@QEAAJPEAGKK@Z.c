/*
 * XREFs of ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x1800A5AFC
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1800A51E0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x180458150 (-GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z.c)
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x1804581D0 (-GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1800A5BEC (SHCleanupUrlForDisplay.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x1800A5F40 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     SHGetFilterNameForIDList @ 0x1800A6194 (SHGetFilterNameForIDList.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTravelEntry::GetDisplayName(CTravelEntry *this, unsigned __int16 *a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int16 *v7; // r8
  const ITEMIDLIST *v8; // rcx
  LPITEMIDLIST ID; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0;
  v7 = (unsigned __int16 *)*((_QWORD *)this + 10);
  if ( v7 && *v7 )
  {
    StringCchCopyW(a2, v4, v7);
  }
  else
  {
    v8 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
    if ( v8 )
    {
      pv = 0LL;
      ID = ILFindLastID(v8);
      if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
      {
        StringCchCopyW(a2, v4, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      if ( !*a2 )
        GetUnescapedUrlIfAppropriate(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 7), a2, v4);
    }
  }
  SHCleanupUrlForDisplay(a2, (unsigned int)v4, v7, a4);
  return *a2 == 0 ? 0x80004005 : 0;
}
