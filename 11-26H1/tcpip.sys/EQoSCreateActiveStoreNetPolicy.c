/*
 * XREFs of EQoSCreateActiveStoreNetPolicy
 * Callers:
 *     UQoSCreatePolicyInternal
 * Callees:
 *     EQoSCleanupPolicyTable
 *     EQoSCleanupQoSProfile
 *     EQoSCreateNetPolicy
 *     EQoSCreateQoSProfile
 *     EQoSDereferenceAppName
 *     EQoSGetAppName
 *     EQoSInsertNetPolicyBlock
 *     EQoSpIncrementPolicyEpoch
 *     EQoSpLookupNetPolicyInNetBlockListByName
 *     EQoSpLookupOrCreatePolicyTable
 *     RtlAcquireWriteLock
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        const void **a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        size_t Size,
        unsigned __int16 *a6,
        _OWORD *a7,
        __int64 a8,
        _QWORD *a9)
{
  _QWORD *v9; // r15
  __int64 *i; // rbx
  __int64 v12; // rsi
  unsigned __int16 *v13; // rcx
  __int64 result; // rax
  int v15; // edi
  _QWORD *v16; // r14
  __int64 **v17; // rax
  PVOID v18; // rcx
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 *v21; // [rsp+48h] [rbp-49h] BYREF
  __int64 v22; // [rsp+50h] [rbp-41h] BYREF
  __int64 v23; // [rsp+58h] [rbp-39h] BYREF
  PVOID P; // [rsp+60h] [rbp-31h] BYREF
  _QWORD *v25; // [rsp+68h] [rbp-29h] BYREF
  __int128 v26; // [rsp+70h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-11h] BYREF

  v9 = a9;
  v23 = 0LL;
  P = 0LL;
  i = 0LL;
  v21 = 0LL;
  v25 = 0LL;
  v12 = 0LL;
  v22 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v26 = 0LL;
  if ( a9 )
  {
    *a9 = 0LL;
  }
  v13 = (unsigned __int16 *)&v26;
  if ( a6 )
  {
    v13 = a6;
  }
  result = EQoSGetAppName(v13, a2, &v22);
  if ( (int)result >= 0 )
  {
    v15 = EQoSCreateQoSProfile((__int128 *)a8, &P);
    if ( v15 >= 0 )
    {
      RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
      if ( a1 )
      {
        for ( i = (__int64 *)EQoSPolicyTableList; ; i = (__int64 *)*i )
        {
          if ( i == (__int64 *)&EQoSPolicyTableList )
          {
            goto LABEL_13;
          }
          v21 = i;
          if ( EQoSpLookupNetPolicyInNetBlockListByName((__int64 **)i + 5, a2, a1) )
          {
            break;
          }
        }
        v15 = -1073741635;
      }
      else
      {
LABEL_13:
        v15 = EQoSpLookupOrCreatePolicyTable(a4, (unsigned int)Size, &v21, &v23);
        if ( v15 < 0 || (v15 = EQoSCreateNetPolicy(a1, a2, a3, v22, a7, (__int64 *)&P, &v25), v15 < 0) )
        {
          i = v21;
          v12 = v23;
        }
        else
        {
          v16 = v25;
          i = v21;
          EQoSInsertNetPolicyBlock((__int64)v21, v25);
          v12 = v23;
          if ( v23 )
          {
            v17 = *(__int64 ***)(v23 + 8);
            if ( *v17 != (__int64 *)v23 )
            {
              goto LABEL_36;
            }
            *i = v23;
            i[1] = (__int64)v17;
            *v17 = i;
            *(_QWORD *)(v12 + 8) = i;
          }
          _InterlockedIncrement(&EQoSpPolicyCount);
          if ( *(_DWORD *)(a8 + 8) != -1 || *(_QWORD *)(a8 + 16) != -1LL )
          {
            _InterlockedIncrement(&EQoSpPolicyWithMinBwCount);
          }
          EQoSpIncrementPolicyEpoch();
          v15 = 0;
          if ( v9 )
          {
            *v9 = v16;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 >= 0 )
      {
LABEL_32:
        if ( v22 )
        {
          EQoSDereferenceAppName(v22);
        }
        return (unsigned int)v15;
      }
    }
    v18 = P;
    if ( !P )
    {
LABEL_30:
      if ( v12 )
      {
        a9 = 0LL;
        EQoSCleanupPolicyTable(i, &a9);
      }
      goto LABEL_32;
    }
    v19 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) == P )
    {
      v20 = (__int64 *)*((_QWORD *)P + 1);
      if ( (PVOID)*v20 == P )
      {
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        if ( _InterlockedDecrement((volatile signed __int32 *)v18 + 8) == 1 )
        {
          EQoSCleanupQoSProfile((void **)v18, v19);
        }
        goto LABEL_30;
      }
    }
LABEL_36:
    __fastfail(3u);
  }
  return result;
}
