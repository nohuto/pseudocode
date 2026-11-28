/*
 * XREFs of NtfsSetSfioReservation @ 0x1400B9268
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsPrepareForCriticalIo @ 0x140232D78 (NtfsPrepareForCriticalIo.c)
 */

__int64 __fastcall NtfsSetSfioReservation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  int v9; // r15d
  __int64 v11; // r14
  _OWORD *PoolWithTag; // rsi
  struct _KEVENT *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // edi
  NTSTATUS v17; // [rsp+40h] [rbp-48h] BYREF
  NTSTATUS v18; // [rsp+44h] [rbp-44h]
  _OWORD *v19; // [rsp+48h] [rbp-40h]
  struct _KEVENT *v20; // [rsp+50h] [rbp-38h]
  char v22; // [rsp+98h] [rbp+10h]

  v9 = a1;
  v17 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) >= 0x14u )
  {
    if ( (*(_DWORD *)(a5 + 200) & 8) != 0
      || (*(_WORD *)(a5 + 460) & 0x80FF) != 0
      || (*(_DWORD *)(a3 + 80) & 0x4008) != 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF52E9u);
      return 3221225659LL;
    }
    else
    {
      v11 = *(_QWORD *)(a2 + 24);
      PoolWithTag = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      if ( *(_DWORD *)v11 )
      {
        v22 = 1;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x28uLL, 0x4266744Eu);
        v19 = PoolWithTag;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *((_QWORD *)PoolWithTag + 4) = 0LL;
        *(_DWORD *)PoolWithTag = 1;
        *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)v11;
        *((_DWORD *)PoolWithTag + 2) = *(_DWORD *)(v11 + 4);
        *((_BYTE *)PoolWithTag + 12) = *(_BYTE *)(v11 + 8);
        *((_BYTE *)PoolWithTag + 13) = *(_BYTE *)(v11 + 9);
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 296) << *(_BYTE *)(a4 + 488);
        *((_DWORD *)PoolWithTag + 8) |= *(_BYTE *)(a3 + 74) != 0;
        *((_DWORD *)PoolWithTag + 8) |= *(_BYTE *)(a3 + 75) != 0 ? 2 : 0;
        *((_DWORD *)PoolWithTag + 9) |= *(_DWORD *)(a3 + 80) & 0x20;
        *((_DWORD *)PoolWithTag + 9) |= *(_DWORD *)(a3 + 80) & 0x100000;
        NtfsPreloadAllocationInternal(v9, a5, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        NtfsPrepareForCriticalIo(v9, a2, a5, 0, *(_QWORD *)(a4 + 7776), *((_DWORD *)PoolWithTag + 8));
      }
      else
      {
        v22 = 0;
      }
      v13 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
      v20 = v13;
      KeInitializeEvent(v13, SynchronizationEvent, 0);
      v14 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v14 - 72) = 14;
      *(_QWORD *)(v14 - 24) = a3;
      v15 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v15 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v15 - 8) = v13;
      *(_BYTE *)(v15 - 69) = 0;
      *(_BYTE *)(v15 - 69) = 64;
      *(_BYTE *)(v15 - 69) = -64;
      *(_BYTE *)(v15 - 69) = -32;
      if ( v22 )
      {
        *(_QWORD *)(a2 + 24) = PoolWithTag;
        *(_DWORD *)(v14 - 64) = 16;
        *(_DWORD *)(v14 - 56) = 40;
        *(_DWORD *)(v14 - 48) = 5685312;
      }
      else
      {
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_DWORD *)(v14 - 64) = 0;
        *(_DWORD *)(v14 - 56) = 0;
        *(_DWORD *)(v14 - 48) = 5685316;
      }
      *(_QWORD *)(v14 - 40) = 0LL;
      v16 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), (_IRP *)a2, a4, a5, 0LL, &v17);
      v18 = v16;
      if ( v16 >= 0 )
      {
        v16 = v17;
        v18 = v17;
        if ( v17 == 259 )
        {
          KeWaitForSingleObject(v13, Executive, 0, 0, 0LL);
          v16 = *(_DWORD *)(a2 + 48);
          v18 = v16;
        }
        *(_QWORD *)(a2 + 24) = v11;
        if ( v16 >= 0 && v22 )
        {
          *(_DWORD *)(v11 + 12) = *(_DWORD *)PoolWithTag;
          *(_DWORD *)(v11 + 16) = *((_DWORD *)PoolWithTag + 2);
          *(_QWORD *)(a2 + 56) = 20LL;
          SetFlagInterlocked((unsigned int *)(a6 + 8), 0x100000u);
        }
      }
      else
      {
        *(_QWORD *)(a2 + 24) = v11;
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( v13 )
        ExFreePoolWithTag(v13, 0);
      return (unsigned int)v16;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF52DBu);
    return 3221225485LL;
  }
}
