/*
 * XREFs of ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z
 *     ?GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z
 * Callees:
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     SHCleanupUrlForDisplay
 *     SHGetFilterNameForIDList
 */

__int64 __fastcall CTravelEntry::GetDisplayName(CTravelEntry *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int16 *v6; // r8
  const ITEMIDLIST *v7; // rcx
  const ITEMIDLIST *ID; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0;
  v6 = (unsigned __int16 *)*((_QWORD *)this + 10);
  if ( v6 && *v6 )
  {
    StringCchCopyW(a2, v3, v6);
  }
  else
  {
    v7 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
    if ( v7 )
    {
      pv = 0LL;
      ID = ILFindLastID(v7);
      if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
      {
        StringCchCopyW(a2, v3, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      if ( !*a2 )
      {
        GetUnescapedUrlIfAppropriate(*((const ITEMIDLIST **)this + 7), a2, v3);
      }
    }
  }
  SHCleanupUrlForDisplay(a2, v3);
  return *a2 == 0 ? 0x80004005 : 0;
}
