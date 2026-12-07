/*
 * XREFs of ExpSetBootEntry
 * Callers:
 *     NtAddBootEntry
 *     NtModifyBootEntry
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpSafeWcslen
 *     ExpVerifyFilePath
 *     ExpVerifyWindowsOsOptions
 *     ExReleaseFastMutexUnsafe
 *     IoGetEnvironmentVariableEx
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     memmove
 *     ProbeForRead
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 *     strcmp
 *     swprintf_s
 *     ZwTranslateFilePath
 */

__int64 __fastcall ExpSetBootEntry(int a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int *v3; // r13
  unsigned int i; // r15d
  KPROCESSOR_MODE PreviousMode; // di
  __int64 ULongFromUser; // rbx
  int v9; // eax
  char *Pool2; // rax
  char *v11; // rdi
  int v12; // esi
  int EnvironmentVariable; // ebx
  __int64 v14; // rsi
  char *v15; // rbx
  _FILE_PATH *v16; // r14
  unsigned __int64 v17; // rdx
  _FILE_PATH *v18; // rsi
  ULONG Length; // ecx
  ULONG v20; // ecx
  ULONG v21; // esi
  _WORD *v22; // rax
  int v23; // ecx
  size_t v24; // rbx
  char *v25; // rbx
  char *v26; // rbx
  void *v27; // rcx
  _FILE_PATH *v28; // r8
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE v31; // [rsp+34h] [rbp-B4h]
  ULONG v32; // [rsp+38h] [rbp-B0h] BYREF
  ULONG OutputFilePathLength; // [rsp+3Ch] [rbp-ACh] BYREF
  unsigned int *v34; // [rsp+40h] [rbp-A8h]
  ULONG v35; // [rsp+48h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-9Ch]
  int v37; // [rsp+50h] [rbp-98h]
  size_t Size; // [rsp+58h] [rbp-90h]
  PVOID P; // [rsp+60h] [rbp-88h]
  PVOID v40; // [rsp+68h] [rbp-80h]
  PFILE_PATH InputFilePath; // [rsp+70h] [rbp-78h]
  void *Src; // [rsp+78h] [rbp-70h]
  PVOID v43; // [rsp+88h] [rbp-60h]
  int v44; // [rsp+90h] [rbp-58h]
  wchar_t Dst[12]; // [rsp+98h] [rbp-50h] BYREF

  v3 = a3;
  v34 = a3;
  v43 = 0LL;
  i = 0;
  InputFilePath = 0LL;
  v40 = 0LL;
  P = 0LL;
  OutputFilePathLength = 0;
  v35 = 0;
  v32 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v31 = PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = (unsigned int)RtlReadULongFromUser(a2 + 1);
  }
  else
  {
    ULongFromUser = a2[1];
  }
  v44 = ULongFromUser;
  if ( (unsigned int)ULongFromUser < 0x1C )
  {
    return 3221225485LL;
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return 3221225474LL;
  }
  if ( PreviousMode )
  {
    ProbeForRead(a2, (unsigned int)ULongFromUser, 4u);
    if ( v3 )
    {
      v9 = RtlReadULongFromUser(v3);
      RtlWriteULongToUser(v3, v9);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)ULongFromUser, 'rvnE');
  v11 = Pool2;
  v43 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( v31 )
  {
    RtlCopyFromUser(Pool2, a2, (unsigned int)ULongFromUser);
  }
  else
  {
    RtlCopyVolatileMemory(Pool2, a2, (unsigned int)ULongFromUser);
  }
  v12 = a1;
  if ( *(_DWORD *)v11 == 1 && (a1 || *((_DWORD *)v11 + 2) <= 0xFFFFu) )
  {
    *((_DWORD *)v11 + 3) &= 0x13u;
    LODWORD(Size) = *((_DWORD *)v11 + 4);
    if ( (Size & 1) == 0 )
    {
      v36 = *((_DWORD *)v11 + 5);
      if ( (v36 & 3) == 0 )
      {
        v14 = *((unsigned int *)v11 + 6);
        if ( (unsigned int)v14 > (unsigned int)ULongFromUser
          || (v15 = &v11[ULongFromUser], Src = v15, &v11[v14 + 28] >= v15) )
        {
          EnvironmentVariable = -1073741811;
          goto LABEL_31;
        }
        if ( (unsigned int)v14 >= 8 && !strcmp(v11 + 28, "WINDOWS") )
        {
          if ( (unsigned int)v14 <= 0x14 )
          {
LABEL_29:
            EnvironmentVariable = -1073741811;
LABEL_30:
            v3 = v34;
LABEL_31:
            v12 = a1;
            goto LABEL_32;
          }
          EnvironmentVariable = ExpVerifyWindowsOsOptions((__int64)(v11 + 28), v14);
          if ( EnvironmentVariable < 0 )
          {
            goto LABEL_30;
          }
          v37 = 1;
          v16 = (_FILE_PATH *)&v11[*((unsigned int *)v11 + 11) + 28];
          v15 = (char *)Src;
        }
        else
        {
          v37 = 0;
          v16 = 0LL;
        }
        Src = &v11[(unsigned int)Size];
        LODWORD(Size) = ExpSafeWcslen(Src, (unsigned __int64)v15);
        if ( (_DWORD)Size == -1 )
        {
          goto LABEL_29;
        }
        InputFilePath = (PFILE_PATH)&v11[v36];
        EnvironmentVariable = ExpVerifyFilePath(InputFilePath, v17);
        if ( EnvironmentVariable < 0 )
        {
          goto LABEL_30;
        }
        if ( &v11[v14 + 28] > Src )
        {
          goto LABEL_29;
        }
        v36 = 2 * Size;
        Size = (unsigned int)(2 * Size + 2);
        if ( (char *)Src + Size > (char *)InputFilePath )
        {
          goto LABEL_29;
        }
        if ( InputFilePath->Type == 4 )
        {
          Length = InputFilePath->Length;
          v40 = InputFilePath;
        }
        else
        {
          OutputFilePathLength = 0;
          EnvironmentVariable = ZwTranslateFilePath(InputFilePath, 4u, 0LL, &OutputFilePathLength);
          if ( EnvironmentVariable != -1073741789 )
          {
            goto LABEL_30;
          }
          v18 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputFilePathLength, 'rvnE');
          v40 = v18;
          if ( !v18 )
          {
LABEL_52:
            EnvironmentVariable = -1073741670;
            goto LABEL_30;
          }
          v32 = OutputFilePathLength;
          EnvironmentVariable = ZwTranslateFilePath(InputFilePath, 4u, v18, &v32);
          if ( EnvironmentVariable < 0 )
          {
            goto LABEL_30;
          }
          Length = OutputFilePathLength;
        }
        v20 = Length - 12;
        OutputFilePathLength = v20;
        v35 = 0;
        if ( !v37 || v16->Type == 4 )
        {
          v21 = *((_DWORD *)v11 + 6);
        }
        else
        {
          EnvironmentVariable = ZwTranslateFilePath(v16, 4u, 0LL, &v35);
          if ( EnvironmentVariable != -1073741789 )
          {
            goto LABEL_30;
          }
          v21 = v35 + *((_DWORD *)v11 + 6) - v16->Length;
          v20 = OutputFilePathLength;
        }
        v36 += v20 + 8 + v21;
        v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v36, 'rvnE');
        P = v22;
        if ( v22 )
        {
          *(_DWORD *)v22 = 0;
          v23 = 0;
          if ( (*((_DWORD *)v11 + 3) & 1) != 0 )
          {
            *(_DWORD *)v22 = 1;
            v23 = 1;
          }
          if ( (*((_DWORD *)v11 + 3) & 0x10) != 0 )
          {
            *(_DWORD *)v22 = v23 | 8;
          }
          v22[2] = OutputFilePathLength;
          v24 = Size;
          memmove(v22 + 3, Src, Size);
          v25 = (char *)P + v24;
          memmove(v25 + 6, (char *)v40 + 12, OutputFilePathLength);
          v26 = &v25[OutputFilePathLength];
          v27 = v26 + 6;
          if ( !v37 || v16->Type == 4 )
          {
            memmove(v27, v11 + 28, v21);
          }
          else
          {
            memmove(v27, v11 + 28, *((unsigned int *)v11 + 11));
            *(_DWORD *)(v26 + 18) = v21;
            v28 = (_FILE_PATH *)&v26[*((unsigned int *)v11 + 11) + 6];
            v32 = v35;
            EnvironmentVariable = ZwTranslateFilePath(v16, 4u, v28, &v35);
            if ( EnvironmentVariable )
            {
              goto LABEL_30;
            }
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
          if ( a1 )
          {
            for ( i = 0; i <= 0xFFFF; ++i )
            {
              swprintf_s(Dst, 9uLL, L"Boot%04x", i);
              v32 = 0;
              EnvironmentVariable = IoGetEnvironmentVariableEx(
                                      Dst,
                                      (__int64)&EfiBootVariablesGuid,
                                      0LL,
                                      (int *)&v32,
                                      0LL);
              if ( EnvironmentVariable == -1073741568 && ((2 * ((i | (2 * i)) & 0xC4444444)) & i) != 0 )
              {
                swprintf_s(Dst, 9uLL, L"Boot%04X", i);
                v32 = 0;
                EnvironmentVariable = IoGetEnvironmentVariableEx(
                                        Dst,
                                        (__int64)&EfiBootVariablesGuid,
                                        0LL,
                                        (int *)&v32,
                                        0LL);
              }
              if ( EnvironmentVariable == -1073741568 )
              {
                goto LABEL_88;
              }
              if ( EnvironmentVariable && EnvironmentVariable != -1073741789 )
              {
                goto LABEL_89;
              }
            }
            EnvironmentVariable = -1073741670;
          }
          else
          {
            i = *((_DWORD *)v11 + 2);
            swprintf_s(Dst, 9uLL, L"Boot%04X", i);
            v32 = 0;
            EnvironmentVariable = IoGetEnvironmentVariableEx(Dst, (__int64)&EfiBootVariablesGuid, 0LL, (int *)&v32, 0LL);
            if ( EnvironmentVariable == -1073741568
              && ((2 * ((*((_DWORD *)v11 + 2) | (2 * *((_DWORD *)v11 + 2))) & 0xC4444444)) & *((_DWORD *)v11 + 2)) != 0 )
            {
              swprintf_s(Dst, 9uLL, L"Boot%04x");
              v32 = 0;
              EnvironmentVariable = IoGetEnvironmentVariableEx(
                                      Dst,
                                      (__int64)&EfiBootVariablesGuid,
                                      0LL,
                                      (int *)&v32,
                                      0LL);
            }
            if ( !EnvironmentVariable || EnvironmentVariable == -1073741789 )
            {
LABEL_88:
              EnvironmentVariable = IoSetEnvironmentVariableEx(Dst, (__int64)&EfiBootVariablesGuid, (__int64)P, v36, 1);
            }
          }
LABEL_89:
          ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
          KeLeaveCriticalRegion();
          goto LABEL_30;
        }
        goto LABEL_52;
      }
    }
  }
  EnvironmentVariable = -1073741811;
LABEL_32:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v40 && v40 != InputFilePath )
  {
    ExFreePoolWithTag(v40, 0);
  }
  ExFreePoolWithTag(v11, 0);
  if ( v12 && v3 && EnvironmentVariable >= 0 )
  {
    if ( v31 )
    {
      RtlWriteULongToUser(v3, i);
    }
    else
    {
      *v3 = i;
    }
  }
  return (unsigned int)EnvironmentVariable;
}
