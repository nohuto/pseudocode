/*
 * XREFs of ?GetDateModifiedHelper@?A0xbc397258@@YAJPEFBUIDFOLDER@@PEFBUIDFOLDEREX_V4@@PEAU_FILETIME@@@Z @ 0x18043ABC8
 * Callers:
 *     ?GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z @ 0x18043AB8C (-GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z.c)
 *     ?_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043D284 (-_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?DateModifiedDifference@?A0xbc397258@@YAKPEFBUIDFOLDEREX_V4@@@Z @ 0x18043AA7C (-DateModifiedDifference@-A0xbc397258@@YAKPEFBUIDFOLDEREX_V4@@@Z.c)
 */

__int64 __fastcall `anonymous namespace'::GetDateModifiedHelper(
        _anonymous_namespace_ *this,
        const struct IDFOLDER *a2,
        _FILETIME *a3,
        struct _FILETIME *a4)
{
  const struct IDFOLDEREX_V4 *v6; // rdx
  signed int Error; // r9d
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 dwLowDateTime; // rax
  __int64 v11; // rdx

  if ( DosDateTimeToFileTime(*((_WORD *)this + 4), *((_WORD *)this + 5), a3)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v8 = `anonymous namespace'::DateModifiedDifference(a2, v6);
    if ( v8 )
    {
      v9 = v8;
      dwLowDateTime = a3->dwLowDateTime;
      v11 = dwLowDateTime + ((unsigned __int64)a3->dwHighDateTime << 32) - v9;
      a3->dwLowDateTime = dwLowDateTime - v9;
      a3->dwHighDateTime = HIDWORD(v11);
    }
  }
  return (unsigned int)Error;
}
