/*
 * XREFs of RtlGetSystemPreferredUILanguages
 * Callers:
 *     RtlGetUserPreferredUILanguages
 * Callees:
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpCreateLangFallbackList
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlIsValidLocaleName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpSetProcUserMachineLangList
 *     wcslen
 */

NTSTATUS RtlGetSystemPreferredUILanguages(
        ULONG Flags,
        PCWSTR LocaleName,
        PULONG NumberOfLanguages,
        PZZWSTR Languages,
        PULONG ReturnLength)
{
  char v5; // si
  PZZWSTR v6; // r13
  _QWORD *v9; // rdi
  __int64 v10; // r14
  ULONG v11; // ebx
  int v12; // eax
  NTSTATUS result; // eax
  _QWORD *v14; // r13
  int v15; // eax
  NTSTATUS v16; // esi
  ULONG v17; // ebx
  int LangFallbackList; // eax
  _WORD *v19; // rdx
  __int64 v20; // r9
  char v21; // di
  int v22; // r8d
  __int64 v23; // rax
  __int16 *v24; // rdx
  __int16 v25; // cx
  __int64 v26; // r9
  __int16 v27; // [rsp+20h] [rbp-60h]
  char v28; // [rsp+28h] [rbp-58h]
  __int16 v29[2]; // [rsp+50h] [rbp-30h] BYREF
  int v30; // [rsp+54h] [rbp-2Ch]
  ULONG v31; // [rsp+58h] [rbp-28h] BYREF
  ULONG v32; // [rsp+5Ch] [rbp-24h]
  PVOID BaseAddress; // [rsp+60h] [rbp-20h] BYREF
  int v34[2]; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *v35; // [rsp+70h] [rbp-10h] BYREF
  bool v36; // [rsp+C8h] [rbp+48h]

  v5 = Flags;
  v29[0] = -1;
  v31 = 0;
  v6 = Languages;
  BaseAddress = 0LL;
  *(_QWORD *)v34 = 0LL;
  v35 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( LocaleName )
  {
    v17 = *ReturnLength;
    wcslen(LocaleName);
    if ( !RtlIsValidLocaleName(LocaleName, 2u) )
    {
      v16 = STATUS_OBJECT_NAME_NOT_FOUND;
LABEL_60:
      if ( v6 )
      {
        if ( v17 )
        {
          *v6 = 0;
        }
        if ( v17 > 1 )
        {
          v6[1] = 0;
        }
      }
      return v16;
    }
    v11 = 4104;
    v36 = v5 < 0;
  }
  else
  {
    if ( (Flags & 0xFFFF6373) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v36 = 0;
    v11 = Flags | 0x80;
    if ( (Flags & 0x9880) != 0 )
    {
      v11 = Flags;
    }
    if ( (v11 & 8) != 0 )
    {
      if ( (v11 & 4) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      v36 = 0;
      if ( (v11 & 4) == 0 )
      {
        v11 |= 8u;
      }
    }
  }
  LOBYTE(v30) = (v11 & 0x400) == 0;
  v12 = v11 & 0x9880;
  if ( (v11 & 0x9880) != 0 )
  {
    if ( v12 != 128 && v12 != 2048 && v12 != 4096 && v12 != 0x8000 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v11 |= 0x8000u;
  }
  v32 = *ReturnLength;
  if ( v32 && !v6 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpCreateProcessRegistryInfo(&v35);
  if ( result < 0 )
  {
    return result;
  }
  v14 = v35;
  if ( LocaleName && (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v35, (wchar_t *)LocaleName, 0, v29) < 0 )
  {
    v16 = STATUS_OBJECT_NAME_NOT_FOUND;
LABEL_35:
    v17 = v32;
    v6 = Languages;
    goto LABEL_60;
  }
  result = RtlpSetProcUserMachineLangList((__int64)v14, 0);
  if ( result < 0 )
  {
    return result;
  }
  if ( (v11 & 0x800) != 0 )
  {
    v21 = v30;
    *ReturnLength = v32;
    v16 = LdrpConvertLangFallbackListToMultiSz(v14[7], (__int64)v14, Languages, ReturnLength, v11, v21, &v31);
    if ( v16 >= 0 && v31 )
    {
      goto LABEL_25;
    }
    v16 = LdrpCreateLangFallbackList(&BaseAddress, (__int64)v14, 25, 1);
    if ( v16 >= 0 )
    {
      v16 = LdrpMergeLangFallbackLists(
              v11 | 0x30,
              (__int64)v14,
              (unsigned __int16 **)&BaseAddress,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0);
      if ( v16 >= 0 )
      {
        *ReturnLength = v32;
        v28 = v21;
        v9 = BaseAddress;
        v16 = LdrpConvertLangFallbackListToMultiSz(
                (__int64)BaseAddress,
                (__int64)v14,
                Languages,
                ReturnLength,
                v11,
                v28,
                &v31);
        goto LABEL_20;
      }
    }
    goto LABEL_72;
  }
  if ( (v11 & 0x8080) == 0 )
  {
    v16 = LdrpCreateLangFallbackList(&BaseAddress, (__int64)v14, 25, 1);
    if ( v16 >= 0 )
    {
      v16 = LdrpMergeLangFallbackLists(
              v11 | 0x30,
              (__int64)v14,
              (unsigned __int16 **)&BaseAddress,
              0LL,
              0LL,
              0LL,
              v14[7],
              0LL,
              0);
      if ( v16 >= 0 )
      {
        LangFallbackList = LdrpCreateLangFallbackList(v34, (__int64)v14, 25, 1);
        v9 = BaseAddress;
        v16 = LangFallbackList;
        if ( LangFallbackList >= 0 )
        {
          if ( LocaleName )
          {
            if ( v29[0] != -1 )
            {
              v19 = (_WORD *)(28LL * v29[0] + *(_QWORD *)(v14[3] + 16LL));
              if ( v19 )
              {
                if ( (*v19 & 2) != 0 || v36 && (*v19 & 4) != 0 )
                {
                  LOBYTE(v30) = 0;
                }
                v20 = *((_BYTE *)BaseAddress + 8) ? v14[5] : v14[6];
                v16 = LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)v34, v19, (__int64)v14, v20, v27);
LABEL_50:
                if ( v16 < 0 )
                {
                  goto LABEL_51;
                }
              }
            }
          }
          else if ( *((_WORD *)BaseAddress + 2) )
          {
            LOBYTE(v22) = v30;
            while ( 1 )
            {
              v23 = v9[3];
              if ( *(_WORD *)(v23 + 6 * v10) == 2 )
              {
                v22 = (unsigned __int8)v22;
                v24 = (__int16 *)(*(_QWORD *)(v14[3] + 16LL) + 28LL * *(__int16 *)(v23 + 6 * v10 + 4));
                v25 = *v24;
                if ( (*v24 & 2) != 0 )
                {
                  v22 = 0;
                }
                v30 = v22;
                if ( (v25 & 6) != 0 )
                {
                  if ( *((_BYTE *)v9 + 8) )
                  {
                    v26 = v14[5];
                  }
                  else
                  {
                    v26 = v14[6];
                  }
                  v16 = LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)v34, v24, (__int64)v14, v26, v27);
                  if ( v16 >= 0 )
                  {
                    break;
                  }
                  LOBYTE(v22) = v30;
                }
              }
              v10 = (unsigned int)(v10 + 1);
              if ( (unsigned int)v10 >= *((unsigned __int16 *)v9 + 2) )
              {
                goto LABEL_50;
              }
            }
          }
          v10 = *(_QWORD *)v34;
          v16 = LdrpConvertLangFallbackListToMultiSz(
                  *(__int64 *)v34,
                  (__int64)v14,
                  Languages,
                  ReturnLength,
                  v11,
                  v30,
                  &v31);
          goto LABEL_20;
        }
LABEL_51:
        v10 = *(_QWORD *)v34;
        goto LABEL_20;
      }
    }
LABEL_72:
    v9 = BaseAddress;
    goto LABEL_20;
  }
  if ( v14 )
  {
    BaseAddress = RtlpMuiRegCreateLanguageList(25, 1, (__int64)v14);
    v9 = BaseAddress;
    if ( BaseAddress )
    {
      v15 = LdrpMergeLangFallbackLists(
              v11 | 0x30,
              (__int64)v14,
              (unsigned __int16 **)&BaseAddress,
              0LL,
              0LL,
              0LL,
              v14[7],
              0LL,
              1);
      v9 = BaseAddress;
      v16 = v15;
      if ( v15 >= 0 )
      {
        v16 = LdrpConvertLangFallbackListToMultiSz(
                (__int64)BaseAddress,
                (__int64)v14,
                Languages,
                ReturnLength,
                v11,
                v30,
                &v31);
      }
    }
    else
    {
      v16 = STATUS_NO_MEMORY;
    }
  }
  else
  {
    v16 = STATUS_INVALID_PARAMETER;
  }
LABEL_20:
  if ( v9 )
  {
    RtlpMuiRegFreeLanguageList(v9);
  }
  if ( v10 )
  {
    RtlpMuiRegFreeLanguageList((PVOID)v10);
  }
  if ( v16 < 0 )
  {
    goto LABEL_35;
  }
LABEL_25:
  *NumberOfLanguages = v31;
  return v16;
}
