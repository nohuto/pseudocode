/*
 * XREFs of ExpTrackTableInsertLimit
 * Callers:
 *     ExPoolSetLimit
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpPlFindLimitEntry
 *     ExpPlGrowTableIfNeeded
 *     KeAcquireInStackQueuedSpinLock
 *     KeGenericCallDpcEx
 *     KeReleaseInStackQueuedSpinLock
 *     ZwCreateWnfStateName
 */

__int64 __fastcall ExpTrackTableInsertLimit(__int64 a1)
{
  _QWORD *v2; // rbx
  unsigned int *Pool2; // rdi
  __int64 v4; // rbx
  _WNF_STATE_NAME *v5; // r14
  unsigned int *v6; // r10
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int i; // esi
  __int64 v12; // r15
  _QWORD *v13; // r12
  _QWORD *v14; // r14
  __int64 LimitEntry; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int j; // edx
  __int64 v19; // rax
  _QWORD *v20; // rcx
  unsigned int k; // esi
  void *v22; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+58h] [rbp-18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  LODWORD(v2) = ExpPlGrowTableIfNeeded();
  if ( (int)v2 >= 0 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(
                              POOL_FLAG_NON_PAGED,
                              56LL * (unsigned int)(*(_DWORD *)(a1 + 4) - 1) + 64,
                              'looP');
    if ( Pool2 )
    {
      v4 = 0LL;
      *Pool2 = *(_DWORD *)(a1 + 4);
      while ( (unsigned int)v4 < *(_DWORD *)(a1 + 4) )
      {
        v5 = (_WNF_STATE_NAME *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'looP');
        v6 = &Pool2[14 * (unsigned int)v4];
        *((_QWORD *)v6 + 1) = v5;
        if ( !v5 )
        {
          LODWORD(v2) = -1073741670;
          goto LABEL_23;
        }
        v7 = a1 + 48 * v4;
        v8 = 0LL;
        v5[1] = (_WNF_STATE_NAME)*(unsigned int *)(v7 + 8);
        do
        {
          v9 = 3 * v8;
          v10 = 2 * v8++;
          *(_QWORD *)&v6[2 * v9 + 4] = *(_QWORD *)(v7 + 8 * v10 + 16);
          *(_QWORD *)&v6[2 * v9 + 6] = *(_QWORD *)(v7 + 8 * v10 + 24);
        }
        while ( v8 != 2 );
        StateName = 0LL;
        if ( ZwCreateWnfStateName(&StateName, WnfTemporaryStateName, WnfDataScopeSystem, 0, 0LL, 4u, &unk_140E28C10) >= 0 )
        {
          v5[8] = StateName;
        }
        v4 = (unsigned int)(v4 + 1);
      }
      v2 = 0LL;
      KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
      for ( i = 0; i < *Pool2; ++i )
      {
        v12 = 14LL * i;
        v13 = *(_QWORD **)&Pool2[v12 + 2];
        v14 = v13 + 1;
        LimitEntry = ExpPlFindLimitEntry(*((_DWORD *)v13 + 2));
        if ( LimitEntry )
        {
          *v14 = v2;
          v2 = v13 + 1;
          *(_QWORD *)&Pool2[v12 + 2] = LimitEntry;
        }
        else
        {
          StateName = (_WNF_STATE_NAME)(*v14 & (-1LL << (BYTE4(ExPoolLimitState) & 0x1F)));
          v16 = (37
               * (37
                * (37
                 * (37
                  * (37 * (37 * (37 * LOBYTE(StateName.Data[0]) + BYTE1(StateName.Data[0])) + BYTE2(StateName.Data[0]))
                   + HIBYTE(StateName.Data[0]))
                  + LOBYTE(StateName.Data[1]))
                 + BYTE1(StateName.Data[1]))
                + BYTE2(StateName.Data[1]))
               + HIBYTE(StateName.Data[1])
               - 877075889) & (unsigned int)((HIDWORD(ExPoolLimitState) >> 5) - 1);
          v17 = qword_140E28C08;
          *v13 = *(_QWORD *)(qword_140E28C08 + 8 * v16);
          *(_QWORD *)(v17 + 8LL * (unsigned int)v16) = v13;
          LODWORD(ExPoolLimitState) = ExPoolLimitState + 1;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      KeGenericCallDpcEx((__int64)ExpLimitInsertDpc, (__int64)Pool2);
      for ( j = 0; j < *Pool2; *(_QWORD *)&Pool2[14 * v19 + 2] = 0LL )
      {
        v19 = j++;
      }
      while ( v2 )
      {
        v20 = v2 - 1;
        v2 = (_QWORD *)*v2;
        ExFreePoolWithTag(v20, 0);
      }
LABEL_23:
      for ( k = 0; k < *Pool2; ++k )
      {
        v22 = *(void **)&Pool2[14 * k + 2];
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      LODWORD(v2) = -1073741670;
    }
  }
  return (unsigned int)v2;
}
