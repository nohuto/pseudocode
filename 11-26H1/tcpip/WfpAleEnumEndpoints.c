/*
 * XREFs of WfpAleEnumEndpoints @ 0x140177788
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x14017E9A4 (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleAcquireStackEndpoint @ 0x1400AD8E0 (WfpAleAcquireStackEndpoint.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1400FFB10 (WfpHashtableIteratorGetNext.c)
 *     WfpAleReleaseStackEndpoint @ 0x14010EBA0 (WfpAleReleaseStackEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x14017725C (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x140177484 (WfpAleDoesEndpointMatchEnumTemplate.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int64 a1, int a2, _DWORD *a3, __int64 a4, _DWORD *a5)
{
  int v5; // r13d
  volatile signed __int32 *v6; // rdi
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // r14
  unsigned int v10; // esi
  _RTL_DYNAMIC_HASH_TABLE *v11; // rbx
  char *v12; // rbx
  BOOL DoesEndpointMatchEnumTemplate; // eax
  unsigned int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // r15
  BOOL v18; // eax
  __int64 v19; // rbx
  int v21; // [rsp+38h] [rbp-81h] BYREF
  __int64 v22; // [rsp+40h] [rbp-79h] BYREF
  char *v23; // [rsp+48h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-69h] BYREF
  __int64 v25; // [rsp+68h] [rbp-51h]
  __int64 v26; // [rsp+70h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+78h] [rbp-41h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[3]; // [rsp+90h] [rbp-29h] BYREF

  v22 = 0LL;
  v5 = 0;
  v23 = 0LL;
  v6 = 0LL;
  v21 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  v8 = a4;
  memset(&v27, 0, sizeof(v27));
  memset(Enumerator, 0, 48);
LABEL_2:
  if ( (unsigned int)v7 >= *(_DWORD *)endpointHandleTable )
  {
    *a5 = v5;
    if ( v6 )
      goto LABEL_32;
    goto LABEL_33;
  }
  v9 = 384 * v7;
  v26 = 384 * v7;
  v10 = 0;
  RtlAcquireScalableWriteLock(384 * v7 + endpointHandleTable + 64, &LockHandle);
  v11 = (_RTL_DYNAMIC_HASH_TABLE *)(384 * v7 + endpointHandleTable + 384);
  RtlInitEnumerationHashTable(v11, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
  Enumerator[0].HashEntry.Linkage.Flink = (_LIST_ENTRY *)v11;
  while ( 1 )
  {
    if ( !WfpHashtableIteratorGetNext((__int64)Enumerator, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v23) )
    {
      RtlEndEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = (unsigned int)(v7 + 1);
      goto LABEL_2;
    }
    v12 = v23 - 512;
    if ( *((_DWORD *)v23 - 118) != 6 || (*((_DWORD *)v12 + 12) & 0x10) != 0 )
      break;
    if ( (*((_DWORD *)v12 + 12) & 0x20) != 0 )
    {
      v6 = (volatile signed __int32 *)WfpAleAcquireStackEndpoint((_DWORD *)v23 - 128, (unsigned int *)&v21);
      if ( v6 )
      {
        DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(
                                          (__int64)v12,
                                          (__int64)v12,
                                          a1,
                                          (__int64)&v22);
        if ( v22 )
          goto LABEL_32;
        if ( DoesEndpointMatchEnumTemplate )
        {
          v22 = WfpAleCopyEndpointToPublic(v12, (__int64)v12, a2, a3, v8);
          if ( v22 )
            goto LABEL_32;
          ++v5;
        }
        WfpAleReleaseStackEndpoint(v6, v21);
        v6 = 0LL;
      }
    }
    ++v10;
LABEL_27:
    if ( v10 >= 0x64 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      RtlAcquireScalableWriteLock(v9 + endpointHandleTable + 64, &LockHandle);
      v10 = 0;
    }
  }
  v6 = (volatile signed __int32 *)WfpAleAcquireStackEndpoint((_DWORD *)v23 - 128, (unsigned int *)&v21);
  if ( !v6 )
    goto LABEL_27;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)v12, &v27, (__int64)"WfpAleEnumEndpoints");
  v14 = 0;
LABEL_17:
  if ( v14 >= *(_DWORD *)pRemoteEndpointTable )
  {
    AleReleaseEndpointLock((__int64)v12, &v27);
    WfpAleReleaseStackEndpoint(v6, v21);
    v9 = v26;
    v6 = 0LL;
    v8 = a4;
    goto LABEL_27;
  }
  v15 = *((_QWORD *)v12 + 69);
  v16 = 16LL * v14;
  v25 = v16;
  v17 = *(_QWORD **)(v16 + v15);
  while ( 1 )
  {
    if ( v17 == (_QWORD *)(*((_QWORD *)v12 + 69) + v16) )
    {
      ++v14;
      goto LABEL_17;
    }
    v18 = WfpAleDoesEndpointMatchEnumTemplate((__int64)v12, (__int64)(v17 - 75), a1, (__int64)&v22);
    if ( v22 )
      break;
    if ( v18 )
    {
      v22 = WfpAleCopyEndpointToPublic(v12, (__int64)(v17 - 75), a2, a3, a4);
      if ( v22 )
        break;
      ++v5;
    }
    v17 = (_QWORD *)*v17;
    ++v10;
    v16 = v25;
  }
  AleReleaseEndpointLock((__int64)v12, &v27);
LABEL_32:
  WfpAleReleaseStackEndpoint(v6, v21);
LABEL_33:
  if ( (unsigned int)v7 < *(_DWORD *)endpointHandleTable )
  {
    RtlEndEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v19 = v22;
  if ( v22 )
    WfpReportError(v22, "WfpAleEnumEndpoints");
  return v19;
}
