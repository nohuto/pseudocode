/*
 * XREFs of InitializeTEBUserLangList
 * Callers:
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 *     RtlpQueryDefaultUILanguage
 * Callees:
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpSetProcUserMachineLangList
 *     RtlpUpdateTEBLanguage
 */

__int64 __fastcall InitializeTEBUserLangList(char a1, __int64 a2)
{
  struct _TEB *v2; // r8
  unsigned __int16 *LanguageList; // rdi
  int WowTebOffset; // eax
  struct _TEB *v7; // rdx
  __int64 v8; // rax
  struct _TEB *v9; // rcx
  __int64 v10; // rax
  struct _TEB *v11; // rdx
  unsigned int LangGenerationCount; // eax
  struct _TEB *v13; // r8
  __int64 v14; // r9
  unsigned __int16 v15; // r10
  __int64 v16; // rcx
  void *UserPrefLanguages; // rsi
  bool v18; // r12
  unsigned int v19; // r13d
  bool v20; // r14
  bool v21; // r15
  __int64 v22; // rcx
  _DWORD *v23; // rcx
  struct _TEB *v24; // r9
  int v25; // ecx
  struct _TEB *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // r8d
  _DWORD *MergedPrefLanguages; // rcx
  _DWORD *v31; // rcx
  int v32; // edx
  __int64 result; // rax
  int v34; // eax
  int v35; // ecx
  unsigned __int16 v36; // r10
  unsigned int v37; // r9d
  unsigned int i; // r8d
  unsigned int v39; // ecx
  char v40; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int16 *v41; // [rsp+80h] [rbp+18h] BYREF
  void *v42; // [rsp+88h] [rbp+20h] BYREF

  v2 = NtCurrentTeb();
  LanguageList = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  WowTebOffset = v2->WowTebOffset;
  if ( WowTebOffset < 0 )
  {
    LODWORD(v2) = WowTebOffset + (_DWORD)v2;
  }
  v7 = NtCurrentTeb();
  v8 = v7->WowTebOffset;
  if ( (int)v8 < 0 )
  {
    v7 = (struct _TEB *)((char *)v7 + v8);
  }
  v9 = NtCurrentTeb();
  v10 = v9->WowTebOffset;
  if ( (_DWORD)v2 == LODWORD(v7->NtTib.SubSystemTib) )
  {
    if ( (int)v10 < 0 )
    {
      v9 = (struct _TEB *)((char *)v9 + v10);
    }
    LODWORD(v11) = HIDWORD(v9->glDispatchTable[186]);
  }
  else
  {
    if ( (int)v10 < 0 )
    {
      v9 = (struct _TEB *)((char *)v9 + v10);
    }
    LODWORD(v11) = v9->MuiImpersonation;
  }
  LangGenerationCount = SharedUserData.LangGenerationCount;
  v13 = NtCurrentTeb();
  if ( !SharedUserData.LangGenerationCount )
  {
    LangGenerationCount = 1;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a2 + 24);
  if ( !v14 )
  {
    return 3221225485LL;
  }
  v15 = *(_WORD *)(v14 + 6);
  if ( !v15 )
  {
    return 3221225485LL;
  }
  v16 = *(_QWORD *)(v14 + 16);
  if ( !v16 )
  {
    return 3221225485LL;
  }
  UserPrefLanguages = v13->UserPrefLanguages;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( (unsigned int)v11 < LangGenerationCount )
  {
    if ( v15 <= 1u )
    {
      if ( (*(_BYTE *)v16 & 1) == 0 )
      {
        v36 = *(_WORD *)(v16 + 8);
        v37 = 0;
        for ( i = 0; i < 3; ++i )
        {
          v39 = v37 + 1;
          if ( ((v36 >> (2 * i)) & 3) == 0 )
          {
            v39 = v37;
          }
          v37 = v39;
        }
        v20 = v39 > 1;
      }
    }
    else
    {
      v20 = 1;
    }
    v24 = NtCurrentTeb();
    v25 = v24->WowTebOffset;
    if ( v25 < 0 )
    {
      LODWORD(v24) = v25 + (_DWORD)v24;
    }
    v26 = NtCurrentTeb();
    v27 = v26->WowTebOffset;
    if ( (int)v27 < 0 )
    {
      v26 = (struct _TEB *)((char *)v26 + v27);
    }
    v11 = NtCurrentTeb();
    v28 = v11->WowTebOffset;
    if ( (_DWORD)v24 == LODWORD(v26->NtTib.SubSystemTib) )
    {
      if ( (int)v28 < 0 )
      {
        v11 = (struct _TEB *)((char *)v11 + v28);
      }
      HIDWORD(v11->glDispatchTable[186]) = LangGenerationCount;
    }
    else
    {
      if ( (int)v28 < 0 )
      {
        v11 = (struct _TEB *)((char *)v11 + v28);
      }
      v11->MuiImpersonation = LangGenerationCount;
    }
    if ( v20 )
    {
      if ( !UserPrefLanguages )
      {
        goto LABEL_37;
      }
      v23 = *(_DWORD **)UserPrefLanguages;
      if ( !*(_QWORD *)UserPrefLanguages )
      {
        goto LABEL_37;
      }
      goto LABEL_34;
    }
  }
  if ( UserPrefLanguages )
  {
    if ( !*(_QWORD *)UserPrefLanguages
      || (v22 = *(_QWORD *)(*(_QWORD *)UserPrefLanguages + 16LL)) == 0
      || *(_DWORD *)(v22 + 12) >= *(_DWORD *)(a2 + 12) )
    {
LABEL_40:
      v31 = *(_DWORD **)UserPrefLanguages;
      if ( *(_QWORD *)UserPrefLanguages )
      {
        v32 = v31[10];
        result = 0LL;
        if ( a1 )
        {
          if ( (v32 & 0x20) != 0 )
          {
            return result;
          }
        }
        else if ( (v32 & 0x10) != 0 )
        {
          return result;
        }
        if ( (v32 & 2) != 0 )
        {
          v18 = 1;
        }
        if ( (v32 & 4) != 0 )
        {
          v21 = 1;
        }
        if ( v18 || v21 )
        {
          v19 = v32 & 0xFFFF0000;
        }
        RtlpMuiRegFreeLanguageList(v31);
        *(_QWORD *)UserPrefLanguages = 0LL;
        if ( NtCurrentTeb()->MergedPrefLanguages )
        {
          RtlpMuiRegFreeLanguageList(NtCurrentTeb()->MergedPrefLanguages);
          NtCurrentTeb()->MergedPrefLanguages = 0LL;
        }
      }
LABEL_54:
      if ( v20 )
      {
        goto LABEL_58;
      }
      goto LABEL_55;
    }
    v23 = *(_DWORD **)UserPrefLanguages;
LABEL_34:
    v29 = v23[10];
    v18 = (v29 & 2) != 0;
    v21 = (v29 & 4) != 0;
    if ( (v29 & 2) != 0 || (v23[10] & 4) != 0 )
    {
      v19 = v29 & 0xFFFF0000;
    }
    RtlpMuiRegFreeLanguageList(v23);
    *(_QWORD *)UserPrefLanguages = 0LL;
LABEL_37:
    if ( NtCurrentTeb()->MergedPrefLanguages )
    {
      MergedPrefLanguages = NtCurrentTeb()->MergedPrefLanguages;
      MergedPrefLanguages[10] |= 0x80u;
    }
    if ( !UserPrefLanguages )
    {
      goto LABEL_54;
    }
    goto LABEL_40;
  }
LABEL_55:
  if ( !a1 && !v18 && !v21 )
  {
    result = RtlpSetProcUserMachineLangList(a2, 1u);
    v35 = result;
    if ( (int)result < 0 )
    {
      goto LABEL_60;
    }
    LanguageList = *(unsigned __int16 **)(a2 + 64);
    goto LABEL_61;
  }
LABEL_58:
  v40 = 0;
  v34 = RtlpMuiRegLoadPreferredUILanguages(a2, (ULONG)v11, 1u, 3 - (unsigned int)(a1 != 0), &v40, &v41);
  LanguageList = v41;
  v35 = v34;
  if ( v41 )
  {
    if ( !v34 || !v40 || v34 == -1073741801 )
    {
LABEL_60:
      result = (unsigned int)v35;
      if ( v35 < 0 )
      {
        return result;
      }
      goto LABEL_61;
    }
  }
  else
  {
    LanguageList = RtlpMuiRegCreateLanguageList(1, 0, a2);
    if ( !LanguageList )
    {
      return 3221225495LL;
    }
  }
  result = 0LL;
LABEL_61:
  if ( LanguageList )
  {
    if ( a1 )
    {
      *((_DWORD *)LanguageList + 10) |= 0x20u;
    }
    else
    {
      *((_DWORD *)LanguageList + 10) |= 0x10u;
    }
    if ( v18 )
    {
      *((_DWORD *)LanguageList + 10) |= 2u;
    }
    if ( v21 )
    {
      *((_DWORD *)LanguageList + 10) |= 4u;
    }
    if ( v18 || v21 )
    {
      *((_DWORD *)LanguageList + 10) |= v19;
    }
    result = RtlpUpdateTEBLanguage(LanguageList, 0LL, 4);
  }
  if ( v20 )
  {
    result = RtlpLoadLanguageConfigList(8u, &v42, a2);
    if ( (int)result >= 0 )
    {
      return RtlpUpdateTEBLanguage(0LL, v42, 5);
    }
  }
  return result;
}
