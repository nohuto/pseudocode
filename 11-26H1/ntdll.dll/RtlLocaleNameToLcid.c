/*
 * XREFs of RtlLocaleNameToLcid
 * Callers:
 *     LdrpGetParentLangId
 *     RtlLoadString
 * Callees:
 *     RtlpGetCustomCultureData
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpNlsGetNameIndex
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlLocaleNameToLcid(PCWSTR LocaleName, PLCID lcid, ULONG Flags)
{
  ULONG *v3; // r9
  char v4; // si
  __int64 v7; // rbx
  int NameIndex; // eax
  __int64 v9; // r8
  __int64 v11; // rdx

  v4 = Flags;
  if ( !LocaleName )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !lcid )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v7 = pTblPtrs;
  if ( !pTblPtrs )
  {
    if ( !RtlpLoadNlsData((__int64)LocaleName, (__int64)lcid, *(__int64 *)&Flags, v3) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    v7 = pTblPtrs;
  }
  NameIndex = RtlpNlsGetNameIndex((unsigned __int16 *)LocaleName);
  if ( NameIndex >= 0 )
  {
    v9 = 8LL * NameIndex;
    if ( (v4 & 2) != 0
      || (_mm_lfence(),
          v7 = pTblPtrs,
          (*(_BYTE *)(*(unsigned __int16 *)(pTblPtrs + 48) * *(unsigned __int16 *)(v9 + *(_QWORD *)(pTblPtrs + 24) + 2)
                    + *(_QWORD *)(pTblPtrs + 8)
                    + 24LL) & 1) != 0) )
    {
      *lcid = *(_DWORD *)(v9 + *(_QWORD *)(v7 + 24) + 4) & 0x7FFFFFFF;
      return 0;
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !RtlpIsCustomLocale((wchar_t *)LocaleName) )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( (v4 & 1) != 0 && RtlpMatchUILanguage(LocaleName) )
  {
    *lcid = 5120;
    return 0;
  }
  if ( !RtlpMatchUserLanguage((wchar_t *)LocaleName, v11) )
  {
    if ( (v4 & 2) != 0 || (int)RtlpGetCustomCultureData(LocaleName, 0, 0, 0LL) >= 0 )
    {
      *lcid = 4096;
      return 0;
    }
    return STATUS_UNSUCCESSFUL;
  }
  *lcid = 3072;
  return 0;
}
