/*
 * XREFs of RtlpComputePath
 * Callers:
 *     RtlpComputeDllPath
 *     RtlpComputeDllPathWithOptions
 *     RtlpComputeExePath
 *     RtlpComputeSearchPath
 * Callees:
 *     LdrpIncludeAlternateForwarders
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlpAddForwarderPath
 *     RtlpGetDirPath
 *     RtlQueryEnvironmentVariable
 */

_DWORD *__fastcall RtlpComputePath(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  char v5; // r14
  WCHAR *Heap_0; // r13
  SIZE_T v7; // rsi
  _DWORD *v8; // rdi
  unsigned int v9; // ebx
  __int128 *v10; // r10
  int v11; // ecx
  char *v12; // rax
  UNICODE_STRING *v13; // r15
  char *v14; // r12
  unsigned int v15; // r15d
  unsigned int v16; // esi
  ULONG_PTR v17; // r10
  size_t v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  NTSTATUS v21; // r15d
  char *v23; // rax
  SIZE_T ValueLength; // r15
  char *v25; // rax
  wchar_t *DirPath; // rax
  char *v27; // rax
  int v28; // eax
  int v29; // eax
  unsigned __int64 Length; // r12
  char *v31; // rcx
  SIZE_T v32; // rsi
  char v33; // [rsp+30h] [rbp-98h]
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp-88h] BYREF
  NTSTATUS v35; // [rsp+48h] [rbp-80h]
  ULONG_PTR v36; // [rsp+50h] [rbp-78h]
  UNICODE_STRING *v37; // [rsp+58h] [rbp-70h]
  size_t Size[2]; // [rsp+60h] [rbp-68h] BYREF
  void *Src; // [rsp+70h] [rbp-58h]
  __int64 v40; // [rsp+78h] [rbp-50h]
  size_t v41; // [rsp+80h] [rbp-48h]
  __int64 v42; // [rsp+D0h] [rbp+8h]
  char v43; // [rsp+E8h] [rbp+20h]

  v43 = a4;
  v42 = a1;
  v5 = (LdrSystemDllInitBlock.MitigationOptionsMap.Map[0] >> 60) & 3;
  Src = 0LL;
  Size[0] = 0LL;
  Size[1] = 0LL;
  Heap_0 = 0LL;
  ReturnLength = 0LL;
  v7 = 128LL;
  v33 = 0;
  v8 = 0LL;
  v35 = 0;
  v9 = 0;
  v37 = 0LL;
  while ( 1 )
  {
    v10 = &RtlpSystem32Dirs;
    if ( v9 >= a2 )
    {
      break;
    }
    v11 = *(_DWORD *)(a1 + 4LL * v9);
    if ( v11 == 3 )
    {
      RtlEnterCriticalSection(&FastPebLock);
      v35 = RtlQueryEnvironmentVariable(0LL, L"PATH", 4uLL, 0LL, 0LL, &ReturnLength);
      v21 = v35;
      if ( v35 == STATUS_BUFFER_TOO_SMALL )
      {
        ValueLength = ReturnLength;
        Heap_0 = (WCHAR *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, 2 * ReturnLength);
        if ( !Heap_0 )
        {
          RtlLeaveCriticalSection(&FastPebLock);
          return v8;
        }
        v21 = RtlQueryEnvironmentVariable(0LL, L"PATH", 4uLL, Heap_0, ValueLength, &ReturnLength);
        v35 = v21;
      }
      RtlLeaveCriticalSection(&FastPebLock);
      if ( v21 == STATUS_VARIABLE_NOT_FOUND )
      {
        a1 = v42;
        ++v9;
        a4 = v43;
        ReturnLength = 0LL;
        v35 = 0;
      }
      else
      {
        if ( v21 < 0 )
        {
          goto LABEL_26;
        }
        v7 += 2 * ReturnLength + 2;
LABEL_21:
        a1 = v42;
        ++v9;
        a4 = v43;
      }
    }
    else
    {
      if ( v11 == 7 )
      {
        v20 = (unsigned __int16)RtlpSystem32Dirs;
        if ( !a4 )
        {
          goto LABEL_18;
        }
        v33 = LdrpIncludeAlternateForwarders();
        v32 = v7 + 2 * v20;
        if ( v33 )
        {
          v7 = v32 + 52;
LABEL_18:
          v7 += v20;
        }
        else
        {
          v7 = v32 + 22;
        }
        if ( v5 == 1 )
        {
          v37 = (UNICODE_STRING *)v10;
        }
        goto LABEL_21;
      }
      switch ( v11 )
      {
        case 0:
          if ( !LdrpDllDirectory.Length )
          {
            goto LABEL_21;
          }
          a1 = v42;
          a4 = v43;
          v7 += LdrpDllDirectory.Length + 2LL;
          ++v9;
          break;
        case 1:
          DirPath = (wchar_t *)RtlpGetDirPath(0LL, Size);
          a4 = v43;
          v7 += Size[0] + 2;
          a1 = v42;
          ++v9;
          Src = DirPath;
          continue;
        case 2:
          v7 += RtlpSystemDirs.Length;
          if ( v5 != 1 )
          {
            goto LABEL_21;
          }
          a1 = v42;
          ++v9;
          a4 = v43;
          v37 = &RtlpSystemDirs;
          break;
        default:
          __fastfail(0x25u);
      }
    }
  }
  if ( v7 - 128 > 0xFFFE )
  {
    v21 = STATUS_NAME_TOO_LONG;
  }
  else
  {
    v12 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
    v8 = v12;
    if ( v12 )
    {
      v13 = v37;
      v14 = v12 + 128;
      *((_WORD *)v12 + 36) = a2;
      *((_QWORD *)v12 + 11) = 0LL;
      *((_QWORD *)v12 + 12) = 0LL;
      *((_QWORD *)v12 + 13) = 0LL;
      *((_DWORD *)v12 + 28) = v7;
      *((_QWORD *)v12 + 15) = 0LL;
      if ( v13 )
      {
        *((_QWORD *)v12 + 3) = v14;
        v29 = 7;
        if ( &RtlpSystem32Dirs != (__int128 *)v13 )
        {
          v29 = 2;
        }
        *v8 = v29;
        memmove(v14, v13->Buffer, v13->Length);
        Length = v13->Length;
        v15 = 1;
        v14 = (char *)v8 + 2 * (Length >> 1) + 128;
        if ( v43 )
        {
          v14 = RtlpAddForwarderPath(v33, v14);
        }
      }
      else
      {
        v15 = 0;
      }
      v16 = 0;
      v17 = ReturnLength;
      v18 = 2 * ReturnLength;
      v41 = Size[0] >> 1;
      v40 = 0LL;
      v36 = 2 * ReturnLength;
      while ( v16 < a2 )
      {
        if ( v37 && ((v28 = *(_DWORD *)(v42 + 4LL * v16), v28 == 2) || v28 == 7) )
        {
LABEL_24:
          ++v16;
        }
        else
        {
          v8[v15] = *(_DWORD *)(v42 + 4LL * v16);
          *(_QWORD *)&v8[2 * v15 + 6] = v14;
          v19 = *(_DWORD *)(v42 + 4LL * v16);
          if ( v19 == 4 )
          {
            *((_QWORD *)v8 + 15) = v14;
            v23 = v14;
            *(_WORD *)v14 = asc_180179E5C[0];
            ++v15;
            v14 += 4;
            ++v16;
            *((_WORD *)v23 + 1) = 59;
          }
          else
          {
            switch ( v19 )
            {
              case 0:
                if ( !LdrpDllDirectory.Length )
                {
                  goto LABEL_23;
                }
                memmove(v14, LdrpDllDirectory.Buffer, LdrpDllDirectory.Length);
                v31 = &v14[2 * ((unsigned __int64)LdrpDllDirectory.Length >> 1)];
                v14 = v31 + 2;
                *(_WORD *)v31 = 59;
                v18 = v36;
                ++v15;
                v17 = ReturnLength;
                ++v16;
                continue;
              case 1:
                memmove(v14, Src, Size[0]);
                v27 = &v14[2 * v41];
                v14 = v27 + 2;
                *(_WORD *)v27 = 59;
                goto LABEL_22;
              case 2:
                memmove(v14, RtlpSystemDirs.Buffer, RtlpSystemDirs.Length);
                v14 += 2 * ((unsigned __int64)RtlpSystemDirs.Length >> 1);
LABEL_22:
                v18 = v36;
                v17 = ReturnLength;
                goto LABEL_23;
              case 3:
                if ( !v17 )
                {
LABEL_23:
                  ++v15;
                  goto LABEL_24;
                }
                memmove(v14, Heap_0, v18);
                v18 = v36;
                ++v15;
                v17 = ReturnLength;
                v25 = &v14[v36];
                v14 += v36 + 2;
                *(_WORD *)v25 = 59;
                ++v16;
                break;
              default:
                __fastfail(0x25u);
            }
          }
        }
      }
      v21 = v35;
      *((_WORD *)v14 - 1) = 0;
    }
    else
    {
      v21 = STATUS_NO_MEMORY;
    }
  }
LABEL_26:
  if ( Heap_0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  if ( v8 && v21 < 0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v8);
    return 0LL;
  }
  return v8;
}
