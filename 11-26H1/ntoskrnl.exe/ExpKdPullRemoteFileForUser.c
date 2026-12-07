/*
 * XREFs of ExpKdPullRemoteFileForUser
 * Callers:
 *     NtSystemDebugControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KdPullRemoteFile
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeComputeSha256
 *     KeLeaveCriticalRegion
 *     memcmp
 *     memmove
 *     ProbeForRead
 *     RtlDowncaseUnicodeString
 */

__int64 __fastcall ExpKdPullRemoteFileForUser(unsigned __int16 *a1)
{
  int v1; // r14d
  SIZE_T v2; // rbx
  unsigned __int16 v3; // di
  const void *v4; // rsi
  wchar_t *Pool2; // rax
  int v7; // esi
  struct _KLOCK_ENTRIES *v8; // r9
  struct _KTHREAD *CurrentThread; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbx
  int v12; // r13d
  char *v13; // rsi
  int v14; // ebx
  int v15; // edi
  int v16; // eax
  struct _KTHREAD *v17; // rax
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // rbx
  SIZE_T v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rdx
  _DWORD *v25; // rbx
  int v26; // r13d
  int v27; // ebx
  int v28; // esi
  int v29; // eax
  int v30; // r14d
  int v31; // ebx
  __int64 v32; // rbx
  UNICODE_STRING SourceString; // [rsp+38h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-78h] BYREF
  _QWORD Buf1[4]; // [rsp+70h] [rbp-58h] BYREF

  SourceString = 0LL;
  v1 = 0;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  v2 = *a1;
  v3 = a1[1];
  v4 = (const void *)*((_QWORD *)a1 + 1);
  if ( KeGetCurrentThread()->PreviousMode == 1 )
  {
    ProbeForRead(*((volatile void **)a1 + 1), 2uLL, 2u);
  }
  if ( (_WORD)v2 && (v2 & 1) == 0 && (v3 & 1) == 0 && v3 >= (unsigned __int16)v2 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'FdKU');
    SourceString.Buffer = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    SourceString.Length = v2;
    SourceString.MaximumLength = v2;
    memmove(Pool2, v4, v2);
    DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)v2, 'FdKU');
    if ( !DestinationString.Buffer )
    {
      v7 = -1073741670;
LABEL_32:
      ExFreePoolWithTag(SourceString.Buffer, 0);
      return (unsigned int)v7;
    }
    DestinationString.Length = SourceString.Length;
    DestinationString.MaximumLength = SourceString.MaximumLength;
    RtlDowncaseUnicodeString(&DestinationString, &SourceString, 0);
    KeComputeSha256((__m128i *)DestinationString.Buffer, DestinationString.Length, Buf1);
    ExFreePoolWithTag(DestinationString.Buffer, 0);
    if ( ExpSysDbgPulledFileTable )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v11 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpSysDbgLock, 0LL, 0LL, v8);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpSysDbgLock, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&ExpSysDbgLock, 0, v11, (struct _KLOCK_ENTRIES *)&ExpSysDbgLock);
      }
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v11, v10);
        }
        else
        {
          *((_BYTE *)v11 + 10) = 1;
        }
      }
      v12 = 0;
      v13 = (char *)ExpSysDbgPulledFileTable;
      if ( ExpSysDbgPulledFileTable )
      {
        v14 = *(_DWORD *)ExpSysDbgPulledFileTable - 1;
        while ( v14 >= v1 )
        {
          v15 = (v1 + v14) >> 1;
          v16 = memcmp(Buf1, &v13[8 * v15 + 8], 8uLL);
          if ( v16 >= 0 )
          {
            v1 = 0;
            if ( v16 <= 0 )
            {
              v12 = 1;
              goto LABEL_28;
            }
            v1 = v15 + 1;
          }
          else
          {
            if ( !v15 )
            {
              break;
            }
            v14 = v15 - 1;
          }
        }
        v1 = 0;
      }
LABEL_28:
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpSysDbgLock, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&ExpSysDbgLock);
      }
      KeAbPostRelease((ULONG_PTR)&ExpSysDbgLock);
      KeLeaveCriticalRegion();
      if ( v12 )
      {
        v7 = 255;
        goto LABEL_32;
      }
    }
    v17 = KeGetCurrentThread();
    --v17->KernelApcDisable;
    v18 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpSysDbgLock, 0LL, 0LL, v8);
    v20 = v18;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpSysDbgLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpSysDbgLock, v18, (struct _KTHREAD *)&ExpSysDbgLock);
    }
    if ( v20 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v20, v19);
      }
      else
      {
        *((_BYTE *)v20 + 10) = 1;
      }
    }
    if ( ExpSysDbgPulledFileTable )
    {
      if ( *(int *)ExpSysDbgPulledFileTable >= 0x1FFFFFFF )
      {
        goto LABEL_74;
      }
      v23 = -1LL;
      v24 = *((int *)ExpSysDbgPulledFileTable + 1);
      if ( *(_DWORD *)ExpSysDbgPulledFileTable != (_DWORD)v24 )
      {
LABEL_45:
        if ( v23 )
        {
          if ( v23 == -1 )
          {
            v23 = (__int64)ExpSysDbgPulledFileTable;
          }
          else
          {
            *(_DWORD *)v23 = 0;
            *(_DWORD *)(v23 + 4) = 2048;
            v25 = ExpSysDbgPulledFileTable;
            if ( ExpSysDbgPulledFileTable )
            {
              memmove((void *)v23, ExpSysDbgPulledFileTable, 8LL * *(int *)ExpSysDbgPulledFileTable + 16);
              *(_DWORD *)(v23 + 4) = 2 * v25[1];
              ExFreePoolWithTag(v25, 0);
            }
            ExpSysDbgPulledFileTable = (PVOID)v23;
          }
          v26 = 0;
          v27 = *(_DWORD *)v23 - 1;
          while ( v27 >= v26 )
          {
            v28 = (v27 + v26) >> 1;
            v29 = memcmp(Buf1, (const void *)(v23 + 8 * (v28 + 1LL)), 8uLL);
            if ( v29 >= 0 )
            {
              if ( v29 <= 0 )
              {
                v1 = 1;
                break;
              }
              v26 = v28 + 1;
            }
            else
            {
              if ( !v28 )
              {
                break;
              }
              v27 = v28 - 1;
            }
          }
          if ( v1 )
          {
            v7 = 255;
          }
          else
          {
            v7 = KdPullRemoteFile(&SourceString.Length, (__int64)&SourceString);
            if ( v7 < 0
              || (DbgPrintEx(0x66u, 2u, "ExpKdPullRemoteFileForUser: Pulled %wZ from kd\n", &SourceString),
                  ExpSysDbgPullOnce) )
            {
              if ( v27 < v26 )
              {
                v26 = 0;
                v27 = *(_DWORD *)v23 - 1;
                if ( !*(_DWORD *)v23 )
                {
                  *(_QWORD *)(v23 + 8) = Buf1[0];
                  *(_DWORD *)v23 = 1;
                  v23 = 0LL;
                }
              }
              if ( v23 )
              {
                v30 = 0;
                if ( v26 >= 0 )
                {
                  v30 = v26;
                }
                v31 = v27 + 1;
                while ( v30 < v31 && memcmp(Buf1, (const void *)(v23 + 8 * (v30 + 1LL)), 8uLL) >= 0 )
                {
                  ++v30;
                }
                v32 = v23 + 8LL * v30;
                memmove((void *)(v23 + 8 * (v30 + 1 + 1LL)), (const void *)(v32 + 8), 8LL * (*(_DWORD *)v23 - v30));
                ++*(_DWORD *)v23;
                *(_QWORD *)(v32 + 8) = Buf1[0];
              }
            }
          }
          goto LABEL_75;
        }
LABEL_74:
        v7 = -1073741670;
LABEL_75:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpSysDbgLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&ExpSysDbgLock);
        }
        KeAbPostRelease((ULONG_PTR)&ExpSysDbgLock);
        KeLeaveCriticalRegion();
        goto LABEL_32;
      }
      v22 = 16 * v24 + 16;
    }
    else
    {
      v22 = 16400LL;
    }
    v23 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v22, 'fdKU');
    goto LABEL_45;
  }
  return 3221225485LL;
}
