/*
 * XREFs of ExPoolQueryLimits
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpPlFindLimitEntry
 *     ExSystemExceptionFilter
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlULongLongMult
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExPoolQueryLimits(
        volatile void *Source,
        size_t Length,
        volatile void *Destination,
        size_t a4,
        KPROCESSOR_MODE PreviousMode)
{
  _DWORD *v9; // rdi
  NTSTATUS v10; // ebx
  _DWORD *Pool2; // rax
  int v12; // eax
  __int64 i; // r14
  _DWORD *v14; // rbx
  __int64 LimitEntry; // rax
  __int64 j; // r9
  __int64 v17; // rcx
  ULONGLONG pullResult[2]; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  pullResult[0] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
  {
    v10 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_30;
  }
  if ( Length < 0x38 )
  {
    goto LABEL_5;
  }
  if ( Length > a4 )
  {
    goto LABEL_7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Length, 'looP');
  v9 = Pool2;
  pullResult[1] = (ULONGLONG)Pool2;
  if ( Pool2 )
  {
    if ( PreviousMode )
    {
      RtlCopyFromUser(Pool2, Source, Length);
    }
    else
    {
      RtlCopyVolatileMemory(Pool2, Source, Length);
    }
    if ( *v9 != 1 || (v12 = v9[1]) == 0 )
    {
LABEL_7:
      v10 = STATUS_INVALID_PARAMETER;
      goto LABEL_30;
    }
    v10 = RtlULongLongMult((unsigned int)(v12 - 1), 0x30uLL, pullResult);
    if ( v10 >= 0 )
    {
      if ( pullResult[0] < 0xFFFFFFFFFFFFFFC8uLL )
      {
        if ( pullResult[0] + 56 > Length )
        {
LABEL_5:
          v10 = STATUS_INFO_LENGTH_MISMATCH;
          goto LABEL_30;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        for ( i = 0LL; (unsigned int)i < v9[1]; i = (unsigned int)(i + 1) )
        {
          v14 = &v9[12 * i];
          LimitEntry = ExpPlFindLimitEntry(v14[2]);
          if ( LimitEntry )
          {
            for ( j = 0LL; j != 2; ++j )
            {
              v17 = 2 * j;
              *(_QWORD *)&v14[2 * v17 + 4] = *(_QWORD *)(LimitEntry + 24 * j + 16);
              *(_QWORD *)&v14[2 * v17 + 6] = *(_QWORD *)(LimitEntry + 24 * j + 24);
            }
            LimitEntry = *(_QWORD *)(LimitEntry + 64);
          }
          else
          {
            *((_OWORD *)v14 + 1) = 0LL;
            *((_OWORD *)v14 + 2) = 0LL;
          }
          *((_QWORD *)v14 + 6) = LimitEntry;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( PreviousMode )
        {
          RtlCopyToUser(Destination, v9, Length);
        }
        else
        {
          RtlCopyVolatileMemory(Destination, v9, Length);
        }
        v10 = 0;
      }
      else
      {
        v10 = STATUS_INTEGER_OVERFLOW;
      }
    }
  }
  else
  {
    v10 = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_30:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return (unsigned int)v10;
}
