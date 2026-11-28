/*
 * XREFs of ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x18020F82C
 * Callers:
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180114804 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x180110F84 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 *     ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x1802105A4 (-_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

__int64 __fastcall CDisplayLanguageLocalData::CreateInstance(struct CDisplayLanguageLocalData **a1)
{
  _QWORD *v2; // rax
  int LocalResources; // ebx

  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    *((_DWORD *)v2 + 6) = 0;
    *((_BYTE *)v2 + 28) = 0;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
  }
  *a1 = (struct CDisplayLanguageLocalData *)v2;
  if ( v2 )
  {
    LocalResources = CDisplayLanguageLocalData::_GetLocalResources((LONG_PTR)v2);
    if ( LocalResources < 0 )
    {
      if ( *a1 )
        CDisplayLanguageData::`scalar deleting destructor'(*a1);
      *a1 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)LocalResources;
}
