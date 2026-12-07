/*
 * XREFs of RtlGetUserPreferredUILanguages
 * Callers:
 *     <none>
 * Callees:
 *     InitializeTEBUserLangList
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpCreateLangFallbackList
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlGetSystemPreferredUILanguages
 *     RtlIsValidLocaleName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 */

NTSTATUS RtlGetUserPreferredUILanguages(
        ULONG Flags,
        PCWSTR LocaleName,
        PULONG NumberOfLanguages,
        PZZWSTR Languages,
        PULONG ReturnLength)
{
  PZZWSTR v6; // rsi
  wchar_t *v7; // rbx
  _BYTE *v8; // r12
  ULONG v9; // edi
  char v10; // r15
  int v11; // eax
  NTSTATUS result; // eax
  _QWORD *v13; // r13
  __int64 v14; // rsi
  __int64 v15; // rax
  int v16; // eax
  NTSTATUS SystemPreferredUILanguages; // ebx
  _WORD *v18; // rsi
  int v19; // eax
  int LangFallbackList; // eax
  _WORD *v21; // rdx
  NTSTATUS v22; // eax
  ULONG v23; // r12d
  int v24; // eax
  __int64 v25; // rax
  unsigned int v26; // r8d
  __int64 v27; // rax
  _WORD *v28; // rdx
  __int64 v29; // r9
  int v30; // eax
  __int16 v31; // [rsp+20h] [rbp-60h]
  __int16 v32[2]; // [rsp+50h] [rbp-30h] BYREF
  ULONG NumberOfLanguagesa; // [rsp+54h] [rbp-2Ch] BYREF
  ULONG v34; // [rsp+58h] [rbp-28h]
  PVOID BaseAddress; // [rsp+60h] [rbp-20h] BYREF
  int v36[2]; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *v37; // [rsp+70h] [rbp-10h] BYREF
  unsigned int LocaleNameb; // [rsp+C8h] [rbp+48h]
  bool ReturnLengtha; // [rsp+E0h] [rbp+60h]

  v6 = Languages;
  v32[0] = -1;
  v7 = (wchar_t *)LocaleName;
  BaseAddress = 0LL;
  v8 = 0LL;
  *(_QWORD *)v36 = 0LL;
  NumberOfLanguagesa = 0;
  v34 = 0;
  v37 = 0LL;
  if ( ReturnLength )
  {
    v34 = *ReturnLength;
  }
  if ( LocaleName )
  {
    ReturnLengtha = (Flags & 0x80u) != 0;
    if ( !RtlIsValidLocaleName(LocaleName, 2u) )
    {
      SystemPreferredUILanguages = STATUS_OBJECT_NAME_NOT_FOUND;
      if ( ReturnLength )
      {
        *ReturnLength = 2;
      }
      goto LABEL_49;
    }
    Flags = 4104;
  }
  else
  {
    ReturnLengtha = 0;
    if ( (Flags & 0xFFFF6771) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  v9 = Flags | 0x80;
  if ( (Flags & 0x9880) != 0 )
  {
    v9 = Flags;
  }
  if ( (v9 & 8) != 0 )
  {
    if ( (v9 & 4) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else if ( (v9 & 4) == 0 )
  {
    v9 |= 8u;
  }
  v10 = (v9 & 2) == 0;
  v11 = v9 & 0x9880;
  if ( (v9 & 0x9880) != 0 )
  {
    if ( v11 != 2048 && v11 != 128 && v11 != 4096 && v11 != 0x8000 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v9 |= 0x8000u;
  }
  if ( !ReturnLength || *ReturnLength && !v6 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpCreateProcessRegistryInfo(&v37);
  if ( result >= 0 )
  {
    v13 = v37;
    if ( v7 && (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v37, v7, 1, v32) < 0 )
    {
      SystemPreferredUILanguages = STATUS_OBJECT_NAME_NOT_FOUND;
      *ReturnLength = 2;
      goto LABEL_49;
    }
    InitializeTEBUserLangList(v9 & 1, (__int64)v13);
    v14 = *(_QWORD *)NtCurrentTeb()->UserPrefLanguages;
    if ( *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1) )
    {
      v15 = *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1);
    }
    else
    {
      v15 = v13[6];
    }
    v37 = (_QWORD *)v15;
    if ( (v9 & 0x800) != 0 )
    {
      v23 = v34;
      if ( v14 )
      {
        *ReturnLength = v34;
        v24 = LdrpConvertLangFallbackListToMultiSz(
                v14,
                (__int64)v13,
                Languages,
                ReturnLength,
                v9,
                v10,
                &NumberOfLanguagesa);
        SystemPreferredUILanguages = v24;
        if ( v24 >= 0 && *(_WORD *)(v14 + 4) )
        {
          goto LABEL_30;
        }
        if ( v24 == -1073741789 )
        {
          goto LABEL_28;
        }
        v7 = (wchar_t *)LocaleName;
      }
      v6 = Languages;
      *ReturnLength = v23;
      SystemPreferredUILanguages = RtlGetSystemPreferredUILanguages(
                                     (v9 & 8) != 0 ? 2056 : 2052,
                                     v7,
                                     &NumberOfLanguagesa,
                                     Languages,
                                     ReturnLength);
LABEL_29:
      if ( SystemPreferredUILanguages < 0 )
      {
LABEL_49:
        if ( v6 && v34 )
        {
          if ( v34 == 1 )
          {
            *v6 = 0;
          }
          else
          {
            *(_DWORD *)v6 = 0;
          }
        }
        return SystemPreferredUILanguages;
      }
LABEL_30:
      *NumberOfLanguages = NumberOfLanguagesa;
      return SystemPreferredUILanguages;
    }
    v16 = LdrpCreateLangFallbackList(&BaseAddress, (__int64)v13, 25, 0);
    SystemPreferredUILanguages = v16;
    if ( (v9 & 0x8080) != 0 )
    {
      if ( v16 >= 0 )
      {
        if ( !BaseAddress )
        {
          goto LABEL_30;
        }
        SystemPreferredUILanguages = LdrpMergeLangFallbackLists(
                                       v9 | 0x30,
                                       (__int64)v13,
                                       (unsigned __int16 **)&BaseAddress,
                                       0LL,
                                       0LL,
                                       v14,
                                       v13[7],
                                       (__int64)v37,
                                       1);
        if ( SystemPreferredUILanguages >= 0 )
        {
          v18 = BaseAddress;
          *ReturnLength = v34;
          v19 = LdrpConvertLangFallbackListToMultiSz(
                  (__int64)v18,
                  (__int64)v13,
                  Languages,
                  ReturnLength,
                  v9,
                  v10,
                  &NumberOfLanguagesa);
          SystemPreferredUILanguages = v19;
          if ( v19 >= 0 && v18[2] || v19 == -1073741789 )
          {
            goto LABEL_24;
          }
          *ReturnLength = v34;
          v22 = RtlGetSystemPreferredUILanguages(
                  ((v9 & 8) != 0 ? 8 : 4) | 0x8000,
                  LocaleName,
                  &NumberOfLanguagesa,
                  Languages,
                  ReturnLength);
          goto LABEL_64;
        }
      }
    }
    else if ( v16 >= 0 )
    {
      if ( !BaseAddress )
      {
        goto LABEL_30;
      }
      SystemPreferredUILanguages = LdrpMergeLangFallbackLists(
                                     v9 | 0x20,
                                     (__int64)v13,
                                     (unsigned __int16 **)&BaseAddress,
                                     0LL,
                                     0LL,
                                     v14,
                                     0LL,
                                     (__int64)v37,
                                     0);
      if ( SystemPreferredUILanguages >= 0 )
      {
        LangFallbackList = LdrpCreateLangFallbackList(v36, (__int64)v13, 25, 0);
        v8 = *(_BYTE **)v36;
        SystemPreferredUILanguages = LangFallbackList;
        if ( LangFallbackList >= 0 )
        {
          if ( *(_QWORD *)v36 )
          {
            v18 = BaseAddress;
            if ( LocaleName )
            {
              if ( v32[0] != -1 )
              {
                v21 = (_WORD *)(28LL * v32[0] + *(_QWORD *)(v13[3] + 16LL));
                if ( v21 )
                {
                  if ( (*(_BYTE *)v21 & 2) != 0 || ReturnLengtha && (*(_BYTE *)v21 & 4) != 0 )
                  {
                    v10 = 0;
                  }
                  if ( *(_BYTE *)(*(_QWORD *)v36 + 8LL) )
                  {
                    v25 = v13[5];
                  }
                  else
                  {
                    v25 = (__int64)v37;
                  }
                  LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)v36, v21, (__int64)v13, v25, v31);
                  v8 = *(_BYTE **)v36;
                }
              }
            }
            else
            {
              v26 = 0;
              LocaleNameb = 0;
              if ( *((_WORD *)BaseAddress + 2) )
              {
                do
                {
                  v27 = *((_QWORD *)v18 + 3);
                  if ( *(_WORD *)(v27 + 6LL * v26) == 2 )
                  {
                    v28 = (_WORD *)(*(_QWORD *)(v13[3] + 16LL) + 28LL * *(__int16 *)(v27 + 6LL * v26 + 4));
                    if ( (*(_BYTE *)v28 & 2) != 0 )
                    {
                      v10 = 0;
                    }
                    if ( (*(_BYTE *)v28 & 6) != 0 )
                    {
                      v29 = v8[8] ? v13[5] : (__int64)v37;
                      v30 = LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)v36, v28, (__int64)v13, v29, v31);
                      v8 = *(_BYTE **)v36;
                      v26 = LocaleNameb;
                      SystemPreferredUILanguages = v30;
                      if ( v30 >= 0 )
                      {
                        break;
                      }
                    }
                  }
                  LocaleNameb = ++v26;
                }
                while ( v26 < (unsigned __int16)v18[2] );
              }
              if ( !*(_WORD *)(*((_QWORD *)v18 + 3) + 6LL * v26) || SystemPreferredUILanguages < 0 )
              {
                *ReturnLength = v34;
                SystemPreferredUILanguages = RtlGetSystemPreferredUILanguages(
                                               (v9 & 8) != 0 ? 4104 : 4100,
                                               0LL,
                                               &NumberOfLanguagesa,
                                               Languages,
                                               ReturnLength);
                if ( SystemPreferredUILanguages >= 0 )
                {
                  goto LABEL_24;
                }
              }
            }
            v22 = LdrpConvertLangFallbackListToMultiSz(
                    (__int64)v8,
                    (__int64)v13,
                    Languages,
                    ReturnLength,
                    v9,
                    v10,
                    &NumberOfLanguagesa);
LABEL_64:
            SystemPreferredUILanguages = v22;
LABEL_24:
            if ( v18 )
            {
              RtlpMuiRegFreeLanguageList(v18);
            }
            if ( v8 )
            {
              RtlpMuiRegFreeLanguageList(v8);
            }
LABEL_28:
            v6 = Languages;
            goto LABEL_29;
          }
        }
      }
    }
    v18 = BaseAddress;
    goto LABEL_24;
  }
  return result;
}
