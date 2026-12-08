/*
 * XREFs of ExpSetDriverEntry
 * Callers:
 *     NtAddDriverEntry
 *     NtModifyDriverEntry
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpSafeWcslen
 *     ExpVerifyFilePath
 *     ExReleaseFastMutexUnsafe
 *     IoGetEnvironmentVariableEx
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     memmove
 *     ProbeForRead
 *     PsIsCurrentThreadInServerSilo
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 *     swprintf_s
 *     ZwTranslateFilePath
 */

__int64 __fastcall ExpSetDriverEntry(int a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int i; // esi
  _FILE_PATH *v6; // r13
  _FILE_PATH *v7; // r12
  KPROCESSOR_MODE PreviousMode; // di
  unsigned int ULongFromUser; // ebx
  int v11; // eax
  _DWORD *Pool2; // rax
  _DWORD *v13; // rdi
  int v14; // r15d
  int EnvironmentVariable; // ebx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r15d
  unsigned int v20; // r15d
  void *v21; // rbx
  ULONG Length; // eax
  char *v23; // rsi
  struct _KTHREAD *CurrentThread; // rax
  ULONG v26; // [rsp+34h] [rbp-A4h] BYREF
  ULONG OutputFilePathLength; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-98h]
  PVOID P; // [rsp+48h] [rbp-90h]
  unsigned int v30; // [rsp+50h] [rbp-88h]
  void *Src; // [rsp+60h] [rbp-78h]
  PVOID v32; // [rsp+68h] [rbp-70h]
  unsigned int *v33; // [rsp+70h] [rbp-68h]
  wchar_t Dst[12]; // [rsp+88h] [rbp-50h] BYREF

  v33 = a3;
  v32 = 0LL;
  i = 0;
  v6 = 0LL;
  v7 = 0LL;
  P = 0LL;
  OutputFilePathLength = 0;
  v26 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(a2 + 1);
  }
  else
  {
    ULongFromUser = a2[1];
  }
  v30 = ULongFromUser;
  if ( ULongFromUser < 0x14 )
  {
    return 3221225485LL;
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return 3221225474LL;
  }
  if ( PreviousMode )
  {
    ProbeForRead(a2, ULongFromUser, 4u);
    if ( a3 )
    {
      v11 = RtlReadULongFromUser(a3);
      RtlWriteULongToUser(a3, v11);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ULongFromUser, 'rvnE');
  v13 = Pool2;
  v32 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, a2, ULongFromUser);
  v14 = a1;
  if ( *v13 == 1 && (a1 || v13[2] <= 0xFFFFu) )
  {
    v16 = (unsigned int)v13[3];
    if ( (v16 & 1) == 0 && (v13[4] & 3) == 0 )
    {
      Src = (char *)v13 + v16;
      v19 = ExpSafeWcslen((_DWORD *)((char *)v13 + v16), (unsigned __int64)v13 + ULongFromUser);
      if ( v19 == -1 )
      {
        goto LABEL_22;
      }
      v6 = (_FILE_PATH *)((char *)v13 + v18);
      EnvironmentVariable = ExpVerifyFilePath((PFILE_PATH)((char *)v13 + v18), v17);
      if ( EnvironmentVariable < 0 )
      {
        goto LABEL_52;
      }
      v28 = 2 * v19;
      v20 = 2 * v19 + 2;
      v21 = Src;
      if ( (char *)Src + v20 > (char *)v6 )
      {
LABEL_22:
        EnvironmentVariable = -1073741811;
LABEL_52:
        v14 = a1;
        goto LABEL_53;
      }
      if ( v6->Type == 4 )
      {
        Length = v6->Length;
        v7 = v6;
      }
      else
      {
        OutputFilePathLength = 0;
        EnvironmentVariable = ZwTranslateFilePath(v6, 4u, 0LL, &OutputFilePathLength);
        if ( EnvironmentVariable != -1073741789 )
        {
          goto LABEL_52;
        }
        v7 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputFilePathLength, 'rvnE');
        if ( !v7 )
        {
LABEL_28:
          EnvironmentVariable = -1073741670;
          goto LABEL_52;
        }
        v26 = OutputFilePathLength;
        EnvironmentVariable = ZwTranslateFilePath(v6, 4u, v7, &v26);
        if ( EnvironmentVariable < 0 )
        {
          goto LABEL_52;
        }
        Length = OutputFilePathLength;
        v21 = Src;
      }
      OutputFilePathLength = Length - 12;
      v28 += 8 + Length - 12;
      P = ExAllocatePool2(POOL_FLAG_NON_PAGED, v28, 'rvnE');
      if ( P )
      {
        v23 = (char *)P;
        *((_WORD *)P + 2) = OutputFilePathLength;
        memmove(v23 + 6, v21, v20);
        memmove(&v23[v20 + 6], v7->FilePath, OutputFilePathLength);
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
        if ( a1 )
        {
          for ( i = 0; i <= 0xFFFF; ++i )
          {
            swprintf_s(Dst, 0xBuLL, L"Driver%04x", i);
            v26 = 0;
            EnvironmentVariable = IoGetEnvironmentVariableEx(
                                    Dst,
                                    (__int64)&EfiDriverVariablesGuid,
                                    0LL,
                                    (int *)&v26,
                                    0LL);
            if ( EnvironmentVariable == -1073741568 && ((2 * ((i | (2 * i)) & 0xC4444444)) & i) != 0 )
            {
              swprintf_s(Dst, 0xBuLL, L"Driver%04X", i);
              v26 = 0;
              EnvironmentVariable = IoGetEnvironmentVariableEx(
                                      Dst,
                                      (__int64)&EfiDriverVariablesGuid,
                                      0LL,
                                      (int *)&v26,
                                      0LL);
            }
            if ( EnvironmentVariable == -1073741568 )
            {
              goto LABEL_50;
            }
            if ( EnvironmentVariable && EnvironmentVariable != -1073741789 )
            {
              goto LABEL_51;
            }
          }
          EnvironmentVariable = -1073741670;
        }
        else
        {
          i = v13[2];
          swprintf_s(Dst, 0xBuLL, L"Driver%04X", i);
          v26 = 0;
          EnvironmentVariable = IoGetEnvironmentVariableEx(Dst, (__int64)&EfiDriverVariablesGuid, 0LL, (int *)&v26, 0LL);
          if ( EnvironmentVariable == -1073741568 && ((2 * ((v13[2] | (2 * v13[2])) & 0xC4444444)) & v13[2]) != 0 )
          {
            swprintf_s(Dst, 0xBuLL, L"Driver%04x");
            v26 = 0;
            EnvironmentVariable = IoGetEnvironmentVariableEx(
                                    Dst,
                                    (__int64)&EfiDriverVariablesGuid,
                                    0LL,
                                    (int *)&v26,
                                    0LL);
          }
          if ( !EnvironmentVariable || EnvironmentVariable == -1073741789 )
          {
LABEL_50:
            EnvironmentVariable = IoSetEnvironmentVariableEx(Dst, (__int64)&EfiDriverVariablesGuid, (__int64)P, v28, 1);
          }
        }
LABEL_51:
        ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
        KeLeaveCriticalRegion();
        goto LABEL_52;
      }
      goto LABEL_28;
    }
  }
  EnvironmentVariable = -1073741811;
LABEL_53:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v7 && v7 != v6 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  ExFreePoolWithTag(v13, 0);
  if ( v14 && v33 && EnvironmentVariable >= 0 )
  {
    *v33 = i;
  }
  return (unsigned int)EnvironmentVariable;
}
