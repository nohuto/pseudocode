/*
 * XREFs of RtlGetUILanguageInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlLCIDToCultureName
 *     RtlpCheckMuiMultiStringSafe
 *     RtlpCreateProcessRegistryInfo
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegGetFallbackLanguageInfoByLangId
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetFallbackLanguagesAsMultiSZ
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlUnicodeStringToInteger
 *     RtlUnicodeStringToLcid
 *     wcslen
 */

NTSTATUS RtlGetUILanguageInfo(
        ULONG Flags,
        PCZZWSTR Languages,
        PZZWSTR FallbackLanguages,
        PULONG NumberOfFallbackLanguages,
        PULONG Attributes)
{
  char v5; // r12
  char *v8; // rbx
  ULONG v9; // r13d
  int v10; // eax
  PVOID v11; // r13
  NTSTATUS FallbackLanguagesAsMultiSZ; // edi
  size_t v13; // rax
  wchar_t *v14; // rsi
  int InstalledLanguageIndexByLangId; // eax
  int v16; // edx
  _OWORD *v17; // rcx
  bool v18; // zf
  wchar_t *v19; // rbx
  int FallbackLanguageInfoByLangId; // eax
  wchar_t *Heap_0; // rax
  size_t v22; // rax
  PZZWSTR v23; // rbx
  size_t v25; // rax
  unsigned __int16 v26; // di
  int v27; // eax
  char v28; // [rsp+30h] [rbp-61h]
  _WORD v30[2]; // [rsp+40h] [rbp-51h] BYREF
  DWORD Lcid; // [rsp+44h] [rbp-4Dh] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-49h] BYREF
  ULONG v33; // [rsp+50h] [rbp-41h]
  UNICODE_STRING String; // [rsp+58h] [rbp-39h] BYREF
  UNICODE_STRING v35; // [rsp+68h] [rbp-29h] BYREF
  PULONG v36; // [rsp+78h] [rbp-19h]
  _OWORD v37[2]; // [rsp+80h] [rbp-11h] BYREF

  v30[0] = -1;
  v5 = Flags;
  v36 = Attributes;
  BaseAddress = 0LL;
  Lcid = 0;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  v8 = (char *)Languages;
  memset(v37, 0, 28);
  v35 = 0LL;
  if ( NumberOfFallbackLanguages )
  {
    v9 = *NumberOfFallbackLanguages;
  }
  else
  {
    v9 = 0;
  }
  v33 = v9;
  if ( !Languages
    || !*Languages
    || (Flags & 4) != 0 && (Flags & 8) != 0
    || (Flags & 0xFFFFFF73) != 0
    || v9 && !FallbackLanguages )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 4) != 0 )
  {
    if ( (int)RtlpCheckMuiMultiStringSafe(Languages, 4LL) >= 0 )
    {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  if ( (int)RtlpCheckMuiMultiStringSafe(Languages, 85LL) < 0 )
  {
LABEL_10:
    DbgPrint(
      "*** ASSERT FAILED: Input parameter: %s, for function: %s is not a valid multi-string!\n",
      v8,
      "RtlGetUILanguageInfo");
  }
LABEL_11:
  if ( FallbackLanguages )
  {
    if ( v9 )
    {
      *FallbackLanguages = 0;
    }
    if ( v9 > 1 )
    {
      FallbackLanguages[1] = 0;
    }
  }
  if ( NumberOfFallbackLanguages )
  {
    *NumberOfFallbackLanguages = 2;
  }
  if ( Attributes )
  {
    *Attributes = 0;
  }
  if ( v5 < 0 )
  {
    v10 = RtlpMuiRegCreateAndLoadRegistryInfo(&BaseAddress);
  }
  else
  {
    v10 = RtlpCreateProcessRegistryInfo(&BaseAddress);
  }
  v11 = BaseAddress;
  FallbackLanguagesAsMultiSZ = v10;
  if ( v10 >= 0 )
  {
    if ( BaseAddress )
    {
      BaseAddress = (PVOID)*((_QWORD *)BaseAddress + 3);
      if ( (v5 & 4) != 0 )
      {
        Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
        v14 = Heap_0;
        if ( Heap_0 )
        {
          String.Buffer = Heap_0;
          *(_DWORD *)&String.Length = 11141120;
          v35.Buffer = (wchar_t *)v8;
          v22 = 2 * wcslen((const wchar_t *)v8);
          if ( v22 >= 0xFFFE )
          {
            LOWORD(v22) = -4;
          }
          v35.Length = v22;
          v35.MaximumLength = v22 + 2;
          if ( (int)RtlUnicodeStringToLcid(&v35, &Lcid) < 0 || (v26 = Lcid, !RtlLCIDToCultureName(Lcid, &String)) )
          {
            v23 = FallbackLanguages;
            FallbackLanguagesAsMultiSZ = STATUS_INVALID_PARAMETER;
LABEL_50:
            RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v14);
            goto LABEL_51;
          }
          v28 = 1;
          InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId((__int64)v11, v26, 1, v30);
LABEL_25:
          FallbackLanguagesAsMultiSZ = InstalledLanguageIndexByLangId;
          if ( InstalledLanguageIndexByLangId < 0 )
          {
            v23 = FallbackLanguages;
            if ( InstalledLanguageIndexByLangId == -1073741823 )
            {
              FallbackLanguagesAsMultiSZ = STATUS_OBJECT_NAME_NOT_FOUND;
            }
          }
          else
          {
            if ( v30[0] < 0 || v30[0] >= (int)*((unsigned __int16 *)BaseAddress + 3) )
            {
              goto LABEL_87;
            }
            LOBYTE(v16) = 0;
            v17 = (_OWORD *)(*((_QWORD *)BaseAddress + 2) + 28LL * v30[0]);
            v18 = *(_WORD *)v8 == 0;
            LODWORD(BaseAddress) = v16;
            *(_QWORD *)&String.Length = v17;
            if ( !v18 )
            {
              do
              {
                v8 += 2;
              }
              while ( *(_WORD *)v8 );
            }
            v19 = (wchar_t *)(v8 + 2);
            v37[0] = *v17;
            *(_OWORD *)((char *)v37 + 12) = *(_OWORD *)((char *)v17 + 12);
            if ( (*(_WORD *)v17 & 1) == 0 )
            {
              while ( 1 )
              {
                if ( !*v19 )
                {
                  v17 = *(_OWORD **)&String.Length;
                  goto LABEL_42;
                }
                if ( (_BYTE)v16 )
                {
                  break;
                }
                if ( v28 )
                {
                  *(_DWORD *)(&v35.MaximumLength + 1) = 0;
                  v35.Buffer = v19;
                  v25 = 2 * wcslen(v19);
                  if ( v25 >= 0xFFFE )
                  {
                    LOWORD(v25) = -4;
                  }
                  v35.Length = v25;
                  v35.MaximumLength = v25 + 2;
                  if ( RtlUnicodeStringToInteger(&v35, 0x10u, &Lcid) < 0 )
                  {
                    break;
                  }
                  FallbackLanguageInfoByLangId = RtlpMuiRegGetFallbackLanguageInfoByLangId(
                                                   (__int64)v11,
                                                   (__int64)v37,
                                                   Lcid,
                                                   1,
                                                   (__int64)v37);
                }
                else
                {
                  FallbackLanguageInfoByLangId = RtlpMuiRegGetFallbackLanguageInfoByName(
                                                   (__int64)v11,
                                                   (__int64)v37,
                                                   v19,
                                                   1,
                                                   (__int64)v37);
                }
                FallbackLanguagesAsMultiSZ = FallbackLanguageInfoByLangId;
                if ( FallbackLanguageInfoByLangId < 0 )
                {
                  goto LABEL_48;
                }
                v16 = (unsigned __int8)BaseAddress;
                if ( (v37[0] & 0x20) != 0 )
                {
                  v16 = 1;
                }
                v18 = *v19 == 0;
                LODWORD(BaseAddress) = v16;
                if ( !v18 )
                {
                  do
                  {
                    ++v19;
                  }
                  while ( *v19 );
                }
                ++v19;
              }
              FallbackLanguagesAsMultiSZ = STATUS_INVALID_PARAMETER;
              goto LABEL_48;
            }
            if ( (*(_WORD *)v17 & 6) != 0 )
            {
              FallbackLanguagesAsMultiSZ = STATUS_INTERNAL_ERROR;
LABEL_48:
              v23 = FallbackLanguages;
              goto LABEL_49;
            }
            if ( *v19 )
            {
LABEL_87:
              FallbackLanguagesAsMultiSZ = STATUS_OBJECT_NAME_NOT_FOUND;
              goto LABEL_48;
            }
LABEL_42:
            if ( v36 )
            {
              v27 = *(_WORD *)v17 & 0x419F | 0x20;
              if ( (*(_WORD *)v17 & 0x1000) != 0 )
              {
                v27 = *(_WORD *)v17 & 0x419F;
              }
              LOBYTE(v16) = (_BYTE)BaseAddress;
              *v36 = v27 | 0x40;
            }
            if ( !NumberOfFallbackLanguages )
            {
              goto LABEL_48;
            }
            v23 = FallbackLanguages;
            *NumberOfFallbackLanguages = v33;
            if ( (_BYTE)v16 )
            {
              *NumberOfFallbackLanguages = 2;
            }
            else
            {
              FallbackLanguagesAsMultiSZ = RtlpMuiRegGetFallbackLanguagesAsMultiSZ(
                                             v5,
                                             (__int64)v11,
                                             v37,
                                             NumberOfFallbackLanguages,
                                             FallbackLanguages);
            }
          }
LABEL_49:
          if ( !v14 )
          {
            goto LABEL_51;
          }
          goto LABEL_50;
        }
        FallbackLanguagesAsMultiSZ = STATUS_NO_MEMORY;
      }
      else
      {
        *(_DWORD *)(&String.MaximumLength + 1) = 0;
        String.Buffer = (wchar_t *)v8;
        v13 = 2 * wcslen((const wchar_t *)v8);
        if ( v13 >= 0xFFFE )
        {
          LOWORD(v13) = -4;
        }
        String.Length = v13;
        String.MaximumLength = v13 + 2;
        if ( RtlCultureNameToLCID(&String, &Lcid) )
        {
          v14 = 0LL;
          v28 = 0;
          InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByName(
                                             (__int64)v11,
                                             (wchar_t *)v8,
                                             1,
                                             v30);
          goto LABEL_25;
        }
        FallbackLanguagesAsMultiSZ = STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      FallbackLanguagesAsMultiSZ = STATUS_UNSUCCESSFUL;
    }
  }
  v23 = FallbackLanguages;
LABEL_51:
  if ( v5 < 0 && v11 )
  {
    RtlpMuiFreeLangRegistryInfo(v11);
  }
  if ( !FallbackLanguagesAsMultiSZ && NumberOfFallbackLanguages && *NumberOfFallbackLanguages > v33 && v23 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  return FallbackLanguagesAsMultiSZ;
}
