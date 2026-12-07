/*
 * XREFs of LdrpMergeLangFallbackLists
 * Callers:
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 * Callees:
 *     GetNameFromLangListNode
 *     LdrpCreateLangFallbackList
 *     LdrpLangFallbackListAppendNode
 *     LdrpMergeParentBaseLanguagesToList
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpFilterandReplaceConsoleLanguages
 *     RtlpLoadInstallLanguageFallback
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     wcslen
 */

__int64 __fastcall LdrpMergeLangFallbackLists(
        int a1,
        __int64 a2,
        unsigned __int16 **a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  unsigned __int16 **v11; // rdi
  char v12; // r12
  __int64 v13; // rbx
  void *UserPrefLanguages; // rcx
  unsigned int v15; // eax
  unsigned __int16 **p_BaseAddress; // r15
  wchar_t *Heap_0; // r14
  int appended; // r15d
  __int64 v19; // r13
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rdi
  int v23; // r12d
  __int64 v24; // rdx
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r8
  wchar_t *v30; // rcx
  size_t v31; // rax
  int v32; // eax
  __int64 v33; // rax
  _WORD *v34; // rdx
  unsigned __int16 v35; // r13
  __int64 *v36; // r13
  _WORD *v37; // rdx
  __int64 v38; // r9
  LCID v40; // ecx
  __int64 i; // rcx
  unsigned int v42; // eax
  unsigned __int16 *v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rcx
  _WORD *v46; // rdx
  __int64 v47; // rax
  unsigned __int16 *v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int16 v51; // [rsp+28h] [rbp-71h]
  __int16 v52; // [rsp+28h] [rbp-71h]
  __int16 v53; // [rsp+28h] [rbp-71h]
  char v54; // [rsp+38h] [rbp-61h]
  int v55; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int16 v56[2]; // [rsp+40h] [rbp-59h] BYREF
  int v57; // [rsp+44h] [rbp-55h]
  int v58; // [rsp+48h] [rbp-51h]
  int v59; // [rsp+4Ch] [rbp-4Dh] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v61; // [rsp+60h] [rbp-39h]
  int v62[2]; // [rsp+68h] [rbp-31h]
  __int64 v63; // [rsp+70h] [rbp-29h]
  unsigned int v64; // [rsp+78h] [rbp-21h]
  int v65; // [rsp+7Ch] [rbp-1Dh]
  PVOID BaseAddress; // [rsp+80h] [rbp-19h] BYREF
  _UNICODE_STRING String; // [rsp+88h] [rbp-11h] BYREF
  char v68; // [rsp+D8h] [rbp+3Fh]
  unsigned __int16 **InstallUILanguageId; // [rsp+E8h] [rbp+4Fh] BYREF

  InstallUILanguageId = a3;
  v68 = a1;
  LOWORD(v55) = -1;
  LOWORD(v59) = -1;
  v56[0] = -1;
  BaseAddress = 0LL;
  v11 = a3;
  v12 = a1;
  DestinationString = 0LL;
  String = 0LL;
  if ( !a3 || !*a3 || !a2 || (*a3)[2] )
  {
    return 3221225485LL;
  }
  v13 = a1 & 0x10000;
  v64 = 0;
  v54 = 0;
  if ( NtCurrentTeb()->UserPrefLanguages
    && (UserPrefLanguages = NtCurrentTeb()->UserPrefLanguages, *(_QWORD *)UserPrefLanguages) )
  {
    v15 = *(_DWORD *)(*(_QWORD *)UserPrefLanguages + 40LL);
    v61 = v15;
  }
  else
  {
    LOBYTE(v15) = 0;
    v61 = 0;
  }
  p_BaseAddress = a3;
  *(_QWORD *)v62 = a3;
  if ( !(_DWORD)v13 && (v15 & 6) != 0 )
  {
    Heap_0 = 0LL;
    appended = LdrpCreateLangFallbackList(&BaseAddress, a2, 25, 0);
    if ( appended < 0 )
    {
      goto LABEL_64;
    }
    p_BaseAddress = (unsigned __int16 **)&BaseAddress;
    v64 = HIWORD(v61);
    v54 = 1;
    *(_QWORD *)v62 = &BaseAddress;
  }
  Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x154uLL);
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  if ( !(_DWORD)v13 && a4 )
  {
    for ( i = 0LL; ; i = (unsigned int)(v58 + 1) )
    {
      v42 = *(unsigned __int16 *)(a4 + 4);
      v58 = i;
      if ( (unsigned int)i >= v42 )
      {
        break;
      }
      v43 = (unsigned __int16 *)(*(_QWORD *)(a4 + 24) + 6 * i);
      if ( *v43 )
      {
        v44 = *(_QWORD *)(a4 + 16);
        DestinationString.Buffer = Heap_0;
        v45 = a2;
        *(_DWORD *)&DestinationString.Length = 11141120;
        if ( v44 )
        {
          v45 = v44;
        }
        if ( (int)GetNameFromLangListNode(v45, v43, &DestinationString) >= 0 )
        {
          appended = LdrpLangFallbackListAppendNode(p_BaseAddress, a2, 0, (__int16 *)&v55, DestinationString.Buffer);
          if ( appended < 0 )
          {
            goto LABEL_64;
          }
        }
      }
      p_BaseAddress = *(unsigned __int16 ***)v62;
    }
  }
  v19 = a5;
  if ( a5 && !(_DWORD)v13 )
  {
    while ( (unsigned int)v13 < *(unsigned __int16 *)(v19 + 4) )
    {
      v48 = (unsigned __int16 *)(*(_QWORD *)(v19 + 24) + 6 * v13);
      if ( *v48 )
      {
        v49 = *(_QWORD *)(v19 + 16);
        DestinationString.Buffer = Heap_0;
        v50 = a2;
        *(_DWORD *)&DestinationString.Length = 11141120;
        if ( v49 )
        {
          v50 = v49;
        }
        if ( (int)GetNameFromLangListNode(v50, v48, &DestinationString) >= 0 )
        {
          appended = LdrpLangFallbackListAppendNode(p_BaseAddress, a2, 0, (__int16 *)&v55, DestinationString.Buffer);
          if ( appended < 0 )
          {
            goto LABEL_64;
          }
        }
      }
      p_BaseAddress = *(unsigned __int16 ***)v62;
      v13 = (unsigned int)(v13 + 1);
    }
  }
  v20 = 0LL;
  v58 = 0;
  v63 = 0LL;
  v65 = v12 & 0x20;
  if ( (v12 & 0x20) != 0 && ((v21 = a6) != 0 && *(_WORD *)(a6 + 4) || (v21 = a7) != 0 && *(_WORD *)(a7 + 4)) )
  {
    v20 = v21;
    if ( *(_BYTE *)(v21 + 8) )
    {
      v63 = *(_QWORD *)(a2 + 40);
    }
    else
    {
      v63 = a8;
      if ( !a8 )
      {
        v63 = *(_QWORD *)(a2 + 48);
      }
    }
    if ( *(_WORD *)(v21 + 4) )
    {
      v22 = 0LL;
      v23 = v12 & 0x10;
      while ( 1 )
      {
        v24 = *(_QWORD *)(v20 + 24);
        v25 = *(unsigned __int16 *)(v24 + 6 * v22);
        if ( (_WORD)v25 )
        {
          break;
        }
LABEL_41:
        v22 = (unsigned int)(v22 + 1);
        if ( (unsigned int)v22 >= *(unsigned __int16 *)(v20 + 4) )
        {
          v11 = InstallUILanguageId;
          v12 = v68;
          goto LABEL_43;
        }
      }
      DestinationString.Buffer = Heap_0;
      *(_DWORD *)&DestinationString.Length = 11141120;
      v57 = 0;
      switch ( v25 )
      {
        case 2:
          v26 = 28LL * *(__int16 *)(v24 + 6 * v22 + 4);
          v27 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL);
          v28 = *(__int16 *)(v27 + v26 + 6);
          if ( (__int16)v28 > 0 )
          {
            v29 = *(_QWORD *)(a2 + 32);
            *(_QWORD *)&DestinationString.Length = 0LL;
            v30 = (wchar_t *)(*(_QWORD *)(v29 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v29 + 16) + 2 * v28));
            DestinationString.Buffer = v30;
            if ( v30 )
            {
              v31 = 2 * wcslen(v30);
              if ( v31 >= 0xFFFE )
              {
                LOWORD(v31) = -4;
              }
              DestinationString.Length = v31;
              DestinationString.MaximumLength = v31 + 2;
            }
            goto LABEL_32;
          }
          if ( !*(_WORD *)(v27 + v26 + 4) )
          {
LABEL_73:
            v32 = -1073741595;
            goto LABEL_33;
          }
          v40 = *(unsigned __int16 *)(v27 + v26 + 4);
          break;
        case 1:
          v40 = *(__int16 *)(v24 + 6 * v22 + 4);
          break;
        case 3:
          RtlInitUnicodeString(
            &DestinationString,
            (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 24LL)
                   + 2LL
                   * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 2LL * *(__int16 *)(v24 + 6 * v22 + 4))));
          goto LABEL_32;
        default:
          v32 = -1073741595;
          goto LABEL_33;
      }
      if ( RtlLCIDToCultureName(v40, &DestinationString) )
      {
LABEL_32:
        v32 = v57;
LABEL_33:
        if ( v32 >= 0
          && (int)LdrpLangFallbackListAppendNode(p_BaseAddress, a2, 1, (__int16 *)&v55, DestinationString.Buffer) >= 0 )
        {
          if ( v23 )
          {
            v33 = *(_QWORD *)(v20 + 24);
            if ( *(_WORD *)(v33 + 6 * v22) == 2 )
            {
              v34 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) + 28LL * *(__int16 *)(v33 + 6 * v22 + 4));
              if ( (*v34 & 7) != 0
                && ((*v34 & 6) == 0 || (int)LdrpMergeParentBaseLanguagesToList(p_BaseAddress, v34, a2, v63, v51) >= 0) )
              {
                ++v58;
              }
            }
          }
        }
        goto LABEL_41;
      }
      goto LABEL_73;
    }
  }
LABEL_43:
  *(_DWORD *)&String.Length = 11141120;
  String.Buffer = Heap_0 + 85;
  LOWORD(InstallUILanguageId) = 0;
  v35 = *(_WORD *)(a2 + 4);
  if ( v35 )
  {
    appended = 0;
  }
  else
  {
    v35 = 0;
    appended = NtQueryInstallUILanguage((LANGID *)&InstallUILanguageId);
    if ( appended >= 0 )
    {
      if ( NtIsUILanguageComitted() >= 0 )
      {
        RtlpLoadInstallLanguageFallback(a2, (_WORD *)(a2 + 6), (_WORD *)(a2 + 8));
        *(_WORD *)(a2 + 4) = (_WORD)InstallUILanguageId;
      }
      v35 = (unsigned __int16)InstallUILanguageId;
    }
  }
  if ( appended >= 0 )
  {
    if ( RtlLCIDToCultureName(v35, &String) )
    {
      appended = RtlpMuiRegGetInstalledLanguageIndexByLangId(a2, v35, 1, v56);
      if ( appended >= 0 )
      {
        if ( (v12 & 0x40) != 0 || a9 && v58 )
        {
          v36 = *(__int64 **)v62;
          goto LABEL_63;
        }
        v36 = *(__int64 **)v62;
        appended = LdrpLangFallbackListAppendNode(*(unsigned __int16 ***)v62, a2, 0, (__int16 *)&v59, String.Buffer);
        if ( appended < 0
          || !v65
          || (v37 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) + 28LL * v56[0]), (*(_BYTE *)v37 & 6) == 0)
          || (!v20 || !v63 ? (v38 = *(_QWORD *)(a2 + 40)) : (v38 = v63),
              appended = LdrpMergeParentBaseLanguagesToList((unsigned __int16 **)v36, v37, a2, v38, v52),
              appended >= 0) )
        {
LABEL_63:
          if ( v54 )
          {
            appended = RtlpFilterandReplaceConsoleLanguages(*v36, a2, (v61 & 4) != 0, v64, v11);
            if ( appended >= 0 )
            {
              if ( v65 )
              {
                if ( (v12 & 0x10) != 0 )
                {
                  appended = LdrpLangFallbackListAppendNode(v11, a2, 0, (__int16 *)&v59, String.Buffer);
                  if ( appended >= 0 )
                  {
                    v46 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL) + 28LL * v56[0]);
                    if ( (*(_BYTE *)v46 & 6) != 0 )
                    {
                      if ( !v20 || (v47 = v63) == 0 )
                      {
                        v47 = *(_QWORD *)(a2 + 40);
                      }
                      appended = LdrpMergeParentBaseLanguagesToList(v11, v46, a2, v47, v53);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      appended = -1073741823;
    }
  }
LABEL_64:
  if ( BaseAddress )
  {
    RtlpMuiRegFreeLanguageList(BaseAddress);
  }
  if ( Heap_0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  return (unsigned int)appended;
}
