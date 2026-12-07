/*
 * XREFs of NtEnumerateBootEntries
 * Callers:
 *     DifNtEnumerateBootEntriesWrapper
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExLockUserBuffer
 *     ExpIsDevicePathForRemovableMedia
 *     ExpSafeWcslen
 *     ExpTranslateBootEntryNameToId
 *     ExpVerifyFilePath
 *     ExpVerifyWindowsOsOptions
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
 *     strcmp
 */

NTSTATUS NtEnumerateBootEntries(PVOID Buffer, PULONG BufferLength)
{
  unsigned int *v2; // r12
  KPROCESSOR_MODE PreviousMode; // r13
  unsigned int v5; // edi
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  _DWORD *v8; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *Pool2; // rax
  unsigned int *v11; // r14
  unsigned int v12; // r15d
  int v13; // esi
  unsigned int *v14; // r15
  unsigned __int64 v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // r12d
  unsigned int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // r15d
  size_t v22; // r13
  unsigned int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // r12d
  unsigned __int64 v26; // rax
  BOOL v27; // r9d
  int v28; // r13d
  unsigned int v29; // r15d
  __int64 v30; // rax
  int v31; // ecx
  _DWORD *v32; // r8
  __int64 v33; // r13
  __int64 v34; // rax
  _BYTE *v35; // rcx
  _BYTE *v36; // r15
  __int64 v37; // rax
  int v38; // eax
  unsigned int v39; // ecx
  NTSTATUS v40; // edi
  int v41; // ebx
  unsigned int v42; // eax
  unsigned int NumberOfBytes; // [rsp+34h] [rbp-C4h] BYREF
  BOOL NumberOfBytes_4; // [rsp+38h] [rbp-C0h]
  int v45; // [rsp+3Ch] [rbp-BCh]
  unsigned int v46; // [rsp+40h] [rbp-B8h]
  int v47; // [rsp+44h] [rbp-B4h]
  int v48; // [rsp+48h] [rbp-B0h] BYREF
  unsigned int *v49; // [rsp+50h] [rbp-A8h]
  size_t v50; // [rsp+58h] [rbp-A0h]
  unsigned int v51; // [rsp+60h] [rbp-98h]
  unsigned int v52; // [rsp+64h] [rbp-94h]
  unsigned int v53; // [rsp+68h] [rbp-90h]
  __int64 v54; // [rsp+78h] [rbp-80h]
  _DWORD *v55; // [rsp+80h] [rbp-78h]
  void *v56; // [rsp+88h] [rbp-70h] BYREF
  PVOID P; // [rsp+90h] [rbp-68h] BYREF
  _DWORD *v58; // [rsp+98h] [rbp-60h]
  size_t Size; // [rsp+A0h] [rbp-58h]
  void *Src; // [rsp+A8h] [rbp-50h]
  void *v61; // [rsp+B0h] [rbp-48h]
  unsigned __int64 v62; // [rsp+B8h] [rbp-40h]
  char v64; // [rsp+110h] [rbp+18h]
  KPROCESSOR_MODE v65; // [rsp+118h] [rbp+20h]

  v2 = BufferLength;
  v56 = 0LL;
  P = 0LL;
  NumberOfBytes = 0;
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
  v65 = PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(v2);
    RtlWriteULongToUser(v2, ULongFromUser);
    v5 = Buffer != 0LL ? RtlReadULongFromUser(v2) : 0;
    v46 = v5;
    if ( v5 )
    {
      ProbeForWrite(Buffer, v5, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v5 = Buffer != 0LL ? *v2 : 0;
    v46 = v5;
  }
  if ( !v5
    || (result = ExLockUserBuffer((unsigned __int64)Buffer, v5, PreviousMode, 1, &v56, (struct _MDL **)&P), result >= 0) )
  {
    v8 = v56;
    NumberOfBytes_4 = v5 != 0;
    v45 = 0;
    v55 = 0LL;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    NumberOfBytes = 0x2000;
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'rvnE');
    v11 = Pool2;
    if ( !Pool2 )
    {
      NumberOfBytes = 0;
    }
    while ( 1 )
    {
      v12 = NumberOfBytes;
      v13 = IoEnumerateEnvironmentVariablesEx(2u, (__int64)ExpIsBootEntry, (__int64)Pool2, &NumberOfBytes);
      if ( v13 != -1073741789 )
      {
        break;
      }
      v42 = NumberOfBytes;
      if ( v12 >= NumberOfBytes )
      {
        break;
      }
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
        v42 = NumberOfBytes;
      }
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v42, 'rvnE');
      v11 = Pool2;
      if ( !Pool2 )
      {
        v13 = -1073741670;
        break;
      }
    }
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( !v13 && NumberOfBytes )
    {
      v14 = v11;
      v49 = v11;
      v15 = (unsigned __int64)v11 + 2 * NumberOfBytes;
      v62 = v15;
      v16 = EfiBootVariablesGuid;
      while ( 1 )
      {
        v48 = 0;
        v17 = *((_QWORD *)v14 + 2) - v16;
        if ( !v17 )
        {
          v17 = *((_QWORD *)v14 + 3) + 0x73D4FC671FFFF256LL;
        }
        if ( !v17 )
        {
          break;
        }
LABEL_48:
        v37 = *v14;
        if ( !(_DWORD)v37 )
        {
          v2 = BufferLength;
          PreviousMode = v65;
          if ( v55 )
          {
            *v55 = 0;
          }
          goto LABEL_61;
        }
        v14 = (unsigned int *)((char *)v14 + v37);
        v49 = v14;
        v15 = v62;
      }
      if ( !(unsigned int)ExpTranslateBootEntryNameToId((wint_t *)v14 + 16, &v48) || (v18 = v14[2], v18 < 8) )
      {
LABEL_47:
        v16 = EfiBootVariablesGuid;
        goto LABEL_48;
      }
      v58 = (unsigned int *)((char *)v14 + v14[1]);
      Src = (char *)v58 + 6;
      v19 = ExpSafeWcslen((_WORD *)v58 + 3, v15);
      v21 = v19;
      if ( v19 != -1 )
      {
        v21 = 2 * v19 + 2;
      }
      if ( v21 == -1
        || (v22 = *(unsigned __int16 *)(v20 + 4), (unsigned int)v22 >= v18)
        || (v23 = v22 + v21 + 6, v18 < v23) )
      {
LABEL_46:
        v14 = v49;
        goto LABEL_47;
      }
      v64 = 1;
      Size = v21;
      v24 = v21 + v20;
      v54 = v24;
      v61 = (void *)(v24 + 6);
      v50 = v22;
      v25 = v18 - v23;
      v26 = ((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (_DWORD *)v26 != v8 )
      {
        v39 = v26 - (_DWORD)v8;
        v8 = (_DWORD *)(((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
        if ( v5 < v39 )
        {
          NumberOfBytes_4 = 0;
          v5 = 0;
          v45 = -1073741789;
        }
        else
        {
          v5 -= v39;
        }
      }
      v47 = v22 + 12;
      if ( v5 >= (int)v22 + 12 )
      {
        *v8 = 1;
        v8[1] = v22 + 12;
        v8[2] = 4;
        memmove(v8 + 3, (const void *)(v24 + 6), (unsigned int)v22);
        v38 = ExpVerifyFilePath(v8, (unsigned __int64)v8 + (unsigned int)v8[1]);
        v27 = NumberOfBytes_4;
        if ( v38 < 0 )
        {
          v64 = 0;
          v47 = 16;
          v28 = 20;
          goto LABEL_31;
        }
      }
      else
      {
        v5 = 0;
        v27 = 0;
        NumberOfBytes_4 = 0;
        v45 = -1073741789;
      }
      v28 = v22 + 16;
LABEL_31:
      v51 = (v25 + 31) & 0xFFFFFFFC;
      v29 = (v51 + 3 + v21) & 0xFFFFFFFC;
      v52 = v29;
      v30 = v29 + v28;
      v53 = v30;
      if ( v5 >= (unsigned int)v30 )
      {
        v5 -= v30;
      }
      else
      {
        v5 = 0;
        v27 = 0;
        NumberOfBytes_4 = 0;
        v45 = -1073741789;
      }
      if ( v27 )
      {
        memset_0(v8, 0, (unsigned int)v30);
        v8[1] = 1;
        v8[2] = v29 + v47;
        v8[3] = v48;
        v8[4] = 0;
        v31 = 0;
        v32 = v58;
        if ( (*v58 & 1) != 0 )
        {
          v8[4] = 1;
          v31 = 1;
        }
        if ( (*v32 & 8) != 0 )
        {
          v8[4] = v31 | 0x10;
        }
        v33 = v51;
        v8[5] = v51;
        v8[6] = v29;
        v8[7] = v25;
        memmove(v8 + 8, (const void *)(v50 + 6 + v54), v25);
        if ( v25 > 0x14
          && !strcmp((const char *)v8 + 32, "WINDOWS")
          && (int)ExpVerifyWindowsOsOptions((__int64)(v8 + 8), v25) >= 0 )
        {
          v8[4] |= 4u;
        }
        memmove((char *)v8 + v33 + 4, Src, Size);
        v34 = v52;
        *(_DWORD *)((char *)v8 + v52 + 4) = 1;
        *(_DWORD *)((char *)v8 + v34 + 8) = v47;
        *(_DWORD *)((char *)v8 + v34 + 12) = 4;
        v35 = (char *)v8 + v34 + 16;
        if ( v64 )
        {
          v36 = v61;
          memmove(v35, v61, v50);
          if ( ExpIsDevicePathForRemovableMedia(v36) )
          {
            v8[4] |= 8u;
          }
        }
        else
        {
          v8[4] |= 0x20u;
          *v35 = 127;
          *(_WORD *)((char *)v8 + v34 + 17) = 1279;
          *((_BYTE *)v8 + v34 + 19) = 0;
        }
        if ( v55 )
        {
          *v55 = (_DWORD)v8 - (_DWORD)v55;
        }
        v55 = v8;
        v30 = v53;
      }
      v8 = (_DWORD *)((char *)v8 + v30);
      goto LABEL_46;
    }
    if ( v13 == -1073741789 )
    {
      v13 = -1073741306;
    }
LABEL_61:
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    if ( P )
    {
      ExUnlockUserBuffer((struct _MDL *)P);
    }
    v40 = v45;
    if ( v13 < 0 )
    {
      v40 = v13;
    }
    v41 = (_DWORD)v8 - (_DWORD)v56;
    if ( PreviousMode )
    {
      RtlWriteULongToUser(v2, v41);
    }
    else
    {
      *v2 = v41;
    }
    return v40;
  }
  return result;
}
