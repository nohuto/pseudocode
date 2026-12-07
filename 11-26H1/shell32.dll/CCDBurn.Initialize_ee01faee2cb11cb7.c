/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

int __fastcall CCDBurn::Initialize(CCDBurn *this, const ITEMIDLIST *a2, IUnknown *a3, HKEY a4)
{
  struct _ITEMIDLIST_RELATIVE **v4; // rdi
  int result; // eax

  v4 = (struct _ITEMIDLIST_RELATIVE **)((char *)this + 640);
  ILFree(*((LPITEMIDLIST *)this + 80));
  *v4 = 0LL;
  *((_WORD *)this + 58) = 0;
  if ( SHRestricted(REST_NOCDBURNING) )
  {
    return -2147024891;
  }
  if ( a2 )
  {
    result = SHILClone(a2, v4);
  }
  else
  {
    result = -2147024809;
    if ( !a3 )
    {
      return result;
    }
    result = SHGetIDListFromObject(a3, (LPITEMIDLIST *)v4);
  }
  if ( result >= 0 )
  {
    return _GetCDVolumeNameStringFromIDList((LPCITEMIDLIST)*v4, (STRSAFE_LPWSTR)this + 58);
  }
  return result;
}
