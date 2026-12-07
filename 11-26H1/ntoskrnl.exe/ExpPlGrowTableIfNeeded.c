/*
 * XREFs of ExpPlGrowTableIfNeeded
 * Callers:
 *     ExpTrackTableInsertLimit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     RtlULongLongToULong
 */

__int64 ExpPlGrowTableIfNeeded()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  char v2; // di
  __int64 result; // rax
  char *Pool2; // rsi
  unsigned int v5; // edi
  char i; // cl
  unsigned __int64 v7; // rcx
  char v8; // cl
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // r11
  _QWORD *v12; // r8
  int v13; // ecx
  __int64 v14; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  __int64 pulResult; // [rsp+70h] [rbp+30h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0LL;
  KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
  v1 = HIDWORD(ExPoolLimitState) >> 5;
  LODWORD(pulResult) = 0;
  if ( (unsigned int)ExPoolLimitState < 2 * (int)v1 || RtlULongLongToULong(2 * v1, (ULONG *)&pulResult) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v0 = (unsigned int)pulResult;
    v2 = 1;
    if ( (unsigned int)pulResult < 4 )
    {
      v0 = 4LL;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
  {
    while ( 1 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v0, 'looP');
      if ( !Pool2 )
      {
        return 3221225495LL;
      }
      KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
      LODWORD(pulResult) = 0;
      if ( (unsigned int)ExPoolLimitState < 2 * (HIDWORD(ExPoolLimitState) >> 5)
        || RtlULongLongToULong(2LL * (HIDWORD(ExPoolLimitState) >> 5), (ULONG *)&pulResult) < 0 )
      {
        break;
      }
      v5 = pulResult;
      if ( (unsigned int)pulResult < 4 )
      {
        v5 = 4;
      }
      if ( (unsigned int)v0 >= v5 )
      {
        if ( (((_DWORD)v0 - 1) & (unsigned int)v0) != 0 )
        {
          for ( i = -1; (_DWORD)v0; LODWORD(v0) = (unsigned int)v0 >> 1 )
          {
            ++i;
          }
          v0 = (unsigned int)(1 << i);
        }
        if ( (unsigned int)v0 > 0x4000000 )
        {
          v0 = 0x4000000LL;
        }
        v7 = (unsigned int)v0;
        if ( Pool2 > &Pool2[8 * v0] )
        {
          v7 = 0LL;
        }
        if ( v7 )
        {
          memset64(Pool2, (unsigned __int64)&ExPoolLimitState + 1, v7);
        }
        v8 = BYTE4(ExPoolLimitState);
        if ( HIDWORD(ExPoolLimitState) >> 5 )
        {
          v9 = 0LL;
          v10 = -1LL << (BYTE4(ExPoolLimitState) & 0x1F);
          do
          {
            v11 = qword_140E28C08;
            while ( 1 )
            {
              v12 = *(_QWORD **)(v11 + 8 * v9);
              if ( ((unsigned __int8)v12 & 1) != 0 )
              {
                break;
              }
              *(_QWORD *)(v11 + 8 * v9) = *v12;
              pulResult = v10 & v12[1];
              v13 = 37
                  * (37
                   * (37
                    * (37
                     * (37 * (37 * (37 * (unsigned __int8)pulResult + BYTE1(pulResult)) + BYTE2(pulResult))
                      + BYTE3(pulResult))
                     + BYTE4(pulResult))
                    + BYTE5(pulResult))
                   + BYTE6(pulResult))
                  + HIBYTE(pulResult)
                  - 877075889;
              *v12 = *(_QWORD *)&Pool2[8 * (v13 & (unsigned int)(v0 - 1))];
              *(_QWORD *)&Pool2[8 * (v13 & (unsigned int)(v0 - 1))] = v12;
            }
            v8 = BYTE4(ExPoolLimitState);
            v9 = (unsigned int)(v9 + 1);
          }
          while ( (unsigned int)v9 < HIDWORD(ExPoolLimitState) >> 5 );
        }
        v14 = qword_140E28C08;
        qword_140E28C08 = (__int64)Pool2;
        Pool2 = (char *)v14;
        HIDWORD(ExPoolLimitState) = (32 * v0) | v8 & 0x1F;
        break;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag(Pool2, 0);
      v0 = v5;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = 0LL;
    if ( !Pool2 )
    {
      return result;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0LL;
}
