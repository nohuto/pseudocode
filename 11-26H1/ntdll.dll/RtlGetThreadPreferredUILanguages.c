/*
 * XREFs of RtlGetThreadPreferredUILanguages
 * Callers:
 *     LdrpSetThreadPreferredLangList
 *     RtlGetFileMUIPath
 *     RtlSetThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     __security_check_cookie
 *     InitializeTEBUserLangList
 *     LdrpMergeLangFallbackLists
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlIntegerToUnicode
 *     RtlLCIDToCultureName
 *     RtlLeaveCriticalSection
 *     RtlpAddNeutralsToMergedList
 *     RtlpComputeLangListCheckSum
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitMuiCriticalSection
 *     RtlpLangNameInMultiSzString_Size
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegDupLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlUpdateProcessRegistryInfo
 *     wcslen
 */

NTSTATUS RtlGetThreadPreferredUILanguages(
        ULONG Flags,
        PULONG NumberOfLanguages,
        PZZWSTR Languages,
        PULONG ReturnLength)
{
  PVOID v4; // r13
  unsigned __int16 *MergedPrefLanguages; // r14
  ULONG v7; // ebx
  bool v8; // si
  NTSTATUS v9; // edi
  NTSTATUS result; // eax
  __int64 v11; // rdx
  int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rdi
  _BYTE *v15; // r8
  PULONG v16; // rdx
  char v17; // r11
  ULONG v18; // r8d
  unsigned int v19; // r12d
  unsigned int v20; // r10d
  unsigned __int16 v21; // r15
  int v22; // ebx
  unsigned __int16 *v23; // rdx
  int v24; // eax
  _WORD *v25; // rsi
  DWORD v26; // esi
  signed int v27; // eax
  size_t v28; // rcx
  unsigned int v29; // esi
  wchar_t *v30; // r9
  int v31; // eax
  __int64 v32; // rax
  LCID v33; // ecx
  void *Buffer; // rdx
  __int64 Length; // rcx
  size_t v36; // rax
  unsigned int v37; // esi
  void *v38; // rcx
  void **v39; // r15
  unsigned __int16 *Heap_0; // rax
  char *v41; // rax
  void *v42; // rcx
  void *v43; // r15
  int v44; // eax
  void *v45; // rsi
  char v46; // cl
  NTSTATUS v47; // eax
  unsigned int v48; // ecx
  NTSTATUS v49; // eax
  int v50; // eax
  ULONG v51; // edx
  __int64 *v52; // r15
  void *v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  void *v56; // rcx
  size_t v57; // rax
  __int64 v58; // [rsp+20h] [rbp-E0h]
  char v59; // [rsp+50h] [rbp-B0h] BYREF
  char v60; // [rsp+51h] [rbp-AFh]
  char v61; // [rsp+52h] [rbp-AEh]
  bool v62; // [rsp+53h] [rbp-ADh]
  DWORD Lcid; // [rsp+54h] [rbp-ACh] BYREF
  PVOID v64; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v65; // [rsp+60h] [rbp-A0h]
  ULONG v66; // [rsp+64h] [rbp-9Ch]
  void *PreferredLanguages; // [rsp+68h] [rbp-98h]
  __int64 v68; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v69; // [rsp+78h] [rbp-88h]
  __int64 v70; // [rsp+80h] [rbp-80h]
  wchar_t *String1; // [rsp+88h] [rbp-78h]
  void *Src; // [rsp+90h] [rbp-70h] BYREF
  ULONG v73; // [rsp+98h] [rbp-68h]
  PVOID v74[2]; // [rsp+A0h] [rbp-60h] BYREF
  PVOID BaseAddress; // [rsp+B0h] [rbp-50h]
  _UNICODE_STRING v76; // [rsp+B8h] [rbp-48h] BYREF
  PULONG v77; // [rsp+C8h] [rbp-38h]
  PULONG v78; // [rsp+D0h] [rbp-30h]
  _WORD v79[16]; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t String[4]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v81; // [rsp+100h] [rbp+0h]

  v4 = 0LL;
  v77 = ReturnLength;
  MergedPrefLanguages = 0LL;
  String1 = Languages;
  v78 = NumberOfLanguages;
  v73 = 0;
  BaseAddress = 0LL;
  v64 = 0LL;
  v7 = Flags;
  v61 = 0;
  v8 = (Flags & 0x30) == 48;
  v62 = v8;
  if ( ReturnLength )
  {
    v73 = *ReturnLength;
  }
  if ( (Flags & 0xFFFEFC83) != 0 )
  {
    goto LABEL_115;
  }
  if ( (Flags & 8) != 0 )
  {
    if ( (Flags & 4) != 0 )
    {
      v9 = STATUS_INVALID_PARAMETER;
      goto LABEL_116;
    }
  }
  else if ( (Flags & 4) == 0 )
  {
    v7 = Flags | 8;
  }
  if ( (v7 & 0x10000) != 0 )
  {
    if ( (v7 & 0x40) != 0 )
    {
      v9 = STATUS_INVALID_PARAMETER;
      goto LABEL_116;
    }
    if ( (v7 & 0x30) != 0 )
    {
      goto LABEL_115;
    }
    v7 |= 0x30u;
  }
  if ( (v7 & 0x40) == 0 )
  {
    if ( (v7 & 0x10) == 0 && (v7 & 0x20) == 0 )
    {
      v7 |= 0x20u;
    }
    goto LABEL_16;
  }
  if ( (v7 & 0x10) != 0 )
  {
LABEL_115:
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_116;
  }
  if ( (v7 & 0x20) != 0 )
  {
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_116;
  }
LABEL_16:
  if ( !ReturnLength )
  {
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_116;
  }
  if ( *ReturnLength && !Languages )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v7 & 0x300) == 0x300 )
  {
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_116;
  }
  result = RtlpCreateProcessRegistryInfo(&v64);
  if ( result < 0 )
  {
    return result;
  }
  if ( !v8 )
  {
    goto LABEL_151;
  }
  v4 = v64;
  if ( *((_DWORD *)v64 + 3) != SharedUserData.LangGenerationCount && (int)RtlUpdateProcessRegistryInfo() >= 0 )
  {
    v64 = 0LL;
    v9 = RtlpCreateProcessRegistryInfo(&v64);
    if ( v9 < 0 )
    {
      v4 = v64;
      goto LABEL_116;
    }
LABEL_151:
    v4 = v64;
  }
  v11 = 0LL;
  v69 = 0;
  v70 = 0LL;
  PreferredLanguages = 0LL;
  if ( (v7 & 0x10000) != 0 )
  {
    v59 = 0;
    if ( *((_DWORD *)v4 + 3) != SharedUserData.LangGenerationCount )
    {
      v64 = 0LL;
      v50 = RtlpMuiRegCreateAndLoadRegistryInfo(&v64);
      v4 = v64;
      v9 = v50;
      if ( v50 >= 0 )
      {
        v52 = (__int64 *)((char *)v64 + 56);
        v61 = 1;
        if ( *((_QWORD *)v64 + 7)
          || (v9 = RtlpMuiRegLoadPreferredUILanguages((__int64)v64, v51, 0, 3, &v59, (unsigned __int16 **)v64 + 7),
              v9 >= 0)
          || v59 )
        {
          if ( *((_QWORD *)v4 + 8)
            || (v59 = 0,
                v9 = RtlpMuiRegLoadPreferredUILanguages((__int64)v4, v51, 1u, 3, &v59, (unsigned __int16 **)v4 + 8),
                v9 >= 0)
            || v59 )
          {
            v53 = (void *)*((_QWORD *)v4 + 8);
            v14 = *v52;
            v12 = v7 & 0x40;
            v59 = 0;
            v64 = v53;
            goto LABEL_164;
          }
        }
      }
      goto LABEL_116;
    }
  }
  else if ( NtCurrentTeb()->PreferredLanguages )
  {
    PreferredLanguages = NtCurrentTeb()->PreferredLanguages;
  }
  v12 = v7 & 0x40;
  if ( (v7 & 0x40) == 0 )
  {
    v9 = InitializeTEBUserLangList(0, (__int64)v4);
    if ( v9 >= 0 )
    {
      v64 = *(PVOID *)NtCurrentTeb()->UserPrefLanguages;
      v13 = *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1)
          ? *((_QWORD *)NtCurrentTeb()->UserPrefLanguages + 1)
          : *((_QWORD *)v4 + 6);
      v70 = v13;
      v9 = RtlpSetProcUserMachineLangList((__int64)v4, 0);
      if ( v9 >= 0 )
      {
        v14 = *((_QWORD *)v4 + 7);
        v11 = v70;
        v15 = v64;
        goto LABEL_32;
      }
    }
LABEL_116:
    if ( String1 && v73 )
    {
      if ( v73 == 1 )
      {
        *String1 = 0;
      }
      else
      {
        *(_DWORD *)String1 = 0;
      }
    }
    goto LABEL_81;
  }
  v15 = 0LL;
  v64 = 0LL;
  v14 = 0LL;
LABEL_32:
  if ( !NtCurrentTeb()->MergedPrefLanguages )
  {
    v59 = 0;
    if ( v62 )
    {
      v38 = PreferredLanguages;
      if ( !PreferredLanguages )
      {
        v54 = *((_QWORD *)v4 + 12);
        if ( v54 )
        {
          if ( v15 && (v15[40] & 0x40) != 0 && *(char *)(v54 + 40) >= 0 )
          {
            MergedPrefLanguages = (unsigned __int16 *)*((_QWORD *)v4 + 12);
            NtCurrentTeb()->MuiGeneration = *((_DWORD *)v4 + 4);
            goto LABEL_37;
          }
        }
      }
      goto LABEL_124;
    }
LABEL_123:
    v38 = PreferredLanguages;
LABEL_124:
    PreferredLanguages = v38;
    v70 = v11;
    v64 = v15;
    if ( (v7 & 0x10000) == 0 )
    {
      RtlpInitMuiCriticalSection();
      RtlEnterCriticalSection(&RegistryInfoCritSect);
      v39 = RtlpMuiRegDupLanguageList(*((_QWORD *)v4 + 9));
      BaseAddress = v39;
      v69 = *((_DWORD *)v4 + 4);
      RtlLeaveCriticalSection(&RegistryInfoCritSect);
      v61 = 0;
LABEL_126:
      if ( !v4 )
      {
        v9 = STATUS_INVALID_PARAMETER;
        goto LABEL_145;
      }
      Heap_0 = (unsigned __int16 *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xD6uLL);
      if ( !Heap_0 )
      {
        v9 = STATUS_NO_MEMORY;
        goto LABEL_145;
      }
      *(_DWORD *)Heap_0 = 214;
      *((_BYTE *)Heap_0 + 8) = 0;
      MergedPrefLanguages = Heap_0;
      *((_DWORD *)Heap_0 + 1) = 1638400;
      *((_QWORD *)Heap_0 + 3) = Heap_0 + 32;
      *((_DWORD *)Heap_0 + 10) = 0;
      *((_QWORD *)Heap_0 + 2) = v4;
      v68 = (__int64)Heap_0;
      if ( v12 )
      {
        v49 = LdrpMergeLangFallbackLists(
                v7,
                (__int64)v4,
                (unsigned __int16 **)&v68,
                (__int64)PreferredLanguages,
                0LL,
                (__int64)v64,
                v14,
                v70,
                0);
        MergedPrefLanguages = (unsigned __int16 *)v68;
        v9 = v49;
      }
      else
      {
        v41 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xD6uLL);
        v42 = v41;
        if ( v41 )
        {
          *(_DWORD *)v41 = 214;
          *((_DWORD *)v41 + 1) = 1638400;
          v41[8] = 0;
          *((_QWORD *)v41 + 3) = v41 + 64;
          *((_DWORD *)v41 + 10) = 0;
          *((_QWORD *)v41 + 2) = v4;
        }
        else
        {
          v42 = 0LL;
        }
        Src = v42;
        v58 = (__int64)v39;
        v43 = PreferredLanguages;
        v44 = LdrpMergeLangFallbackLists(
                v7,
                (__int64)v4,
                (unsigned __int16 **)&Src,
                (__int64)PreferredLanguages,
                v58,
                (__int64)v64,
                v14,
                v70,
                0);
        v45 = Src;
        v9 = v44;
        if ( v44 >= 0 )
        {
          v46 = v62 || (v7 & 0x10) != 0;
          v47 = RtlpAddNeutralsToMergedList(v46, (__int64)v4, (__int64)Src, (unsigned __int16 **)&v68);
          MergedPrefLanguages = (unsigned __int16 *)v68;
          v9 = v47;
        }
        RtlpMuiRegFreeLanguageList(v45);
        PreferredLanguages = v43;
      }
      if ( v9 < 0 )
      {
        goto LABEL_145;
      }
      goto LABEL_37;
    }
    v64 = v15;
    v61 = 0;
    v70 = v11;
    PreferredLanguages = v38;
LABEL_164:
    v39 = 0LL;
    goto LABEL_126;
  }
  v59 = 1;
  if ( !v62 )
  {
    goto LABEL_123;
  }
  if ( *((char *)NtCurrentTeb()->MergedPrefLanguages + 40) < 0 || NtCurrentTeb()->MuiGeneration != *((_DWORD *)v4 + 4) )
  {
    v59 = 0;
    RtlpMuiRegFreeLanguageList(NtCurrentTeb()->MergedPrefLanguages);
    v11 = v70;
    v15 = v64;
    NtCurrentTeb()->MergedPrefLanguages = 0LL;
    goto LABEL_123;
  }
  MergedPrefLanguages = (unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages;
LABEL_37:
  if ( !MergedPrefLanguages )
  {
    v9 = 0;
    if ( String1 )
    {
      if ( *ReturnLength < 2 )
      {
        v9 = STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        *(_DWORD *)String1 = 0;
      }
    }
    *ReturnLength = 2;
    goto LABEL_75;
  }
  v16 = v77;
  v17 = 0;
  v18 = 0;
  v60 = 0;
  v19 = 0;
  v65 = 0;
  v20 = *v77;
  v66 = *v77;
  if ( !MergedPrefLanguages[2] )
  {
    goto LABEL_68;
  }
  v21 = 0;
  v22 = v7 & 4;
  do
  {
    memset(v79, 0, 28);
    v23 = (unsigned __int16 *)(*((_QWORD *)MergedPrefLanguages + 3) + 6LL * v21);
    if ( !v23 || !v4 )
    {
      goto LABEL_66;
    }
    v24 = *v23;
    if ( v24 == 1 )
    {
      v79[2] = v23[2];
LABEL_44:
      v25 = v79;
      goto LABEL_45;
    }
    v25 = 0LL;
    if ( v24 == 2 )
    {
      v25 = (_WORD *)(*(_QWORD *)(*((_QWORD *)v4 + 3) + 16LL) + 28LL * (__int16)v23[2]);
    }
    else if ( v24 == 3 )
    {
      v79[3] = v23[2];
      goto LABEL_44;
    }
LABEL_45:
    if ( !v22 )
    {
      v76 = 0LL;
      if ( !v25 )
      {
LABEL_155:
        v27 = -1073741811;
        goto LABEL_64;
      }
      v74[0] = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
      if ( !v74[0] )
      {
        v27 = -1073741801;
        goto LABEL_63;
      }
      v32 = (__int16)v25[3];
      if ( (__int16)v32 > 0 )
      {
        Buffer = (void *)(*(_QWORD *)(*((_QWORD *)v4 + 4) + 24LL)
                        + 2LL * *(__int16 *)(*(_QWORD *)(*((_QWORD *)v4 + 4) + 16LL) + 2 * v32));
        Src = Buffer;
        if ( Buffer )
        {
          v36 = wcslen((const wchar_t *)Buffer);
          Buffer = Src;
          Length = 2 * v36;
          if ( 2 * v36 >= 0xFFFE )
          {
            Length = 65532LL;
          }
          v76.MaximumLength = Length + 2;
LABEL_101:
          v68 = Length;
          Lcid = 0;
          if ( v19 && v19 <= v66 )
          {
            if ( RtlpLangNameInMultiSzString_Size(String1, (wchar_t *)Buffer, v19) )
            {
LABEL_113:
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v74[0]);
              v27 = Lcid;
LABEL_114:
              v17 = v60;
              v18 = v65;
              goto LABEL_64;
            }
            LOWORD(Length) = v68;
          }
          LODWORD(v68) = v19 + ((unsigned __int16)Length >> 1);
          v37 = v68 + 1;
          if ( String1 && v19 < v37 )
          {
            if ( v37 < v66 )
            {
              memmove(&String1[v19], Src, (unsigned __int16)Length);
              String1[(unsigned int)v68] = 0;
              goto LABEL_112;
            }
          }
          else if ( v37 < v66 || !String1 )
          {
            goto LABEL_112;
          }
          Lcid = -1073741789;
LABEL_112:
          v19 = v37;
          goto LABEL_113;
        }
      }
      else
      {
        v76.Buffer = (wchar_t *)v74[0];
        v33 = (unsigned __int16)v25[2];
        *(_DWORD *)&v76.Length = 11141120;
        if ( !RtlLCIDToCultureName(v33, &v76) )
        {
          Lcid = -1073741595;
          goto LABEL_113;
        }
        Buffer = v76.Buffer;
        Src = v76.Buffer;
      }
      Length = v76.Length;
      goto LABEL_101;
    }
    *(_QWORD *)String = 0LL;
    v81 = 0;
    Lcid = 0;
    *(_OWORD *)v74 = 0LL;
    if ( !v25 )
    {
      goto LABEL_155;
    }
    if ( v25[2] )
    {
      v26 = (unsigned __int16)v25[2];
      goto LABEL_49;
    }
    v55 = (__int16)v25[3];
    if ( (__int16)v55 > 0 )
    {
      v56 = (void *)(*(_QWORD *)(*((_QWORD *)v4 + 4) + 24LL)
                   + 2LL * *(__int16 *)(*(_QWORD *)(*((_QWORD *)v4 + 4) + 16LL) + 2 * v55));
      v74[1] = v56;
      if ( v56 )
      {
        v57 = 2 * wcslen((const wchar_t *)v56);
        if ( v57 >= 0xFFFE )
        {
          LOWORD(v57) = -4;
        }
        LOWORD(v74[0]) = v57;
        WORD1(v74[0]) = v57 + 2;
      }
      if ( RtlCultureNameToLCID((PCUNICODE_STRING)v74, &Lcid) )
      {
        v26 = Lcid;
LABEL_49:
        v27 = RtlIntegerToUnicode(v26, 0x10u, -4, (char *)String);
        Lcid = v27;
        if ( v27 >= 0 )
        {
          HIDWORD(v74[0]) = 0;
          v74[1] = String;
          v28 = 2 * wcslen(String);
          if ( v28 >= 0xFFFE )
          {
            v28 = 65532LL;
          }
          Src = (void *)v28;
          LOWORD(v74[0]) = v28;
          WORD1(v74[0]) = v28 + 2;
          if ( v26 != 4096 && v19 && v19 <= v66 )
          {
            if ( RtlpLangNameInMultiSzString_Size(String1, String, v19) )
            {
              v27 = Lcid;
              goto LABEL_63;
            }
            LOWORD(v28) = (_WORD)Src;
          }
          LODWORD(v68) = v19 + ((unsigned __int16)v28 >> 1);
          v29 = v68 + 1;
          if ( String1 && v19 < v29 )
          {
            if ( v29 < v66 )
            {
              memmove(&String1[v19], String, (unsigned __int16)v28);
              String1[(unsigned int)v68] = 0;
LABEL_61:
              v27 = Lcid;
LABEL_62:
              v19 = v29;
LABEL_63:
              v18 = v65;
              v17 = v60;
              goto LABEL_64;
            }
          }
          else if ( v29 < v66 || !String1 )
          {
            goto LABEL_61;
          }
          v27 = -1073741789;
          goto LABEL_62;
        }
        goto LABEL_114;
      }
      v18 = v65;
      v17 = v60;
      goto LABEL_155;
    }
    v27 = -1073741595;
LABEL_64:
    if ( v27 >= 0 )
    {
      goto LABEL_65;
    }
    if ( v27 == -1073741789 )
    {
      v17 = 1;
      v60 = 1;
LABEL_65:
      v65 = ++v18;
    }
LABEL_66:
    ++v21;
  }
  while ( v21 < MergedPrefLanguages[2] );
  v16 = v77;
  v20 = v66;
LABEL_68:
  v30 = String1;
  if ( String1 )
  {
    if ( v19 >= v20 )
    {
      v17 = 1;
    }
    else
    {
      String1[v19] = 0;
    }
  }
  if ( v18 )
  {
    v31 = 1;
  }
  else
  {
    if ( v30 )
    {
      if ( v19 + 1 >= v20 )
      {
        v17 = 1;
      }
      else
      {
        v30[v19 + 1] = 0;
      }
    }
    v31 = 2;
  }
  *v16 = v19 + v31;
  v9 = v17 != 0 ? 0xC0000023 : 0;
  if ( v78 )
  {
    *v78 = v18;
  }
LABEL_75:
  if ( ((int)(v9 + 0x80000000) < 0 || v9 == STATUS_BUFFER_TOO_SMALL) && v62 )
  {
    if ( !MergedPrefLanguages[22] )
    {
      RtlpComputeLangListCheckSum((__int64)MergedPrefLanguages);
    }
    if ( !v59 )
    {
      if ( (MergedPrefLanguages[20] & 0x40) == 0 )
      {
        RtlpMUIRegPatchLicenseInfortmation((__int64)MergedPrefLanguages);
        if ( !PreferredLanguages && (*((_BYTE *)v64 + 40) & 0x40) != 0 && v70 == *((_QWORD *)v4 + 6) )
        {
          RtlpSetProcMergedLangList((__int64)v4, (__int64)MergedPrefLanguages);
        }
      }
      v48 = v69;
      NtCurrentTeb()->MergedPrefLanguages = MergedPrefLanguages;
      NtCurrentTeb()->MuiGeneration = v48;
    }
    goto LABEL_80;
  }
LABEL_145:
  if ( MergedPrefLanguages )
  {
    if ( MergedPrefLanguages == NtCurrentTeb()->MergedPrefLanguages )
    {
      NtCurrentTeb()->MergedPrefLanguages = 0LL;
    }
    RtlpMuiRegFreeLanguageList(MergedPrefLanguages);
  }
LABEL_80:
  if ( v9 < 0 )
  {
    goto LABEL_116;
  }
LABEL_81:
  if ( v61 && v4 )
  {
    RtlpMuiFreeLangRegistryInfo(v4);
  }
  if ( BaseAddress )
  {
    if ( (*((_BYTE *)BaseAddress + 40) & 0x40) == 0 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    }
  }
  return v9;
}
