/*
 * XREFs of NtEnumerateDriverEntries
 * Callers:
 *     DifNtEnumerateDriverEntriesWrapper
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExLockUserBuffer
 *     ExpSafeWcslen
 *     ExpTranslateDriverEntryNameToId
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoEnumerateEnvironmentVariablesEx
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtEnumerateDriverEntries(PVOID Buffer, PULONG BufferLength)
{
  unsigned int *v2; // r14
  unsigned int *v4; // r15
  NTSTATUS result; // eax
  KPROCESSOR_MODE PreviousMode; // si
  int ULongFromUser; // eax
  unsigned int v8; // edi
  _DWORD *v9; // rsi
  NTSTATUS v10; // ebx
  _DWORD *v11; // r13
  struct _KTHREAD *CurrentThread; // rax
  int v13; // r12d
  unsigned int *Pool2; // rax
  unsigned int *v15; // r14
  unsigned __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // r8d
  __int64 v21; // r9
  unsigned int v22; // ecx
  unsigned int v23; // r9d
  unsigned __int64 v24; // rax
  unsigned int v25; // edx
  BOOL v26; // edx
  unsigned int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rcx
  unsigned __int16 v30; // dx
  __int64 v31; // rax
  int v32; // [rsp+34h] [rbp-A4h]
  int v33; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v34; // [rsp+44h] [rbp-94h]
  unsigned int v35; // [rsp+48h] [rbp-90h]
  unsigned int v36; // [rsp+4Ch] [rbp-8Ch]
  unsigned int v37; // [rsp+50h] [rbp-88h]
  _DWORD *v38; // [rsp+60h] [rbp-78h] BYREF
  PVOID P; // [rsp+68h] [rbp-70h] BYREF
  void *Src; // [rsp+70h] [rbp-68h]
  char *v41; // [rsp+78h] [rbp-60h]
  unsigned __int64 v42; // [rsp+80h] [rbp-58h]
  SIZE_T NumberOfBytes; // [rsp+F0h] [rbp+18h] BYREF
  BOOL v45; // [rsp+F8h] [rbp+20h]

  v2 = BufferLength;
  v4 = 0LL;
  v38 = 0LL;
  P = 0LL;
  LODWORD(NumberOfBytes) = 0;
  if ( (_DWORD)qword_140F03C30 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( (PVOID)((unsigned __int64)Buffer & 0xFFFFFFFFFFFFFFFCuLL) != Buffer )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(v2);
    RtlWriteULongToUser(v2, ULongFromUser);
    v8 = Buffer != 0LL ? *v2 : 0;
    if ( v8 )
    {
      ProbeForWrite(Buffer, v8, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v8 = Buffer != 0LL ? *v2 : 0;
  }
  if ( !v8
    || (result = ExLockUserBuffer((unsigned __int64)Buffer, v8, PreviousMode, 1, &v38, (struct _MDL **)&P), result >= 0) )
  {
    v9 = v38;
    v10 = 0;
    v32 = 0;
    v45 = v8 != 0;
    v11 = 0LL;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    LODWORD(NumberOfBytes) = 0;
    v13 = IoEnumerateEnvironmentVariablesEx(2u, (__int64)ExpIsDriverEntry, 0LL, &NumberOfBytes);
    if ( v13 == -1073741789 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'rvnE');
      v4 = Pool2;
      if ( Pool2 )
      {
        v13 = IoEnumerateEnvironmentVariablesEx(2u, (__int64)ExpIsDriverEntry, (__int64)Pool2, &NumberOfBytes);
      }
      else
      {
        v13 = -1073741670;
      }
    }
    else
    {
      LODWORD(NumberOfBytes) = 0;
    }
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( v13 || !(_DWORD)NumberOfBytes )
    {
      goto LABEL_49;
    }
    v15 = v4;
    v16 = (unsigned __int64)v4 + 2 * (unsigned int)NumberOfBytes;
    v42 = v16;
    v17 = EfiDriverVariablesGuid;
    while ( 1 )
    {
      v33 = 0;
      v18 = *((_QWORD *)v15 + 2) - v17;
      if ( !v18 )
      {
        v18 = *((_QWORD *)v15 + 3) + 0x73D4FC671FFFF256LL;
      }
      if ( !v18 )
      {
        break;
      }
LABEL_45:
      v31 = *v15;
      if ( !(_DWORD)v31 )
      {
        v10 = v32;
        v2 = BufferLength;
        if ( v11 )
        {
          *v11 = 0;
        }
LABEL_49:
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 0);
        }
        if ( P )
        {
          ExUnlockUserBuffer((struct _MDL *)P);
        }
        if ( v13 < 0 )
        {
          v10 = v13;
        }
        *v2 = (_DWORD)v9 - (_DWORD)v38;
        return v10;
      }
      v15 = (unsigned int *)((char *)v15 + v31);
    }
    if ( !(unsigned int)ExpTranslateDriverEntryNameToId((wint_t *)v15 + 16, &v33) || v15[2] < 8 )
    {
      goto LABEL_44;
    }
    v41 = (char *)v15 + v15[1];
    Src = v41 + 6;
    v19 = ExpSafeWcslen((_WORD *)v41 + 3, v16);
    v22 = v19;
    if ( v19 != -1 )
    {
      v22 = 2 * v19 + 2;
    }
    if ( v22 == -1 || (v23 = *(unsigned __int16 *)(v21 + 4), v37 = v23, v23 >= v20) || v20 < v23 + v22 + 6 )
    {
LABEL_44:
      v17 = EfiDriverVariablesGuid;
      goto LABEL_45;
    }
    v24 = ((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (_DWORD *)v24 != v9 )
    {
      v25 = v24 - (_DWORD)v9;
      v9 = (_DWORD *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v8 < v25 )
      {
        v26 = 0;
        v45 = 0;
        v8 = 0;
        v32 = -1073741789;
LABEL_36:
        v34 = (v22 + 23) & 0xFFFFFFFC;
        v36 = v23 + v34;
        v27 = v23 + v34 + 16;
        v35 = v27;
        if ( v8 >= v27 )
        {
          v8 -= v27;
        }
        else
        {
          v8 = 0;
          v26 = 0;
          v45 = 0;
          v32 = -1073741789;
        }
        if ( v26 )
        {
          v28 = v22;
          memset_0(v9, 0, v27);
          v9[1] = 1;
          v9[2] = v36 + 12;
          v9[3] = v33;
          v9[4] = 20;
          v9[5] = v34;
          memmove(v9 + 6, Src, (unsigned int)v28);
          v29 = v34;
          *(_DWORD *)((char *)v9 + v34 + 4) = 1;
          v30 = v37;
          *(_DWORD *)((char *)v9 + v29 + 8) = v37 + 12;
          *(_DWORD *)((char *)v9 + v29 + 12) = 4;
          memmove((char *)v9 + v29 + 16, &v41[v28 + 6], v30);
          if ( v11 )
          {
            *v11 = (_DWORD)v9 - (_DWORD)v11;
          }
          v11 = v9;
          v16 = v42;
        }
        v9 = (_DWORD *)((char *)v9 + v35);
        goto LABEL_44;
      }
      v8 -= v25;
    }
    v26 = v45;
    goto LABEL_36;
  }
  return result;
}
