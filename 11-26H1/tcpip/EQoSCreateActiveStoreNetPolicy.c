/*
 * XREFs of EQoSCreateActiveStoreNetPolicy @ 0x14017F930
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1401828E4 (UQoSCreatePolicyInternal.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     EQoSCleanupPolicyTable @ 0x140131A3C (EQoSCleanupPolicyTable.c)
 *     EQoSpIncrementPolicyEpoch @ 0x140152A1C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSDereferenceAppName @ 0x140152A50 (EQoSDereferenceAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x140152A74 (EQoSInsertNetPolicyBlock.c)
 *     EQoSCreateNetPolicy @ 0x14017FC34 (EQoSCreateNetPolicy.c)
 *     EQoSGetAppName @ 0x1401801D8 (EQoSGetAppName.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1401810F4 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x140181170 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSCleanupQoSProfile @ 0x140185030 (EQoSCleanupQoSProfile.c)
 *     EQoSCreateQoSProfile @ 0x14018514C (EQoSCreateQoSProfile.c)
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        size_t Size,
        __int128 *a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  PVOID *i; // rbx
  PVOID *v11; // rsi
  __int128 *v12; // rcx
  __int64 result; // rax
  int PolicyTable; // edi
  _QWORD *v15; // r14
  PVOID **v16; // rax
  volatile signed __int32 *v17; // rcx
  _QWORD *v18; // rdx
  PVOID *v19; // rax
  PVOID *v20; // [rsp+48h] [rbp-49h]
  volatile signed __int32 *v21; // [rsp+50h] [rbp-41h] BYREF
  PVOID *v22; // [rsp+58h] [rbp-39h]
  PVOID P; // [rsp+60h] [rbp-31h] BYREF
  _QWORD *v24; // [rsp+68h] [rbp-29h] BYREF
  __int128 v25; // [rsp+70h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-11h] BYREF

  v22 = 0LL;
  P = 0LL;
  i = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  v11 = 0LL;
  v21 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v25 = 0LL;
  if ( a9 )
    *a9 = 0LL;
  v12 = &v25;
  if ( a6 )
    v12 = a6;
  result = EQoSGetAppName(v12, a2, &v21);
  if ( (int)result >= 0 )
  {
    PolicyTable = EQoSCreateQoSProfile(a8, &P);
    if ( PolicyTable >= 0 )
    {
      RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
      if ( a1 )
      {
        for ( i = (PVOID *)EQoSPolicyTableList; ; i = (PVOID *)*i )
        {
          if ( i == &EQoSPolicyTableList )
            goto LABEL_13;
          v20 = i;
          if ( EQoSpLookupNetPolicyInNetBlockListByName(i + 5, a2, a1) )
            break;
        }
        PolicyTable = -1073741635;
      }
      else
      {
LABEL_13:
        PolicyTable = EQoSpLookupOrCreatePolicyTable(a4, (unsigned int)Size);
        if ( PolicyTable < 0
          || (PolicyTable = EQoSCreateNetPolicy(a1, a2, a3, (_DWORD)v21, a7, (__int64)&P, (__int64)&v24), PolicyTable < 0) )
        {
          i = v20;
          v11 = v22;
        }
        else
        {
          v15 = v24;
          i = v20;
          EQoSInsertNetPolicyBlock((__int64)v20, v24);
          v11 = v22;
          if ( v22 )
          {
            v16 = (PVOID **)v22[1];
            if ( *v16 != v22 )
              goto LABEL_36;
            *v20 = v22;
            v20[1] = v16;
            *v16 = v20;
            v11[1] = v20;
          }
          _InterlockedIncrement(&EQoSpPolicyCount);
          if ( *(_DWORD *)(a8 + 8) != -1 || *(_QWORD *)(a8 + 16) != -1LL )
            _InterlockedIncrement(&EQoSpPolicyWithMinBwCount);
          EQoSpIncrementPolicyEpoch();
          PolicyTable = 0;
          if ( a9 )
            *a9 = v15;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( PolicyTable >= 0 )
      {
LABEL_32:
        if ( v21 )
          EQoSDereferenceAppName(v21);
        return (unsigned int)PolicyTable;
      }
    }
    v17 = (volatile signed __int32 *)P;
    if ( !P )
    {
LABEL_30:
      if ( v11 )
        EQoSCleanupPolicyTable(i);
      goto LABEL_32;
    }
    v18 = *(_QWORD **)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) == P )
    {
      v19 = (PVOID *)*((_QWORD *)P + 1);
      if ( *v19 == P )
      {
        *v19 = v18;
        v18[1] = v19;
        if ( _InterlockedDecrement(v17 + 8) == 1 )
          EQoSCleanupQoSProfile((PVOID)v17);
        goto LABEL_30;
      }
    }
LABEL_36:
    __fastfail(3u);
  }
  return result;
}
