/*
 * XREFs of ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z
 * Callers:
 *     SHWriteClassesOfCategories
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_574c3c783637071ad914655338e7d31d___::Run
 * Callees:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z
 *     SHDoesComCatCacheExist
 */

__int64 __fastcall _WriteClassesOfCategories(
        unsigned int a1,
        const struct _GUID *a2,
        unsigned int a3,
        const struct _GUID *a4,
        int a5)
{
  unsigned int v5; // edi
  unsigned int i; // ebx
  int v11; // eax
  unsigned int j; // ebx
  int v13; // eax

  v5 = 0;
  for ( i = 0; i < a1; ++i )
  {
    if ( a5 || (unsigned int)SHDoesComCatCacheExist(&a2[i], 1) )
    {
      v11 = _WriteClassesOfCategory(&a2[i], 1);
      if ( v11 < 0 )
      {
        v5 = v11;
      }
    }
  }
  for ( j = 0; j < a3; ++j )
  {
    if ( a5 || (unsigned int)SHDoesComCatCacheExist(&a4[j], 0) )
    {
      v13 = _WriteClassesOfCategory(&a4[j], 0);
      if ( v13 < 0 )
      {
        v5 = v13;
      }
    }
  }
  return v5;
}
