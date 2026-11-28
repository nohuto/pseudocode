/*
 * XREFs of NtfsGetSfioReservation @ 0x1402895E8
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 */

__int64 __fastcall NtfsGetSfioReservation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v10; // r13
  _OWORD *PoolWithTag; // rbx
  struct _KEVENT *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // esi
  int v16; // eax
  NTSTATUS v17; // [rsp+40h] [rbp-48h] BYREF
  NTSTATUS v18; // [rsp+44h] [rbp-44h]
  _OWORD *v19; // [rsp+48h] [rbp-40h]
  struct _KEVENT *v20; // [rsp+50h] [rbp-38h]

  v17 = 0;
  if ( *a6 >= 0x14u )
  {
    *(_OWORD *)a5 = 0LL;
    *(_DWORD *)(a5 + 16) = 0;
    v10 = *(_QWORD *)(a2 + 24);
    v20 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x20uLL, 0x4266744Eu);
    v19 = PoolWithTag;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    *(_DWORD *)PoolWithTag = 1;
    *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a4 + 296) << *(_BYTE *)(a4 + 488);
    *((_DWORD *)PoolWithTag + 6) |= *(_BYTE *)(a3 + 74) != 0;
    *((_DWORD *)PoolWithTag + 6) |= *(_BYTE *)(a3 + 75) != 0 ? 2 : 0;
    *((_DWORD *)PoolWithTag + 7) |= *(_DWORD *)(a3 + 80) & 0x20;
    *((_DWORD *)PoolWithTag + 7) |= *(_DWORD *)(a3 + 80) & 0x100000;
    v12 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
    v20 = v12;
    KeInitializeEvent(v12, SynchronizationEvent, 0);
    v13 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v13 - 72) = 14;
    *(_QWORD *)(v13 - 24) = a3;
    v14 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v14 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v14 - 8) = v12;
    *(_BYTE *)(v14 - 69) = 0;
    *(_BYTE *)(v14 - 69) = 64;
    *(_BYTE *)(v14 - 69) = -64;
    *(_BYTE *)(v14 - 69) = -32;
    *(_QWORD *)(a2 + 24) = PoolWithTag;
    *(_DWORD *)(v13 - 64) = 32;
    *(_DWORD *)(v13 - 56) = 32;
    *(_DWORD *)(v13 - 48) = 5652540;
    *(_QWORD *)(v13 - 40) = 0LL;
    v15 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), (_IRP *)a2, a4, 0LL, 0LL, &v17);
    v18 = v15;
    if ( v15 >= 0 )
    {
      v15 = v17;
      v18 = v17;
      if ( v17 == 259 )
      {
        KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
        v15 = *(_DWORD *)(a2 + 48);
        v18 = v15;
      }
      *(_QWORD *)(a2 + 24) = v10;
      if ( v15 >= 0 )
      {
        *(_DWORD *)a5 = *(_DWORD *)PoolWithTag;
        *(_DWORD *)(a5 + 4) = *((_DWORD *)PoolWithTag + 1);
        if ( *((_DWORD *)PoolWithTag + 5) )
          v16 = *((_DWORD *)PoolWithTag + 6);
        else
          v16 = *((_DWORD *)PoolWithTag + 2);
        *(_DWORD *)(a5 + 12) = v16;
        *(_DWORD *)(a5 + 16) = *((_DWORD *)PoolWithTag + 5);
        *a6 -= 20;
      }
    }
    else
    {
      *(_QWORD *)(a2 + 24) = v10;
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v12 )
      ExFreePoolWithTag(v12, 0);
    return (unsigned int)v15;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF540Fu);
    return 3221225507LL;
  }
}
