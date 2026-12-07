/*
 * XREFs of PsUpdateSvmProcessPasidAllThreads
 * Callers:
 *     ExpAssignPasid
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExSvmUpdateThreadPasidMsrApc
 *     KeFlushProcessWriteBuffers
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     PspLockProcessThreadListShared
 *     PspUnlockProcessThreadListShared
 *     RtlULongLongToULong
 */

__int64 __fastcall PsUpdateSvmProcessPasidAllThreads(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v2; // r13
  ULONG v3; // r15d
  char *v4; // rdi
  NTSTATUS v5; // ebp
  char *v6; // r12
  ULONG v7; // esi
  char *v8; // rdx
  SIZE_T v9; // rdx
  ULONG v10; // eax
  _DWORD *Pool2; // rax
  _DWORD *v13; // rax
  char *v14; // rcx
  char *v15; // r14
  _DWORD *v16; // r13
  __int64 v17; // rax
  __int64 v18; // rbx
  char inserted; // al
  __int64 v20; // [rsp+40h] [rbp-58h]
  char *v21; // [rsp+48h] [rbp-50h]
  ULONG pulResult; // [rsp+A8h] [rbp+10h] BYREF
  char *v24; // [rsp+B0h] [rbp+18h]
  struct _KTHREAD *v25; // [rsp+B8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v2 = a1;
  pulResult = 0;
  v25 = CurrentThread;
  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  PspLockProcessThreadListShared(a1, (__int64)CurrentThread);
  v6 = (char *)(v2 + 880);
  v7 = 0;
  v8 = *(char **)(v2 + 880);
  if ( v8 == (char *)(v2 + 880) )
  {
    goto LABEL_13;
  }
  do
  {
    if ( (*((_DWORD *)v8 + 10) & 1) == 0 && v8[49] >= 0 )
    {
      ++v7;
    }
    v8 = *(char **)v8;
  }
  while ( v8 != v6 );
  if ( !v7 )
  {
    goto LABEL_13;
  }
  v5 = RtlULongLongToULong(104LL * v7, &pulResult);
  if ( v5 < 0 )
  {
    goto LABEL_13;
  }
  v9 = 0xFFFFFFFFLL;
  v10 = pulResult + 8;
  if ( pulResult + 8 >= pulResult )
  {
    v9 = v10;
  }
  v5 = v10 < pulResult ? 0xC0000095 : 0;
  if ( v10 < pulResult )
  {
    goto LABEL_13;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'vSsP');
  v4 = (char *)Pool2;
  if ( !Pool2 )
  {
    v5 = STATUS_NO_MEMORY;
LABEL_13:
    PspUnlockProcessThreadListShared(v2, (__int64)CurrentThread);
    goto LABEL_14;
  }
  *Pool2 = v7;
  v13 = Pool2 + 2;
  pulResult = -1;
  v14 = v4;
  v15 = *(char **)v6;
  v21 = v4;
  v24 = v4;
  if ( v15 != v6 )
  {
    v16 = v13;
    do
    {
      if ( (*((_DWORD *)v15 + 10) & 1) == 0 && v15[49] >= 0 )
      {
        v17 = 104LL * v3;
        v20 = v17;
        *(_QWORD *)&v14[v17 + 96] = v15 - 1400;
        *(_QWORD *)&v14[v17 + 104] = v4;
        if ( v15 - 1400 == (char *)CurrentThread )
        {
          pulResult = v3;
        }
        else
        {
          v18 = (__int64)&v16[(unsigned __int64)v17 / 4];
          KeInitializeApc(
            (__int64)&v16[(unsigned __int64)v17 / 4],
            (__int64)(v15 - 1400),
            0,
            (__int64)ExSvmUpdateThreadPasidMsrApc,
            0LL,
            0LL,
            0,
            0LL);
          inserted = KeInsertQueueApc(v18, 0LL, 0LL, 0);
          v14 = v24;
          if ( !inserted )
          {
            if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)&v24[v20 + 104], 0xFFFFFFFF) == 1 )
            {
              ExFreePoolWithTag(v4, 0);
              v4 = 0LL;
            }
            v14 = v24;
          }
          CurrentThread = v25;
        }
        ++v3;
      }
      v15 = *(char **)v15;
    }
    while ( v15 != v6 );
    v2 = a1;
  }
  if ( v3 < v7 && !(v3 - v7 + _InterlockedExchangeAdd((volatile signed __int32 *)v4, v3 - v7)) )
  {
    ExFreePoolWithTag(v4, 0);
    v4 = 0LL;
  }
  PspUnlockProcessThreadListShared(v2, (__int64)CurrentThread);
  if ( pulResult != -1 )
  {
    ExSvmUpdateThreadPasidMsrApc((__int64)&v21[104 * pulResult + 8], 0LL, 0LL, 0LL, 0LL);
  }
  KeFlushProcessWriteBuffers(0);
LABEL_14:
  if ( v4 && !v3 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)v5;
}
