/*
 * XREFs of LdrpFindOrPrepareLoadingModule
 * Callers:
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpAllocateModuleEntry
 *     LdrpDestroyNode
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpFreeUnicodeString
 *     LdrpGetBaseNameFromFullName
 *     LdrpHashUnicodeString
 *     LdrpLoadKnownDll
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     LdrpReleaseTlsEntry
 *     LdrpUnmapModule
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     wcslen
 */

__int64 __fastcall LdrpFindOrPrepareLoadingModule(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 v10; // rbp
  UNICODE_STRING *v11; // r14
  int v12; // r13d
  int v13; // ebx
  int LoadedDllByNameLockHeld; // ebx
  ULONG CurrentServiceSessionId; // eax
  __int64 v16; // rdx
  _BYTE *v17; // r12
  _BYTE *v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rbx
  __int64 v21; // rcx
  HANDLE v23; // rcx
  ULONG v24; // edx
  _QWORD *Heap_0; // rax
  __int64 v26; // rbx
  char *ModuleEntry; // rax
  _DWORD *SharedData; // rcx
  __int64 v29; // rcx
  _QWORD *SchedulerSharedDataSlot; // rcx
  __int64 i; // rax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  char *v37; // rax
  char v38; // r9
  UNICODE_STRING *p_String1; // r12
  int v40; // ebx
  _BYTE *v41; // rcx
  char *v42; // rax
  char v43; // r9
  _BYTE *v44; // rcx
  char *v45; // rax
  char v46; // r9
  size_t v47; // rax
  char *v48; // rax
  _QWORD *v49; // rsi
  _QWORD *v50; // r14
  __int64 v51; // rdx
  _ACTIVATION_CONTEXT *v52; // rcx
  __int128 v53; // [rsp+40h] [rbp-58h] BYREF
  UNICODE_STRING String1; // [rsp+50h] [rbp-48h] BYREF
  int v56; // [rsp+B8h] [rbp+20h]
  __int64 *v57; // [rsp+C8h] [rbp+30h]

  v10 = a2;
  v11 = (UNICODE_STRING *)a1;
  v53 = 0LL;
  *a6 = 0LL;
  if ( a4 == 9 )
  {
    *((_QWORD *)&v53 + 1) = ModuleNamePlaceholderBuffer;
    v47 = 2 * wcslen(ModuleNamePlaceholderBuffer);
    v11 = (UNICODE_STRING *)&v53;
    if ( v47 >= 0xFFFE )
    {
      LOWORD(v47) = -4;
    }
    LOWORD(v53) = v47;
    WORD1(v53) = v47 + 2;
    goto LABEL_84;
  }
  if ( (a3 & 0x20) == 0 )
  {
    if ( (a3 & 0x200) != 0 )
    {
      v12 = 0;
      String1 = 0LL;
      LdrpGetBaseNameFromFullName((UNICODE_STRING *)a1, &String1);
      v13 = LdrpHashUnicodeString(&String1.Length);
      RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
      LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(&String1, v11, a3, a6, v13);
      if ( LoadedDllByNameLockHeld >= 0 )
      {
        v12 = *(_DWORD *)(*(_QWORD *)(*a6 + 152) + 56LL);
      }
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
      v17 = (_BYTE *)(&SharedUserData + 900);
      if ( v11 )
      {
        if ( CurrentServiceSessionId )
        {
          v18 = (char *)NtCurrentPeb()->SharedData + 554;
        }
        else
        {
          v18 = (_BYTE *)(&SharedUserData + 900);
        }
        if ( *v18 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
        {
          v37 = RtlGetCurrentServiceSessionId()
              ? (char *)NtCurrentPeb()->SharedData + 555
              : (_BYTE *)(&SharedUserData + 901);
          if ( (*v37 & 0x20) != 0 )
          {
            v38 = 0;
            if ( LoadedDllByNameLockHeld < 0 )
            {
              v38 = 3;
            }
            LdrpLogEtwEvent(5280, 0LL, 0, v38, &v11->Length, 0LL);
          }
        }
      }
      else
      {
        if ( CurrentServiceSessionId )
        {
          v44 = (char *)NtCurrentPeb()->SharedData + 554;
        }
        else
        {
          v44 = (_BYTE *)(&SharedUserData + 900);
        }
        if ( *v44 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
        {
          v45 = RtlGetCurrentServiceSessionId()
              ? (char *)NtCurrentPeb()->SharedData + 555
              : (_BYTE *)(&SharedUserData + 901);
          if ( (*v45 & 0x20) != 0 )
          {
            v46 = 0;
            if ( LoadedDllByNameLockHeld < 0 )
            {
              v46 = 3;
            }
            LdrpLogEtwEvent(5280, 0LL, 0, v46, &String1.Length, 0LL);
          }
        }
      }
      goto LABEL_11;
    }
LABEL_84:
    v17 = (_BYTE *)(&SharedUserData + 900);
    goto LABEL_17;
  }
  String1 = 0LL;
  if ( a1 )
  {
    p_String1 = (UNICODE_STRING *)a1;
  }
  else
  {
    LdrpGetBaseNameFromFullName(0LL, &String1);
    p_String1 = &String1;
  }
  v57 = (__int64 *)p_String1;
  v40 = LdrpHashUnicodeString(&p_String1->Length);
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(p_String1, 0LL, a3, a6, v40);
  if ( LoadedDllByNameLockHeld < 0 )
  {
    RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    v12 = 0;
    v56 = 0;
  }
  else
  {
    v12 = *(_DWORD *)(*(_QWORD *)(*a6 + 152) + 56LL);
    RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    v56 = 1;
  }
  v17 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v41 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v41 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v41 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v42 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v42 & 0x20) != 0 )
    {
      v43 = 0;
      if ( !v56 )
      {
        v43 = 3;
      }
      LdrpLogEtwEvent(5280, 0LL, 0, v43, (unsigned __int16 *)v57, 0LL);
    }
  }
LABEL_11:
  if ( LoadedDllByNameLockHeld == -1073741515 )
  {
    v10 = a2;
LABEL_17:
    v23 = LdrpHeap;
    v24 = NtdllBaseTag + 0x40000;
    *a6 = 0LL;
    Heap_0 = RtlAllocateHeap_0(v23, v24 | 8, v11->Length + 210LL);
    v26 = (__int64)Heap_0;
    if ( Heap_0 )
    {
      Heap_0[5] = a7;
      Heap_0[6] = a5;
      *((_DWORD *)Heap_0 + 8) = a3 | 0x8000;
      Heap_0[2] = v10;
      Heap_0[23] = -1LL;
      Heap_0[1] = Heap_0 + 26;
      *(_WORD *)Heap_0 = v11->Length;
      *((_WORD *)Heap_0 + 1) = v11->Length + 2;
      memmove(Heap_0 + 26, v11->Buffer, v11->Length);
      *(_WORD *)(*(_QWORD *)(v26 + 8) + 2 * ((unsigned __int64)v11->Length >> 1)) = 0;
      ModuleEntry = LdrpAllocateModuleEntry(v26);
      *a6 = (__int64)ModuleEntry;
      if ( ModuleEntry )
      {
        *((_DWORD *)ModuleEntry + 67) = a4;
        if ( a4 == 9 )
        {
          *(_DWORD *)(*a6 + 304) = 1;
        }
        SharedData = NtCurrentPeb()->SharedData;
        if ( SharedData && *SharedData )
        {
          v17 = (char *)NtCurrentPeb()->SharedData + 554;
        }
        if ( *v17 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
        {
          v48 = RtlGetCurrentServiceSessionId()
              ? (char *)NtCurrentPeb()->SharedData + 555
              : (_BYTE *)(&SharedUserData + 901);
          if ( (*v48 & 0x20) != 0 )
          {
            LdrpLogEtwEvent(5292, 0LL, 0, 0, (unsigned __int16 *)v26, 0LL);
          }
        }
      }
      else
      {
        RtlFreeHeap_0(LdrpHeap, 0, (PVOID)v26);
      }
    }
    v29 = *a6;
    LoadedDllByNameLockHeld = 0;
    if ( !*a6 )
    {
      LoadedDllByNameLockHeld = -1073741801;
    }
    if ( a4 == 9 )
    {
      return (unsigned int)-1073741515;
    }
    else if ( v29 )
    {
      return (unsigned int)LdrpLoadKnownDll(*(UNICODE_STRING **)(v29 + 176));
    }
    return (unsigned int)LoadedDllByNameLockHeld;
  }
  v19 = *a6;
  if ( v12 >= 0 )
  {
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = &LdrpModuleDatatableLock;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&LdrpModuleDatatableLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpModuleDatatableLock, v16);
    }
    v33 = *(_QWORD *)(v19 + 152);
    v34 = *(_DWORD *)(v33 + 24);
    if ( v34 != -1 )
    {
      if ( v34 )
      {
        *(_DWORD *)(v33 + 24) = v34 + 1;
        RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
        return (unsigned int)LoadedDllByNameLockHeld;
      }
      if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
      {
        ++*(_DWORD *)(v33 + 28);
      }
    }
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  }
  else
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrmap.c",
      3567LL,
      "LdrpFindOrPrepareLoadingModule",
      0,
      "Found circular dependent DLL: \"%wZ\" that failed to load previously, ModuleState: %d\n",
      v19 + 72,
      v12);
    v20 = *a6;
    v21 = *(_QWORD *)(*a6 + 152);
    if ( *(_DWORD *)(v21 + 24) != -1
      && (*(_DWORD *)(*(_QWORD *)v21 - 56LL) & 0x20) == 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 276), 0xFFFFFFFF) == 1 )
    {
      RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
      v35 = *(_QWORD *)(v20 + 160);
      if ( *(_QWORD *)(v35 + 8) != v20 + 160 || (v36 = *(_QWORD **)(v20 + 168), *v36 != v20 + 160) )
      {
        __fastfail(3u);
      }
      *v36 = v35;
      *(_QWORD *)(v35 + 8) = v36;
      v49 = *(_QWORD **)(v20 + 152);
      v50 = (_QWORD *)*v49;
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      if ( *(_WORD *)(v20 + 110) )
      {
        LdrpReleaseTlsEntry((void *)v20, 0LL);
      }
      LdrpUnmapModule(v20, v51);
      v52 = *(_ACTIVATION_CONTEXT **)(v20 + 136);
      if ( (unsigned __int64)&v52[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        RtlReleaseActivationContext(v52);
      }
      if ( *(_QWORD *)(v20 + 80) )
      {
        LdrpFreeUnicodeString((UNICODE_STRING *)(v20 + 72));
      }
      RtlFreeHeap_0(LdrpHeap, 0, (PVOID)v20);
      if ( v50 == v49 )
      {
        LdrpDestroyNode(v49);
      }
    }
    LoadedDllByNameLockHeld = -1073741595;
    *a6 = 0LL;
  }
  return (unsigned int)LoadedDllByNameLockHeld;
}
