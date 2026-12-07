/*
 * XREFs of RtlpLoadNlsData
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlCultureNameToLCID
 *     RtlGetNeutralFallback
 *     RtlGetParentLocaleName
 *     RtlIsValidLocaleName
 *     RtlLCIDToCultureName
 *     RtlLcidToLocaleName
 *     RtlLocaleNameToLcid
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpGetProcessCodepagesForLocale
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 * Callees:
 *     NtInitializeNlsFiles
 *     NtUnmapViewOfSection
 */

char __fastcall RtlpLoadNlsData(__int64 a1, __int64 a2, __int64 a3, ULONG *a4)
{
  unsigned int *v4; // rcx
  unsigned int *v5; // rdx
  __int64 v6; // rcx
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF

  BaseAddress = 0LL;
  if ( pTblPtrs )
  {
    return 1;
  }
  v4 = (unsigned int *)gBaseAddress;
  if ( gBaseAddress )
  {
    goto LABEL_6;
  }
  if ( NtInitializeNlsFiles(&BaseAddress, &gSystemLocale, 0LL, a4) >= 0 )
  {
    if ( !_InterlockedCompareExchange64(&gBaseAddress, (signed __int64)BaseAddress, 0LL) )
    {
      v4 = (unsigned int *)BaseAddress;
      goto LABEL_7;
    }
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    v4 = (unsigned int *)gBaseAddress;
LABEL_6:
    BaseAddress = v4;
LABEL_7:
    v5 = (unsigned int *)((char *)v4 + v4[4]);
    v6 = *v5;
    gLocaleTables = *(_WORD *)((char *)v5 + v6 + 24);
    word_1801C479C = *(_WORD *)((char *)v5 + v6 + 22);
    word_1801C479A = *(_WORD *)((char *)v5 + v6 + 32);
    word_1801C47C8 = *(_WORD *)((char *)v5 + v6 + 26);
    qword_1801C47A0 = (__int64)v5 + *(unsigned int *)((char *)v5 + v6 + 28);
    qword_1801C47A8 = (__int64)v5 + *(unsigned int *)((char *)v5 + v6 + 36);
    qword_1801C47B0 = (__int64)v5 + *(unsigned int *)((char *)v5 + v6 + 40);
    qword_1801C47B8 = (__int64)v5 + *(unsigned int *)((char *)v5 + v6 + 56);
    pTblPtrs = (__int64)&gLocaleTables;
    return 1;
  }
  return 0;
}
