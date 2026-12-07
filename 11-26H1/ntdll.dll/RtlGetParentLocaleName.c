/*
 * XREFs of RtlGetParentLocaleName
 * Callers:
 *     _RtlpMuiRegAddNeutralLanguage
 *     LdrpGetParentLangId
 * Callees:
 *     memmove
 *     RtlCreateUnicodeString
 *     RtlpGetCustomCultureData
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpNlsGetNameIndex
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlGetParentLocaleName(
        PCWSTR LocaleName,
        PUNICODE_STRING ParentLocaleName,
        ULONG Flags,
        BOOLEAN AllocateDestinationString)
{
  char v5; // bl
  ULONG v8; // esi
  int NameIndex; // eax
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  const WCHAR *v13; // r9
  _WORD *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned __int64 v17; // rsi
  unsigned __int16 v18; // bx
  NTSTATUS result; // eax

  v5 = Flags;
  if ( !LocaleName )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !ParentLocaleName || !ParentLocaleName->Buffer )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (Flags & 0xFFFFFFF9) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v8 = Flags & 4;
  if ( (Flags & 4) != 0
    || !RtlpIsCustomLocale((wchar_t *)LocaleName)
    || (result = RtlpGetCustomCultureData(LocaleName, (v5 & 2) != 0, AllocateDestinationString, ParentLocaleName),
        result < 0) )
  {
    if ( !pTblPtrs
      && !RtlpLoadNlsData(
            (__int64)LocaleName,
            (__int64)ParentLocaleName,
            *(__int64 *)&Flags,
            (ULONG *)AllocateDestinationString) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    NameIndex = RtlpNlsGetNameIndex((unsigned __int16 *)LocaleName);
    if ( NameIndex >= 0 )
    {
      v10 = 8LL * NameIndex;
      if ( (v5 & 2) == 0 )
      {
        _mm_lfence();
        if ( (*(_BYTE *)(*(unsigned __int16 *)(pTblPtrs + 48)
                       * *(unsigned __int16 *)(v10 + *(_QWORD *)(pTblPtrs + 24) + 2)
                       + *(_QWORD *)(pTblPtrs + 8)
                       + 24LL) & 1) == 0 )
        {
          return STATUS_INVALID_PARAMETER_1;
        }
      }
      _mm_lfence();
      v11 = *(unsigned __int16 *)(pTblPtrs + 48) * *(unsigned __int16 *)(v10 + *(_QWORD *)(pTblPtrs + 24) + 2);
      v12 = *(_QWORD *)(pTblPtrs + 32) + 2LL;
      v13 = (const WCHAR *)(v12 + 2LL * *(unsigned int *)(v11 + *(_QWORD *)(pTblPtrs + 8) + 184));
      if ( v13 )
      {
        v14 = (_WORD *)(v12 + 2LL * *(unsigned int *)(v11 + *(_QWORD *)(pTblPtrs + 8) + 184));
        v15 = 85LL;
        while ( *v14 )
        {
          ++v14;
          if ( !--v15 )
          {
            return STATUS_UNSUCCESSFUL;
          }
        }
        if ( AllocateDestinationString )
        {
          if ( !RtlCreateUnicodeString(ParentLocaleName, v13) )
          {
            return STATUS_NO_MEMORY;
          }
        }
        else
        {
          v16 = 85 - v15;
          if ( (unsigned int)(85 - v15) >= 0x55 )
          {
            return STATUS_BUFFER_TOO_SMALL;
          }
          v17 = 2LL * v16;
          if ( ParentLocaleName->MaximumLength <= v17 )
          {
            return STATUS_BUFFER_TOO_SMALL;
          }
          v18 = 2 * v16;
          memmove(ParentLocaleName->Buffer, v13, (unsigned __int16)(2 * v16));
          ParentLocaleName->Buffer[v17 / 2] = 0;
          ParentLocaleName->Length = v18;
        }
        return 0;
      }
    }
    if ( v8 && RtlpIsCustomLocale((wchar_t *)LocaleName) )
    {
      return RtlpGetCustomCultureData(LocaleName, (v5 & 2) != 0, AllocateDestinationString, ParentLocaleName);
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  return result;
}
