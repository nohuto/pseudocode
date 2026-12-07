/*
 * XREFs of RtlpWaitOnAddress
 * Callers:
 *     RtlpCSparseBitmapPageCommit
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpHpEnvAcquireGlobalLockExclusive
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlPosixBarrier
 *     RtlRcuSynchronize
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 *     RtlUpdateSwapReference
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlpOptimizeWaitOnAddressWaitList
 *     RtlpWaitOnAddressRemoveWaitBlock
 */

__int64 __fastcall RtlpWaitOnAddress(
        unsigned __int64 a1,
        _QWORD *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        unsigned int a5,
        void *a6)
{
  struct _TEB *v10; // rcx
  _PEB *ProcessEnvironmentBlock; // rdx
  __int64 WaitOnAddressHashTable; // rsi
  char *v13; // r10
  signed __int64 i; // rcx
  PVOID *p_Address; // rdx
  unsigned __int64 v16; // r9
  signed __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 result; // rax
  bool v23; // zf
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  int j; // edx
  PVOID v29; // rdi
  unsigned __int32 v30; // ebx
  unsigned __int32 v31; // ebx
  PVOID Address; // [rsp+20h] [rbp-48h] BYREF
  void *UniqueThread; // [rsp+28h] [rbp-40h]
  unsigned __int64 v34; // [rsp+30h] [rbp-38h]
  __int64 v35; // [rsp+38h] [rbp-30h]
  PVOID *v36; // [rsp+40h] [rbp-28h]
  signed __int32 v37[8]; // [rsp+48h] [rbp-20h] BYREF

  UniqueThread = 0LL;
  v37[1] = 0;
  if ( (unsigned __int64)(a3 - 1) > 7 || ((a3 - 1) & a3) != 0 )
  {
    return 3221225485LL;
  }
  Address = (PVOID)a1;
  v37[0] = 1;
  v35 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v10 = NtCurrentTeb();
  UniqueThread = v10->ClientId.UniqueThread;
  ProcessEnvironmentBlock = v10->ProcessEnvironmentBlock;
  WaitOnAddressHashTable = (__int64)ProcessEnvironmentBlock->WaitOnAddressHashTable;
  v13 = (char *)ProcessEnvironmentBlock + 8 * ((a1 >> 5) & 0x7F);
  for ( i = *((_QWORD *)v13 + 116); ; i = v17 )
  {
    p_Address = &Address;
    v16 = i ^ ((unsigned __int64)&Address ^ i) & 0xFFFFFFFFFFFFFFFCuLL;
    v34 = i & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (i & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      p_Address = 0LL;
    }
    v36 = p_Address;
    if ( (i & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      v16 = i ^ ((unsigned __int64)&Address ^ i) & 0xFFFFFFFFFFFFFFFCuLL | 2;
    }
    v17 = _InterlockedCompareExchange64((volatile signed __int64 *)v13 + 116, v16, i);
    if ( i == v17 )
    {
      break;
    }
  }
  if ( (((unsigned __int8)v16 ^ (unsigned __int8)i) & 2) != 0 )
  {
    RtlpOptimizeWaitOnAddressWaitList((volatile signed __int64 *)v13 + 116, (__int64)p_Address);
  }
  v18 = a3 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      v20 = v19 - 2;
      if ( v20 )
      {
        if ( v20 != 4 )
        {
          goto LABEL_42;
        }
        v23 = *(_QWORD *)a1 == *a2;
      }
      else
      {
        v23 = *(_DWORD *)a1 == *(_DWORD *)a2;
      }
      if ( !v23 )
      {
        goto LABEL_42;
      }
    }
    else if ( *(_WORD *)a1 != *(_WORD *)a2 )
    {
LABEL_42:
      RtlpWaitOnAddressRemoveWaitBlock(WaitOnAddressHashTable, (__int64)&Address);
      return 0LL;
    }
  }
  else if ( *(_BYTE *)a1 != *(_BYTE *)a2 )
  {
    goto LABEL_42;
  }
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    if ( SharedUserData.ProcessorFeatures[35] )
    {
      v24 = __rdtsc();
      v25 = v24 + a5;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (v37[0] & 1) == 0 )
        {
          break;
        }
        v26 = v24;
        v27 = __rdtsc();
        v24 = v27;
        if ( v27 < v26 || v27 >= v25 )
        {
          break;
        }
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
    else
    {
      for ( j = 0; (v37[0] & 1) != 0 && j != a5 / SharedUserData.CyclesPerYield; ++j )
      {
        _mm_pause();
      }
    }
  }
  if ( !_interlockedbittestandreset(v37, 0) )
  {
    return 0LL;
  }
  v29 = a6;
  if ( !a6 )
  {
    v29 = Address;
  }
  v30 = NtWaitForAlertByThreadId(v29, a4);
  if ( v30 != 258 )
  {
    goto LABEL_35;
  }
  if ( _InterlockedExchange(v37, 4) != 2 )
  {
    RtlpWaitOnAddressRemoveWaitBlock(WaitOnAddressHashTable, (__int64)&Address);
LABEL_35:
    result = 0LL;
    if ( v30 != 257 )
    {
      return v30;
    }
    return result;
  }
  v31 = NtWaitForAlertByThreadId(v29, 0LL);
  result = 0LL;
  if ( v31 != 257 )
  {
    return v31;
  }
  return result;
}
