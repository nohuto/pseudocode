/*
 * XREFs of EtwpProviderArrivalCallback
 * Callers:
 *     EtwpGetUmProcessImageInfo
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     memcmp
 *     memmove
 *     RtlAcquireSRWLockShared
 *     RtlAddressInSectionTable
 *     RtlAllocateHeap_0
 *     RtlCompareMemory
 *     RtlImageNtHeaderEx
 *     RtlNtStatusToDosError
 *     RtlpxLookupFunctionTable
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall EtwpProviderArrivalCallback(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  void *v4; // rcx
  __int16 v6; // cx
  unsigned int v7; // r15d
  __int64 v8; // r13
  unsigned __int64 Root; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  NTSTATUS v12; // ebx
  _WORD *v13; // rsi
  unsigned int v14; // eax
  __int64 v15; // rbp
  unsigned __int64 v16; // rdi
  __int64 *v17; // rsi
  __int64 *j; // rbx
  _QWORD *v19; // rsi
  _QWORD *v20; // rdi
  _OWORD *v21; // rax
  __int64 v22; // rcx
  bool v23; // si
  char *v24; // rdi
  __int16 v25; // ax
  unsigned int v26; // ebp
  char *v27; // r8
  __int64 v28; // rax
  int v29; // edx
  char *v30; // rcx
  _DWORD *v32; // rbx
  char *v33; // rdi
  _OWORD *v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  unsigned int v37; // edx
  unsigned int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // rax
  _DWORD *v41; // rbp
  SIZE_T v42; // rdi
  __int64 *v43; // rsi
  __int64 *i; // r14
  _QWORD *Heap_0; // rax
  _QWORD *v46; // rbx
  PVOID BaseOfImage[2]; // [rsp+20h] [rbp-278h] BYREF
  __int64 v48; // [rsp+30h] [rbp-268h]
  _WORD Source2[264]; // [rsp+40h] [rbp-258h] BYREF

  v2 = *((_QWORD *)&xmmword_1801DD450 + 1);
  v48 = 0LL;
  v4 = *(void **)(a2 + 48);
  *(_OWORD *)BaseOfImage = 0LL;
  if ( (unsigned __int64)v4 < *((_QWORD *)&xmmword_1801DD450 + 1)
    || (unsigned __int64)v4 >= *((_QWORD *)&xmmword_1801DD450 + 1) + (unsigned __int64)(unsigned int)qword_1801DD460 )
  {
    RtlpxLookupFunctionTable(v4, (__int64)BaseOfImage);
    v2 = (unsigned __int64)BaseOfImage[1];
  }
  if ( !v2 )
  {
    return 87;
  }
  v6 = *(_WORD *)(a2 + 86);
  v7 = 0;
  if ( (v6 & 0x3FFF) == 2 )
  {
    BaseOfImage[0] = 0LL;
    if ( (v2 & 2) != 0 || (v2 & 1) != 0 )
    {
      v24 = (char *)(v2 & 0xFFFFFFFFFFFFFFFCuLL);
      v23 = !(v2 & 1);
    }
    else
    {
      v23 = 1;
      v24 = (char *)v2;
    }
    RtlImageNtHeaderEx(1u, v24, 0LL, (PIMAGE_NT_HEADERS *)BaseOfImage);
    if ( !BaseOfImage[0] )
    {
      return 87;
    }
    v25 = *((_WORD *)BaseOfImage[0] + 12);
    v26 = 0;
    v27 = 0LL;
    if ( v25 == 267 )
    {
      if ( *((_DWORD *)BaseOfImage[0] + 29) > 6u )
      {
        v28 = *((unsigned int *)BaseOfImage[0] + 42);
        if ( (_DWORD)v28 )
        {
          v26 = *((_DWORD *)BaseOfImage[0] + 43);
          goto LABEL_51;
        }
        v29 = -1073741822;
LABEL_53:
        v30 = 0LL;
        if ( v29 >= 0 )
        {
          v30 = v27;
        }
        if ( v30 && v26 >= 0x1C )
        {
          v37 = 0;
          v38 = v26 / 0x1C;
          while ( 1 )
          {
            if ( v37 >= v38 )
            {
              return 232;
            }
            if ( *((_DWORD *)v30 + 3) == 2 )
            {
              v41 = (_DWORD *)(v2 + *((unsigned int *)v30 + 5));
              if ( *v41 == 1396986706 )
              {
                break;
              }
            }
            v30 += 28;
            ++v37;
          }
          v42 = *((unsigned int *)v30 + 4);
          if ( (unsigned int)v42 >= 0x1C )
          {
            v43 = (__int64 *)(a1 + 448);
            for ( i = *(__int64 **)(a1 + 448); i != v43; i = (__int64 *)*i )
            {
              if ( *((_DWORD *)i + 5) == (_DWORD)v42 && RtlCompareMemory(i + 3, v41, v42) == v42 )
              {
                return 183;
              }
            }
            if ( (int)v42 + 24 < (unsigned int)v42 )
            {
              return 534;
            }
            Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(v42 + 24));
            v46 = Heap_0;
            if ( Heap_0 )
            {
              *((_DWORD *)Heap_0 + 5) = v42;
              memmove(Heap_0 + 3, v41, v42);
              v40 = *v43;
              if ( *(__int64 **)(*v43 + 8) == v43 )
              {
                *v46 = v40;
                v46[1] = v43;
                *(_QWORD *)(v40 + 8) = v46;
                *v43 = (__int64)v46;
                *(_DWORD *)(a1 + 316) |= 0x10u;
                return v7;
              }
              goto LABEL_64;
            }
            return 14;
          }
        }
        return 87;
      }
    }
    else if ( v25 == 523 && *((_DWORD *)BaseOfImage[0] + 33) > 6u )
    {
      v28 = *((unsigned int *)BaseOfImage[0] + 46);
      if ( (_DWORD)v28 )
      {
        v26 = *((_DWORD *)BaseOfImage[0] + 47);
LABEL_51:
        if ( v23 || (unsigned int)v28 < *((_DWORD *)BaseOfImage[0] + 21) )
        {
          v27 = &v24[v28];
          v29 = 0;
        }
        else
        {
          v27 = (char *)RtlAddressInSectionTable((PIMAGE_NT_HEADERS)BaseOfImage[0], v24, v28);
          v36 = 0;
          if ( !v27 )
          {
            v36 = -1073741811;
          }
          v29 = v36;
        }
        goto LABEL_53;
      }
      v29 = -1073741822;
      goto LABEL_53;
    }
    v29 = -1073741811;
    goto LABEL_53;
  }
  if ( v6 < 0 )
  {
    *(_OWORD *)BaseOfImage = 0LL;
    if ( (PVOID)v2 == LdrpSystemDllBase )
    {
      v8 = LdrpNtDllDataTableEntry;
      goto LABEL_20;
    }
    v8 = 0LL;
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
    {
      if ( !LdrpModuleBaseAddressIndex.Root )
      {
        goto LABEL_19;
      }
      Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
    }
    if ( !Root )
    {
      goto LABEL_19;
    }
    while ( v2 > *(_QWORD *)(Root - 152) )
    {
      v11 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v11 )
      {
        goto LABEL_17;
      }
      Root ^= v11;
LABEL_18:
      if ( !Root )
      {
        goto LABEL_19;
      }
    }
    if ( v2 >= *(_QWORD *)(Root - 152) )
    {
      v10 = *(_QWORD *)(Root - 48);
      v8 = Root - 200;
      if ( *(_DWORD *)(v10 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v10 - 56LL) & 0x20) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(Root + 76));
      }
LABEL_19:
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_20:
      v12 = STATUS_DLL_NOT_FOUND;
      if ( v8 )
      {
        v12 = 0;
        v13 = (_WORD *)(v8 + 72);
        if ( v8 == -72 )
        {
          LOWORD(v15) = BaseOfImage[0];
        }
        else
        {
          v14 = (unsigned __int16)*v13;
          if ( (unsigned __int16)v14 > 0x104u )
          {
            v14 = 260;
          }
          v15 = (unsigned __int16)v14;
          v16 = v14;
          memmove(Source2, *(const void **)(v8 + 80), v14);
          if ( (unsigned __int64)(v15 + 2) <= 0x104 )
          {
            Source2[v16 >> 1] = 0;
          }
        }
        if ( *v13 > 0x104u )
        {
          v12 = STATUS_BUFFER_TOO_SMALL;
        }
        if ( v8 != LdrpImageEntry )
        {
          LdrpDereferenceModule((char *)v8);
        }
      }
      else
      {
        LOWORD(v15) = BaseOfImage[0];
      }
      if ( v12 < 0 )
      {
        return RtlNtStatusToDosError(v12);
      }
      v17 = (__int64 *)(a1 + 464);
      for ( j = *(__int64 **)(a1 + 464); j != v17; j = (__int64 *)*j )
      {
        if ( *((_DWORD *)j + 10) == (unsigned __int16)v15 + 2LL
          && RtlCompareMemory((char *)j + 44, Source2, (unsigned __int16)v15) == (unsigned __int16)v15 )
        {
          v19 = (_QWORD *)j[3];
          v20 = j + 3;
          while ( v19 != v20 )
          {
            if ( !memcmp((const void *)(a2 + 32), v19 + 2, 0x10uLL) )
            {
              return v7;
            }
            v19 = (_QWORD *)*v19;
          }
          v21 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
          if ( v21 )
          {
            v21[1] = *(_OWORD *)(a2 + 32);
            v22 = *v20;
            if ( *(_QWORD **)(*v20 + 8LL) == v20 )
            {
              *(_QWORD *)v21 = v22;
              *((_QWORD *)v21 + 1) = v20;
              *(_QWORD *)(v22 + 8) = v21;
              *v20 = v21;
              ++*((_DWORD *)j + 4);
              *(_DWORD *)(a1 + 316) |= 0x10u;
              return v7;
            }
LABEL_64:
            __fastfail(3u);
          }
          return 14;
        }
      }
      v32 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(unsigned __int16)v15 + 46);
      if ( v32 )
      {
        v32[10] = (unsigned __int16)v15 + 2;
        memmove(v32 + 11, Source2, (unsigned __int16)v15);
        *(_WORD *)((char *)v32 + (unsigned __int16)v15 + 44) = 0;
        v33 = (char *)(v32 + 6);
        *((_QWORD *)v32 + 4) = v32 + 6;
        *((_QWORD *)v32 + 3) = v32 + 6;
        v32[4] = 0;
        v34 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
        if ( v34 )
        {
          v34[1] = *(_OWORD *)(a2 + 32);
          v35 = *(_QWORD *)v33;
          if ( *(char **)(*(_QWORD *)v33 + 8LL) == v33 )
          {
            *(_QWORD *)v34 = v35;
            *((_QWORD *)v34 + 1) = v33;
            *(_QWORD *)(v35 + 8) = v34;
            *(_QWORD *)v33 = v34;
            v32[4] = 1;
            *(_DWORD *)(a1 + 316) |= 0x10u;
            v39 = *v17;
            if ( *(__int64 **)(*v17 + 8) == v17 )
            {
              *(_QWORD *)v32 = v39;
              *((_QWORD *)v32 + 1) = v17;
              *(_QWORD *)(v39 + 8) = v32;
              *v17 = (__int64)v32;
              *(_DWORD *)(a1 + 316) |= 0x10u;
              return v7;
            }
          }
          goto LABEL_64;
        }
      }
      return 14;
    }
    v11 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v11 )
    {
      Root ^= v11;
      goto LABEL_18;
    }
LABEL_17:
    Root = v11;
    goto LABEL_18;
  }
  return v7;
}
