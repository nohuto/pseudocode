/*
 * XREFs of StorNextIoGatewayItem
 * Callers:
 *     RaidAdapterRestartGateway
 *     RaidAdapterRestartQueues
 *     StorPortAdapterActiveCondition
 * Callees:
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaFreeIoResource
 *     RaidZeroXrb
 *     StorIsIoGatewayPaused
 */

KSPIN_LOCK __fastcall StorNextIoGatewayItem(__int64 SpinLock, _QWORD *a2)
{
  KSPIN_LOCK v2; // rbx
  char v3; // si
  KSPIN_LOCK v4; // rax
  PSLIST_ENTRY IoResource; // r14
  PKSPIN_LOCK v9; // rax
  KSPIN_LOCK v10; // rcx
  unsigned int v11; // eax
  bool v12; // zf
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  PKSPIN_LOCK v19; // rax
  KSPIN_LOCK v20; // rcx
  int v21; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = *(_QWORD *)(SpinLock + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    if ( !*(_DWORD *)(v4 + 1060) )
    {
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( *(_DWORD *)(v4 + 1060) )
  {
LABEL_3:
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    v3 = 1;
  }
LABEL_4:
  if ( *(_DWORD *)(SpinLock + 24) )
  {
    if ( !*(_DWORD *)(SpinLock + 40) && !StorIsIoGatewayPaused(SpinLock) )
    {
      IoResource = RaAllocateIoResource(SpinLock + 64);
      if ( IoResource
        || *(_DWORD *)(SpinLock + 136) < *(_DWORD *)(SpinLock + 144)
        && (RaAttemptHighWaterMarkIncrease((unsigned int *)SpinLock),
            (IoResource = RaAllocateIoResource(SpinLock + 64)) != 0LL) )
      {
        if ( !v3 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        }
        if ( FeatureFixKcsanRacyAccessV2 )
        {
          if ( !*(_DWORD *)(SpinLock + 24) || *(_DWORD *)(SpinLock + 40) || StorIsIoGatewayPaused(SpinLock) )
          {
            goto LABEL_31;
          }
          v2 = *(_QWORD *)(SpinLock + 8);
          v19 = (PKSPIN_LOCK)(SpinLock + 8);
          if ( *(_QWORD *)(v2 + 8) != SpinLock + 8 )
          {
            goto LABEL_42;
          }
          v20 = *(_QWORD *)v2;
          if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 )
          {
            goto LABEL_42;
          }
          *v19 = v20;
          *(_QWORD *)(v20 + 8) = v19;
          _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 192));
          if ( *(_DWORD *)(SpinLock + 192) <= *(_DWORD *)(SpinLock + 36) )
          {
            v21 = *(_DWORD *)(SpinLock + 36);
          }
          else
          {
            v21 = *(_DWORD *)(SpinLock + 192);
          }
          *(_DWORD *)(SpinLock + 36) = v21;
          _InterlockedDecrement((volatile signed __int32 *)(SpinLock + 24));
        }
        else
        {
          if ( !*(_DWORD *)(SpinLock + 24) || *(_DWORD *)(SpinLock + 40) || StorIsIoGatewayPaused(SpinLock) )
          {
            goto LABEL_31;
          }
          v2 = *(_QWORD *)(SpinLock + 8);
          v9 = (PKSPIN_LOCK)(SpinLock + 8);
          if ( *(_QWORD *)(v2 + 8) != SpinLock + 8 )
          {
            goto LABEL_42;
          }
          v10 = *(_QWORD *)v2;
          if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 )
          {
            goto LABEL_42;
          }
          *v9 = v10;
          *(_QWORD *)(v10 + 8) = v9;
          _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 192));
          v11 = *(_DWORD *)(SpinLock + 192);
          if ( v11 <= *(_DWORD *)(SpinLock + 36) )
          {
            v11 = *(_DWORD *)(SpinLock + 36);
          }
          v12 = FeatureFixKcsanRacyAccess == 0;
          *(_DWORD *)(SpinLock + 36) = v11;
          if ( v12 )
          {
            --*(_DWORD *)(SpinLock + 24);
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(SpinLock + 24));
          }
        }
        if ( (*(_BYTE *)(v2 + 22) & 0x20) == 0 )
        {
          goto LABEL_31;
        }
        v13 = 96LL;
        v14 = *(_QWORD *)(*(_QWORD *)(v2 + 64) + 8LL);
        if ( *(_BYTE *)(v14 + 2) != 40 )
        {
          v13 = 48LL;
        }
        v15 = (_QWORD *)(*(_QWORD *)(v13 + v14) + 24LL);
        v16 = *v15;
        if ( *(_QWORD **)(*v15 + 8LL) == v15 )
        {
          v17 = (_QWORD *)v15[1];
          if ( (_QWORD *)*v17 == v15 )
          {
            *v17 = v16;
            *(_QWORD *)(v16 + 8) = v17;
LABEL_31:
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( v2 )
            {
              a2[3] = IoResource + 59;
              a2[2] = IoResource + 3;
              a2[1] = IoResource + 75;
              RaidZeroXrb(
                (__int64)&IoResource[3],
                v18,
                *((_DWORD *)&IoResource[49].Next + 2),
                *((void **)&IoResource[50].Next + 1));
            }
            else
            {
              RaFreeIoResource(SpinLock + 64, IoResource);
            }
            return v2;
          }
        }
LABEL_42:
        __fastfail(3u);
      }
    }
  }
  if ( v3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v2;
}
