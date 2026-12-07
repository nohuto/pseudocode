/*
 * XREFs of SHReadImplementingClassesOfCategory
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z
 * Callees:
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z
 *     SHDoesComCatCacheExist
 */

__int64 __fastcall SHReadImplementingClassesOfCategory(struct _GUID *a1, struct _DSA **a2)
{
  __int64 result; // rax

  if ( !(unsigned int)SHDoesComCatCacheExist(a1, 1) )
  {
    return _ReadClassesOfCategory(a1, a2, L"Implementing");
  }
  result = _WriteClassesOfCategory(a1, 1);
  if ( (int)result >= 0 )
  {
    return _ReadClassesOfCategory(a1, a2, L"Implementing");
  }
  return result;
}
