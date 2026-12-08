/*
 * XREFs of LdrpFastpthReloadedDll
 * Callers:
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDependencyExist
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpGetBaseNameFromFullName
 *     LdrpHashUnicodeString
 *     LdrpIncrementModuleLoadCount
 *     LdrpLogEtwEvent
 *     LdrpLogEtwHotPatchStatus
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpFastpthReloadedDll(__int64 a1, __int16 a2, __int64 a3, __int64 *a4)
{
  char v6; // bl
  UNICODE_STRING *p_String1; // r14
  int Count; // ebp
  int v9; // edi
  int LoadedDllByNameLockHeld; // ebx
  int v11; // r12d
  int v12; // edi
  _BYTE *v13; // rcx
  char *v14; // rcx
  char v15; // r9
  int v16; // edi
  ULONG CurrentServiceSessionId; // eax
  _BYTE *v18; // rcx
  char *v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rdi
  int v23; // ecx
  char *Heap_0; // rax
  _QWORD *v26; // rdx
  _QWORD *v27; // rdx
  _QWORD *v28; // r8
  int v29; // edx
  _BYTE *v30; // rcx
  char *v31; // rcx
  char v32; // r9
  unsigned __int16 *p_Length; // [rsp+20h] [rbp-58h]
  UNICODE_STRING String1; // [rsp+30h] [rbp-48h] BYREF

  v6 = a2;
  p_String1 = (UNICODE_STRING *)a1;
  Count = -1073741275;
  if ( (a2 & 0x20) != 0 )
  {
    String1 = 0LL;
    if ( !a1 )
    {
      LdrpGetBaseNameFromFullName(0LL, &String1);
      p_String1 = &String1;
    }
    v9 = LdrpHashUnicodeString(&p_String1->Length);
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(p_String1, 0LL, v6, a4, v9);
    if ( LoadedDllByNameLockHeld < 0 )
    {
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      v12 = 0;
      v11 = 0;
    }
    else
    {
      v11 = *(_DWORD *)(*(_QWORD *)(*a4 + 152) + 56LL);
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      v12 = 1;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v13 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v13 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v13 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v14 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v14 & 0x20) != 0 )
      {
        v15 = 0;
        p_Length = &p_String1->Length;
        if ( !v12 )
        {
          v15 = 3;
        }
LABEL_30:
        LdrpLogEtwEvent(5280, 0LL, 0, v15, p_Length, 0LL);
      }
    }
  }
  else
  {
    if ( (a2 & 0x200) == 0 )
    {
      return (unsigned int)Count;
    }
    String1 = 0LL;
    v11 = 0;
    LdrpGetBaseNameFromFullName((UNICODE_STRING *)a1, &String1);
    v16 = LdrpHashUnicodeString(&String1.Length);
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(&String1, p_String1, v6, a4, v16);
    if ( LoadedDllByNameLockHeld >= 0 )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(*a4 + 152) + 56LL);
    }
    RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
    if ( p_String1 )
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
        v19 = RtlGetCurrentServiceSessionId()
            ? (char *)NtCurrentPeb()->SharedData + 555
            : (_BYTE *)(&SharedUserData + 901);
        if ( (*v19 & 0x20) != 0 )
        {
          v15 = 0;
          p_Length = &p_String1->Length;
          if ( LoadedDllByNameLockHeld < 0 )
          {
            v15 = 3;
          }
          goto LABEL_30;
        }
      }
    }
    else
    {
      if ( CurrentServiceSessionId )
      {
        v30 = (char *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v30 = (_BYTE *)(&SharedUserData + 900);
      }
      if ( *v30 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
      {
        v31 = RtlGetCurrentServiceSessionId()
            ? (char *)NtCurrentPeb()->SharedData + 555
            : (_BYTE *)(&SharedUserData + 901);
        if ( (*v31 & 0x20) != 0 )
        {
          v32 = 0;
          if ( LoadedDllByNameLockHeld < 0 )
          {
            v32 = 3;
          }
          LdrpLogEtwEvent(5280, 0LL, 0, v32, &String1.Length, 0LL);
        }
      }
    }
  }
  if ( LoadedDllByNameLockHeld >= 0 )
  {
    if ( *(_DWORD *)(*a4 + 268) == 9 )
    {
      Count = -1073740608;
      LdrpLogEtwHotPatchStatus((unsigned __int16 *)(LdrpImageEntry + 88), *a4, 0LL, -1073740608, 2);
    }
    else if ( v11 == 9 )
    {
      Count = LdrpIncrementModuleLoadCount(*a4);
      if ( Count >= 0 )
      {
        Count = 0;
        if ( a3 )
        {
          v20 = *a4;
          RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
          v21 = *(_QWORD *)(a3 + 152);
          if ( *(_DWORD *)(v21 + 24) || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
          {
            v22 = *(_QWORD *)(v20 + 152);
            if ( LdrpDependencyExist(*(_QWORD *)(a3 + 152), v22) )
            {
              v23 = *(_DWORD *)(v22 + 24);
              if ( (unsigned int)(v23 - 2) <= 0xFFFFFFFC )
              {
                *(_DWORD *)(v22 + 24) = v23 - 1;
              }
            }
            else
            {
              Heap_0 = (char *)RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 2359296, 0x20uLL);
              if ( Heap_0 )
              {
                *((_DWORD *)Heap_0 + 6) |= 1u;
                v26 = *(_QWORD **)(v21 + 40);
                if ( v26 )
                {
                  *(_QWORD *)Heap_0 = *v26;
                  *v26 = Heap_0;
                }
                else
                {
                  *(_QWORD *)Heap_0 = Heap_0;
                }
                *(_QWORD *)(v21 + 40) = Heap_0;
                v27 = Heap_0 + 16;
                *((_QWORD *)Heap_0 + 1) = v22;
                v28 = *(_QWORD **)(v22 + 48);
                if ( v28 )
                {
                  *v27 = *v28;
                  *v28 = v27;
                }
                else
                {
                  *v27 = v27;
                }
                *(_QWORD *)(v22 + 48) = v27;
                v29 = *((_DWORD *)Heap_0 + 6);
                *((_QWORD *)Heap_0 + 3) = v21;
                if ( (v29 & 1) != 0 )
                {
                  *((_DWORD *)Heap_0 + 6) = v21 ^ ((unsigned __int8)v29 ^ (unsigned __int8)v21) & 1;
                }
              }
              else
              {
                Count = -1073741801;
              }
            }
          }
          else
          {
            Count = -1073741515;
          }
          RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
        }
        if ( Count >= 0 )
        {
          return (unsigned int)Count;
        }
        if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
        {
          LdrpDecrementModuleLoadCountEx(*a4, 0);
        }
        else
        {
          LdrpDrainWorkQueue(0);
          LdrpDecrementModuleLoadCountEx(*a4, 0);
          LdrpDropLastInProgressCount();
        }
      }
    }
    LdrpDereferenceModule((char *)*a4);
    *a4 = 0LL;
    return (unsigned int)Count;
  }
  return (unsigned int)LoadedDllByNameLockHeld;
}
