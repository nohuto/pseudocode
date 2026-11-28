/*
 * XREFs of SHReadImplementingClassesOfCategory @ 0x18022CABC
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1801B76F0 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     SHDoesComCatCacheExist @ 0x18015F9AC (SHDoesComCatCacheExist.c)
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x18015FA70 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18015FC0C (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 */

__int64 __fastcall SHReadImplementingClassesOfCategory(struct _GUID *a1, struct _DSA **a2, unsigned int a3)
{
  __int64 result; // rax

  if ( !(unsigned int)SHDoesComCatCacheExist(a1, 1, a3) )
    return _ReadClassesOfCategory(a1, a2, L"Implementing");
  result = _WriteClassesOfCategory(a1, 1);
  if ( (int)result >= 0 )
    return _ReadClassesOfCategory(a1, a2, L"Implementing");
  return result;
}
