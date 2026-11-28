/*
 * XREFs of ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18015F960
 * Callers:
 *     SHReadRequiringClassesOfCategory @ 0x18035AF44 (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     SHDoesComCatCacheExist @ 0x18015F9AC (SHDoesComCatCacheExist.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18015FC0C (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 */

__int64 __fastcall _BuildCacheIfNecessary(const struct _GUID *a1, int a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (unsigned int)SHDoesComCatCacheExist() )
    return (unsigned int)_WriteClassesOfCategory(a1, a2 != 0);
  return v4;
}
