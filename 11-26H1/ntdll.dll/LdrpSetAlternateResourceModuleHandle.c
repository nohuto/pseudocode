/*
 * XREFs of LdrpSetAlternateResourceModuleHandle
 * Callers:
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetRcConfig
 *     LdrpSearchResourceSection_U
 *     LdrResGetRCConfig
 *     LdrSetMUICacheType
 * Callees:
 *     LdrpSpecialCacheTypeHandle
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlImageNtHeaderEx
 *     RtlReAllocateHeap_0
 *     RtlReleaseSRWLockExclusive
 */

char __fastcall LdrpSetAlternateResourceModuleHandle(
        __int64 a1,
        _QWORD *a2,
        HANDLE *a3,
        __int64 a4,
        __int16 a5,
        int a6,
        int a7,
        __int64 a8)
{
  char v9; // si
  int v10; // r15d
  int v11; // r12d
  unsigned int v12; // edi
  __int16 v13; // r13
  unsigned int v14; // edx
  char *v15; // r8
  unsigned __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rdi
  HANDLE *v20; // rsi
  __int64 i; // rbx
  unsigned __int64 v22; // rdi
  __int64 v23; // rcx
  _QWORD *v24; // rbx
  HANDLE v25; // rax
  unsigned int CheckSum; // edx
  PVOID v27; // r8
  char *v28; // rcx
  _QWORD *v29; // rdi
  __int64 v30; // rax
  HANDLE v31; // rax
  char *v32; // rax
  char *Heap_0; // rax
  __int64 v34; // rbx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v37; // [rsp+78h] [rbp+10h]
  HANDLE *v38; // [rsp+80h] [rbp+18h]
  __int64 v39; // [rsp+88h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  v37 = a2;
  if ( !a1 )
  {
    return 0;
  }
  v9 = a6;
  if ( (a6 & 0xFFFFFFCC) != 0 )
  {
    return 0;
  }
  v10 = a6 & 1;
  v11 = a6 & 2;
  if ( (a6 & 2) != 0 && (a6 & 1) != 0 )
  {
    return 0;
  }
  if ( (a6 & 1) != 0 && !a2 )
  {
    return 0;
  }
  RtlAcquireSRWLockExclusive(&MuiCacheSWRLock);
  v12 = 0;
  v13 = a5;
  v14 = AlternateResourceModuleCount;
  v15 = (char *)AlternateResourceModules;
  while ( 1 )
  {
    if ( v12 >= v14 )
    {
      goto LABEL_22;
    }
    v16 = (unsigned __int64)v12 << 6;
    v17 = (__int64)&v15[v16];
    if ( *(_QWORD *)&v15[v16 + 8] != a1 )
    {
      if ( (v9 & 0x10) != 0 && gMUICacheType && (unsigned __int64)(*(_QWORD *)(v17 + 40) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        LdrpSpecialCacheTypeHandle(v17, 0);
        v14 = AlternateResourceModuleCount;
        v15 = (char *)AlternateResourceModules;
      }
      goto LABEL_10;
    }
    if ( v11 && *(_QWORD *)(v17 + 16) )
    {
      goto LABEL_75;
    }
    if ( v10 )
    {
      v18 = *(_QWORD *)(v17 + 32);
      if ( v18 )
      {
        if ( v13 && *(_WORD *)v17 == v13 )
        {
          break;
        }
      }
    }
LABEL_10:
    ++v12;
  }
  v19 = v37;
  if ( *v37 == -1LL )
  {
    v20 = v38;
LABEL_18:
    *v19 = *(_QWORD *)&v15[v16 + 32];
    if ( v20 )
    {
      *v20 = *(HANDLE *)&v15[v16 + 40];
    }
    goto LABEL_75;
  }
  if ( (v9 & 0x20) == 0 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)(*v37 & 0xFFFFFFFFFFFFFFFCuLL));
    v20 = v38;
    if ( v38 )
    {
      NtClose(*v38);
    }
    v15 = (char *)AlternateResourceModules;
    goto LABEL_18;
  }
  if ( v18 == -1 )
  {
    *(_QWORD *)(v17 + 32) = 0LL;
  }
LABEL_22:
  if ( (v9 & 0x10) != 0 )
  {
    goto LABEL_75;
  }
  if ( v15 )
  {
    if ( v14 < AltResMemBlockCount )
    {
      goto LABEL_25;
    }
    Heap_0 = (char *)RtlReAllocateHeap_0(
                       NtCurrentPeb()->ProcessHeap,
                       8u,
                       AlternateResourceModules,
                       (unsigned __int64)(unsigned int)(AltResMemBlockCount + 32) << 6);
    v15 = Heap_0;
    if ( !Heap_0 )
    {
      goto LABEL_75;
    }
    AlternateResourceModules = Heap_0;
    AltResMemBlockCount += 32;
  }
  else
  {
    v32 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x800uLL);
    v15 = v32;
    if ( !v32 )
    {
      goto LABEL_75;
    }
    AlternateResourceModules = v32;
    AltResMemBlockCount = 32;
  }
  v14 = AlternateResourceModuleCount;
LABEL_25:
  for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
  {
    v22 = (unsigned __int64)(unsigned int)i << 6;
    v23 = (__int64)&v15[v22];
    if ( *(_QWORD *)&v15[v22 + 8] == a1 )
    {
      if ( v11 && !*(_QWORD *)(v23 + 16) )
      {
        *(_QWORD *)(v23 + 16) = v39;
        *(_DWORD *)(v23 + 56) = a7;
        goto LABEL_75;
      }
      if ( v10 && !*(_QWORD *)(v23 + 32) && (*(_WORD *)v23 == v13 || !*(_WORD *)v23) )
      {
        v24 = v37;
        *(_QWORD *)(v23 + 32) = *v37;
        if ( v38 )
        {
          v25 = *v38;
        }
        else
        {
          v25 = 0LL;
        }
        *(_QWORD *)(v23 + 40) = v25;
        *(_WORD *)v23 = v13;
        *(_DWORD *)(v23 + 56) = a7;
        *(_QWORD *)(v23 + 48) = a8;
        if ( gMUICacheType
          && (int)LdrpSpecialCacheTypeHandle(v23, 1) >= 0
          && (gMUICacheType & 2) != 0
          && *(_DWORD *)((char *)AlternateResourceModules + v22 + 56) == -1073741799 )
        {
          *v24 = *(_QWORD *)((char *)AlternateResourceModules + v22 + 32);
        }
        goto LABEL_75;
      }
    }
  }
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)(a1 & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
  if ( OutHeaders )
  {
    CheckSum = OutHeaders->OptionalHeader.CheckSum;
    v27 = AlternateResourceModules;
    v28 = (char *)AlternateResourceModules + 64 * (unsigned __int64)(unsigned int)AlternateResourceModuleCount;
    *((_QWORD *)v28 + 1) = a1;
    *((_QWORD *)v28 + 2) = v39;
    if ( v10 )
    {
      v29 = v37;
      if ( v37 )
      {
        v30 = *v37;
      }
      else
      {
        v30 = 0LL;
      }
      *((_QWORD *)v28 + 4) = v30;
      if ( v38 )
      {
        v31 = *v38;
      }
      else
      {
        v31 = 0LL;
      }
      *((_QWORD *)v28 + 5) = v31;
      *((_QWORD *)v28 + 6) = a8;
    }
    else
    {
      *((_QWORD *)v28 + 4) = 0LL;
      *((_QWORD *)v28 + 5) = 0LL;
      *((_QWORD *)v28 + 6) = 0LL;
      v29 = v37;
    }
    *(_WORD *)v28 = v13;
    *((_DWORD *)v28 + 6) = CheckSum;
    *((_DWORD *)v28 + 14) = a7;
    if ( gMUICacheType )
    {
      if ( v10 )
      {
        v34 = i << 6;
        if ( (int)LdrpSpecialCacheTypeHandle((__int64)v27 + v34, 1) >= 0
          && (gMUICacheType & 2) != 0
          && *(_DWORD *)((char *)AlternateResourceModules + v34 + 56) == -1073741799 )
        {
          *v29 = *(_QWORD *)((char *)AlternateResourceModules + v34 + 32);
        }
      }
    }
    ++AlternateResourceModuleCount;
  }
LABEL_75:
  RtlReleaseSRWLockExclusive(&MuiCacheSWRLock);
  return 1;
}
