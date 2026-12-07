/*
 * XREFs of RtlpInitializeUserList
 * Callers:
 *     RtlSetThreadPreferredUILanguages
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegFreeLanguageConfigList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 */

__int64 __fastcall RtlpInitializeUserList(__int64 a1, _QWORD *UserPrefLanguages)
{
  void *v3; // rdi
  unsigned int LangGenerationCount; // esi
  __int64 result; // rax
  unsigned __int16 *LanguageList; // rbp
  bool v7; // sf
  struct _TEB *v8; // r8
  int WowTebOffset; // eax
  struct _TEB *v10; // rdx
  __int64 v11; // rax
  struct _TEB *v12; // rcx
  __int64 v13; // rax
  unsigned int MuiImpersonation; // eax
  PVOID *Heap_0; // rax
  PVOID *v16; // rbx
  unsigned int v17; // ebx
  _QWORD *v18; // r14
  void *v19; // rcx
  struct _TEB *v20; // rdx
  int v21; // eax
  struct _TEB *v22; // r8
  __int64 v23; // rax
  struct _TEB *v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // eax
  struct _TEB *v27; // rcx
  int v28; // eax
  struct _TEB *v29; // rdx
  __int64 v30; // rax
  struct _TEB *v31; // rcx
  __int64 v32; // rax
  struct _TEB *v33; // rax
  __int64 v34; // rcx
  _QWORD *v35; // rax
  char v36; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v37; // [rsp+70h] [rbp+18h] BYREF
  void *v38; // [rsp+78h] [rbp+20h] BYREF

  v37 = 0LL;
  v3 = 0LL;
  v38 = 0LL;
  if ( NtCurrentTeb()->UserPrefLanguages )
  {
    result = 0LL;
    UserPrefLanguages = NtCurrentTeb()->UserPrefLanguages;
    if ( *UserPrefLanguages )
    {
      return result;
    }
  }
  if ( !a1 )
  {
    return 3221225473LL;
  }
  LangGenerationCount = 1;
  v36 = 0;
  result = RtlpMuiRegLoadPreferredUILanguages(a1, (ULONG)UserPrefLanguages, 1u, 3, &v36, &v37);
  LanguageList = v37;
  if ( v37 )
  {
    v7 = (int)result < 0;
    if ( (_DWORD)result )
    {
      if ( v36 && (_DWORD)result != -1073741801 )
      {
        goto LABEL_6;
      }
      v7 = (int)result < 0;
    }
    if ( v7 )
    {
      return result;
    }
  }
  else
  {
    LanguageList = RtlpMuiRegCreateLanguageList(1, 0, a1);
    if ( !LanguageList )
    {
      return 3221225495LL;
    }
  }
LABEL_6:
  v8 = NtCurrentTeb();
  WowTebOffset = v8->WowTebOffset;
  if ( WowTebOffset < 0 )
  {
    LODWORD(v8) = WowTebOffset + (_DWORD)v8;
  }
  v10 = NtCurrentTeb();
  v11 = v10->WowTebOffset;
  if ( (int)v11 < 0 )
  {
    v10 = (struct _TEB *)((char *)v10 + v11);
  }
  v12 = NtCurrentTeb();
  v13 = v12->WowTebOffset;
  if ( (_DWORD)v8 == LODWORD(v10->NtTib.SubSystemTib) )
  {
    if ( (int)v13 < 0 )
    {
      v12 = (struct _TEB *)((char *)v12 + v13);
    }
    MuiImpersonation = HIDWORD(v12->glDispatchTable[186]);
  }
  else
  {
    if ( (int)v13 < 0 )
    {
      v12 = (struct _TEB *)((char *)v12 + v13);
    }
    MuiImpersonation = v12->MuiImpersonation;
  }
  if ( !MuiImpersonation )
  {
    result = RtlpLoadLanguageConfigList(8u, &v38, a1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v3 = v38;
  }
  *((_DWORD *)LanguageList + 10) |= 0x10u;
  if ( NtCurrentTeb()->UserPrefLanguages )
  {
    v16 = (PVOID *)NtCurrentTeb()->UserPrefLanguages;
    goto LABEL_21;
  }
  Heap_0 = (PVOID *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
  v16 = Heap_0;
  if ( Heap_0 )
  {
    *Heap_0 = 0LL;
    Heap_0[1] = 0LL;
    NtCurrentTeb()->UserPrefLanguages = Heap_0;
LABEL_21:
    if ( !LanguageList )
    {
      v17 = -1073741811;
      goto LABEL_30;
    }
    if ( *v16 )
    {
      *((_DWORD *)LanguageList + 10) = *((_DWORD *)*v16 + 10);
      RtlpMuiRegFreeLanguageList(*v16);
    }
    *v16 = LanguageList;
    v17 = 0;
    if ( !v3 )
    {
      goto LABEL_30;
    }
    if ( NtCurrentTeb()->UserPrefLanguages )
    {
      v18 = NtCurrentTeb()->UserPrefLanguages;
    }
    else
    {
      v35 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
      v18 = v35;
      if ( !v35 )
      {
        v17 = -1073741801;
        goto LABEL_30;
      }
      *v35 = 0LL;
      v35[1] = 0LL;
      NtCurrentTeb()->UserPrefLanguages = v35;
    }
    v19 = (void *)v18[1];
    if ( v19 )
    {
      RtlpMuiRegFreeLanguageConfigList(v19);
    }
    v18[1] = v3;
    goto LABEL_30;
  }
  v17 = -1073741801;
LABEL_30:
  v20 = NtCurrentTeb();
  v21 = v20->WowTebOffset;
  if ( v21 < 0 )
  {
    LODWORD(v20) = v21 + (_DWORD)v20;
  }
  v22 = NtCurrentTeb();
  v23 = v22->WowTebOffset;
  if ( (int)v23 < 0 )
  {
    v22 = (struct _TEB *)((char *)v22 + v23);
  }
  v24 = NtCurrentTeb();
  v25 = v24->WowTebOffset;
  if ( (_DWORD)v20 == LODWORD(v22->NtTib.SubSystemTib) )
  {
    if ( (int)v25 < 0 )
    {
      v24 = (struct _TEB *)((char *)v24 + v25);
    }
    v26 = HIDWORD(v24->glDispatchTable[186]);
  }
  else
  {
    if ( (int)v25 < 0 )
    {
      v24 = (struct _TEB *)((char *)v24 + v25);
    }
    v26 = v24->MuiImpersonation;
  }
  if ( !v26 )
  {
    v27 = NtCurrentTeb();
    v28 = v27->WowTebOffset;
    if ( v28 < 0 )
    {
      LODWORD(v27) = v28 + (_DWORD)v27;
    }
    v29 = NtCurrentTeb();
    v30 = v29->WowTebOffset;
    if ( (int)v30 < 0 )
    {
      v29 = (struct _TEB *)((char *)v29 + v30);
    }
    if ( (_DWORD)v27 == LODWORD(v29->NtTib.SubSystemTib) )
    {
      if ( SharedUserData.LangGenerationCount )
      {
        LangGenerationCount = SharedUserData.LangGenerationCount;
      }
      v33 = NtCurrentTeb();
      v34 = v33->WowTebOffset;
      if ( (int)v34 < 0 )
      {
        v33 = (struct _TEB *)((char *)v33 + v34);
      }
      HIDWORD(v33->glDispatchTable[186]) = LangGenerationCount;
    }
    else
    {
      v31 = NtCurrentTeb();
      if ( SharedUserData.LangGenerationCount )
      {
        LangGenerationCount = SharedUserData.LangGenerationCount;
      }
      v32 = v31->WowTebOffset;
      if ( (int)v32 < 0 )
      {
        v31 = (struct _TEB *)((char *)v31 + v32);
      }
      v31->MuiImpersonation = LangGenerationCount;
    }
  }
  return v17;
}
