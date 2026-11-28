/*
 * XREFs of NtfsSetSfioReservation @ 0x1C01741E4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 */

__int64 __fastcall NtfsSetSfioReservation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rsi
  __int64 v11; // r15
  _DWORD *PoolWithTag; // r14
  struct _KEVENT *v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // r13
  NTSTATUS v17; // esi
  NTSTATUS v19; // [rsp+88h] [rbp+10h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h]

  v20 = a4;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) >= 0x14u )
  {
    v10 = a5;
    if ( (*(_DWORD *)(a5 + 184) & 8) != 0
      || (*(_WORD *)(a5 + 444) & 0x80FF) != 0
      || (*(_DWORD *)(a3 + 80) & 0x4008) != 8 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741637, 999293);
      return 3221225659LL;
    }
    else
    {
      v11 = *(_QWORD *)(a2 + 24);
      PoolWithTag = 0LL;
      if ( *(_DWORD *)v11 )
      {
        LOBYTE(v19) = 1;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x28uLL, 0x4266744Eu);
        memset(PoolWithTag, 0, 0x28uLL);
        *PoolWithTag = 1;
        PoolWithTag[1] = *(_DWORD *)v11;
        PoolWithTag[2] = *(_DWORD *)(v11 + 4);
        *((_BYTE *)PoolWithTag + 12) = *(_BYTE *)(v11 + 8);
        *((_BYTE *)PoolWithTag + 13) = *(_BYTE *)(v11 + 9);
        *((_QWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 280) << *(_BYTE *)(a4 + 472);
        PoolWithTag[8] |= *(_BYTE *)(a3 + 74) != 0;
        PoolWithTag[8] |= *(_BYTE *)(a3 + 75) != 0 ? 2 : 0;
        PoolWithTag[9] |= *(_DWORD *)(a3 + 80) & 0x20;
        PoolWithTag[9] |= *(_DWORD *)(a3 + 80) & 0x100000;
        NtfsPreloadAllocation(a1, v10, 0LL, 0x7FFFFFFFFFFFFFFFLL);
        NtfsPrepareForCriticalIo(a1, a2, v10, 0LL, *(_QWORD *)(a4 + 7792), PoolWithTag[8]);
      }
      else
      {
        LOBYTE(v19) = 0;
      }
      v13 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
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
      v16 = v19;
      if ( (_BYTE)v19 )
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
      v17 = NtfsCallStorageDriver(*(_QWORD *)(v20 + 208), a2, 0LL, &v19);
      if ( v17 >= 0 )
      {
        v17 = v19;
        if ( v19 == 259 )
        {
          KeWaitForSingleObject(v13, Executive, 0, 0, 0LL);
          v17 = *(_DWORD *)(a2 + 48);
        }
        *(_QWORD *)(a2 + 24) = v11;
        if ( v17 >= 0 && v16 )
        {
          *(_DWORD *)(v11 + 12) = *PoolWithTag;
          *(_DWORD *)(v11 + 16) = PoolWithTag[2];
          *(_QWORD *)(a2 + 56) = 20LL;
          *(_DWORD *)(a6 + 8) |= 0x10000u;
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
      return (unsigned int)v17;
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 999279);
    return 3221225485LL;
  }
}
