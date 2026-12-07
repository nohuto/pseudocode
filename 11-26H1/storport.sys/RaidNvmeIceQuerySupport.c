/*
 * XREFs of RaidNvmeIceQuerySupport
 * Callers:
 *     RaidNvmeIceConfigureExclusionRanges
 *     RaidNvmeIceEnableNvmeDevice
 *     RaidNvmeIceQueryNvmeCapabilities
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     FreeNvmeIceEntry
 */

PVOID *__fastcall RaidNvmeIceQuerySupport(__int64 a1)
{
  PVOID *v2; // rbx
  PVOID *v3; // r14
  _QWORD *v4; // rax
  PVOID *v5; // rdi
  _QWORD *v6; // rax
  volatile signed __int32 *v7; // rsi
  __int64 (__fastcall **v8)(_QWORD, __int64); // rcx
  int v9; // ebp
  PVOID *v10; // rcx
  PVOID **v11; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
  v2 = (PVOID *)NvmeIceList;
  if ( NvmeIceList != &NvmeIceList )
  {
    while ( 1 )
    {
      v3 = v2;
      if ( v2 == &NvmeIceList )
      {
        break;
      }
      v4 = v2[6];
      v5 = v2;
      if ( v4 && v4[15] || (v6 = v2[7]) != 0LL && v6[15] )
      {
        v7 = (volatile signed __int32 *)(v2 + 2);
        _InterlockedIncrement((volatile signed __int32 *)v2 + 4);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v8 = (__int64 (__fastcall **)(_QWORD, __int64))v2[7];
        if ( !v8 )
        {
          v8 = (__int64 (__fastcall **)(_QWORD, __int64))v2[6];
        }
        v9 = v8[15](v8[1], a1);
        KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
        v2 = (PVOID *)*v2;
        if ( _InterlockedExchangeAdd(v7, 0xFFFFFFFF) == 1 )
        {
          v10 = (PVOID *)*v3;
          if ( *((PVOID **)*v3 + 1) != v5 || (v11 = (PVOID **)v5[1], *v11 != v5) )
          {
            __fastfail(3u);
          }
          *v11 = v10;
          v10[1] = v11;
          FreeNvmeIceEntry(v5);
        }
        else if ( !v9 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return v5;
        }
      }
      else
      {
        v2 = (PVOID *)*v2;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
