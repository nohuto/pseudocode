/*
 * XREFs of bsearch
 * Callers:
 *     DownLevelGetParentLanguageName
 *     DownLevelLangIDToLanguageName
 *     DownLevelLanguageNameToLangID
 *     EtwpIsGuidAllowed
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetParentLangId
 *     LdrpResSearchResourceMappedFile
 *     MiLookupFixupExtentByPte
 *     MiPurgeSubsection
 *     RtlCompareExchangePropertyStore
 *     RtlQueryPropertyStore
 *     RtlRemovePropertyStore
 *     sub_140846878
 * Callees:
 *     _guard_check_icall_no_overrides
 *     xHalTimerWatchdogStop
 */

void *__cdecl bsearch(
        const void *Key,
        const void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        int (__cdecl *PtFuncCompare)(const void *, const void *))
{
  size_t v6; // rsi
  char *v7; // rbx
  char *v9; // rdi
  size_t v10; // r13
  bool v11; // zf
  char *v12; // r15
  int v13; // eax

  v6 = NumOfElements;
  v7 = (char *)Base;
  if ( (Base || !NumOfElements) && SizeOfElements && PtFuncCompare )
  {
    v9 = (char *)Base + SizeOfElements * (NumOfElements - 1);
    guard_check_icall_no_overrides((__int64)PtFuncCompare);
    while ( v7 <= v9 )
    {
      if ( v6 < 2 )
      {
        if ( !v6 )
        {
          return 0LL;
        }
        if ( ((unsigned int (__fastcall *)(const void *, char *))PtFuncCompare)(Key, v7) )
        {
          return 0LL;
        }
        return v7;
      }
      v10 = v6 >> 1;
      v11 = (v6 & 1) == 0;
      v6 = (v6 >> 1) - 1;
      if ( !v11 )
      {
        v6 = v10;
      }
      v12 = &v7[SizeOfElements * v6];
      v13 = ((__int64 (__fastcall *)(const void *, char *))PtFuncCompare)(Key, v12);
      if ( !v13 )
      {
        return &v7[SizeOfElements * v6];
      }
      if ( v13 >= 0 )
      {
        v7 = &v12[SizeOfElements];
        v6 = v10;
      }
      else
      {
        v9 = &v12[-SizeOfElements];
      }
    }
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
