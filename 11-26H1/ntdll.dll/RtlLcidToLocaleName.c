/*
 * XREFs of RtlLcidToLocaleName
 * Callers:
 *     _RtlpMuiRegAddNeutralToInstalled
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetParentLangId
 *     LdrpQuerySxSMUIFile
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceMappedFile
 *     LdrResSearchResource
 * Callees:
 *     __security_check_cookie
 *     RtlpGetUserLocaleName
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpInitUnicodeStringUsingBuffer
 *     RtlpLoadNlsData
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlLcidToLocaleName(LCID lcid, PUNICODE_STRING LocaleName, ULONG Flags, BOOLEAN AllocateDestinationString)
{
  char v5; // si
  LCID v7; // ebx
  __int64 v8; // r11
  int v9; // r8d
  int i; // r9d
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edx
  int v14; // eax
  __int64 v15; // rcx
  const WCHAR *v16; // rdx
  _WORD *v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v20; // [rsp+20h] [rbp-108h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-100h] BYREF
  WCHAR v22[88]; // [rsp+40h] [rbp-E8h] BYREF

  v20 = 85LL;
  v5 = Flags;
  v7 = lcid;
  DestinationString = 0LL;
  if ( (lcid & 0xFFFFEFFF) == 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( LocaleName )
  {
    if ( (Flags & 0xFFFFFFFD) != 0 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
    if ( AllocateDestinationString || LocaleName->Buffer )
    {
      if ( lcid == 5120 )
      {
        if ( (int)RtlpGetUserOrMachineUILanguage4NLS(1, v22, &v20) >= 0 )
        {
          return RtlpInitUnicodeStringUsingBuffer(AllocateDestinationString, v22, v20, LocaleName);
        }
      }
      else if ( ((lcid - 1024) & 0xFFFFF7FF) != 0 )
      {
        v8 = pTblPtrs;
        if ( pTblPtrs )
        {
          goto LABEL_9;
        }
        if ( RtlpLoadNlsData(
               *(__int64 *)&lcid,
               (__int64)LocaleName,
               *(__int64 *)&Flags,
               (ULONG *)AllocateDestinationString) )
        {
          v8 = pTblPtrs;
LABEL_9:
          if ( v7 == 2048 )
          {
            v7 = gSystemLocale;
          }
          v9 = 0;
          for ( i = *(unsigned __int16 *)(v8 + 4) - 1; v9 <= i; i = v14 )
          {
            v11 = *(_QWORD *)(v8 + 16);
            v12 = (i + v9) / 2;
            v13 = v7 - *(_DWORD *)(v11 + 8LL * v12);
            if ( v7 == *(_DWORD *)(v11 + 8LL * v12) )
            {
              if ( v12 < 0 )
              {
                return STATUS_INVALID_PARAMETER_1;
              }
              if ( (v5 & 2) == 0 )
              {
                _mm_lfence();
                if ( (*(_BYTE *)(*(unsigned __int16 *)(pTblPtrs + 48)
                               * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 16) + 8LL * v12 + 4)
                               + *(_QWORD *)(pTblPtrs + 8)
                               + 24LL) & 1) == 0 )
                {
                  return STATUS_INVALID_PARAMETER_1;
                }
              }
              _mm_lfence();
              v15 = *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 16) + 8LL * v12 + 6);
              v16 = (const WCHAR *)(*(_QWORD *)(pTblPtrs + 32) + 2LL + 2 * v15);
              if ( !v16 )
              {
                return STATUS_UNSUCCESSFUL;
              }
              v17 = (_WORD *)(*(_QWORD *)(pTblPtrs + 32) + 2LL + 2 * v15);
              v18 = 84LL;
              while ( *v17 )
              {
                ++v17;
                if ( !--v18 )
                {
                  return STATUS_UNSUCCESSFUL;
                }
              }
              return RtlpInitUnicodeStringUsingBuffer(AllocateDestinationString, v16, 84 - (int)v18, LocaleName);
            }
            if ( v13 >= 0 )
            {
              v9 = v12 + 1;
            }
            v14 = v12 - 1;
            if ( v13 >= 0 )
            {
              v14 = i;
            }
          }
          return STATUS_INVALID_PARAMETER_1;
        }
      }
      else
      {
        DestinationString.Buffer = v22;
        DestinationString.MaximumLength = 170;
        if ( (int)RtlpGetUserLocaleName(&DestinationString, (__int64)LocaleName) >= 0 )
        {
          return RtlpInitUnicodeStringUsingBuffer(
                   AllocateDestinationString,
                   DestinationString.Buffer,
                   DestinationString.Length >> 1,
                   LocaleName);
        }
      }
      return STATUS_UNSUCCESSFUL;
    }
  }
  return STATUS_INVALID_PARAMETER_2;
}
