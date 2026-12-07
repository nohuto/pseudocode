/*
 * XREFs of StorSubmitIoGatewayItem
 * Callers:
 *     RaidAdapterRestartQueues
 *     RaidStartNextIoPacket
 *     RaidUnitRestartQueue
 *     StorPortAdapterActiveCondition
 *     StorPortUnitActiveConditionStep1
 * Callees:
 *     memset_0
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     StorIsIoGatewayPaused
 */

char __fastcall StorSubmitIoGatewayItem(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v8; // rdi
  int v9; // r9d
  __int64 v10; // rax
  int v11; // r12d
  PSLIST_ENTRY IoResource; // rbx
  unsigned int v13; // eax
  void *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rsi
  char result; // al
  _QWORD *v18; // rcx
  bool v19; // zf
  unsigned int v20; // ebx
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // r13d
  PSLIST_ENTRY v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 **v29; // rcx
  __int64 *v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(v3 + 1032) > 1u )
  {
    v20 = *(_DWORD *)(v3 + 1040);
    v4 = KeGetCurrentProcessorNumberEx(0LL) / v20;
    v21 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 1032LL);
    if ( (unsigned int)v4 >= v21 )
    {
      v4 = (unsigned int)v4 % v21;
    }
  }
  v8 = 320 * v4 + a1;
  if ( v8 && *(_DWORD *)(*(_QWORD *)(v8 + 48) + 1052LL) || *(_DWORD *)(v8 + 40) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &LockHandle);
    if ( StorIsIoGatewayPaused(v8) || *(_DWORD *)(v8 + 40) )
    {
      v18 = *(_QWORD **)(v8 + 16);
      if ( *v18 == v8 + 8 )
      {
        v19 = FeatureFixKcsanRacyAccessV2 == 0;
        *(_QWORD *)a2 = v8 + 8;
        *(_QWORD *)(a2 + 8) = v18;
        *v18 = a2;
        *(_QWORD *)(v8 + 16) = a2;
        if ( v19 )
        {
          ++*(_DWORD *)(v8 + 24);
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
        }
        if ( (*(_BYTE *)(a2 + 22) & 0x20) == 0 )
        {
          goto LABEL_21;
        }
        v25 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL);
        v26 = 96LL;
        if ( *(_BYTE *)(v25 + 2) != 40 )
        {
          v26 = 48LL;
        }
        v27 = v8 + 264;
        v28 = *(_QWORD *)(v26 + v25);
        v29 = *(__int64 ***)(v27 + 8);
        v30 = (__int64 *)(v28 + 24);
        if ( *v29 == (__int64 *)v27 )
        {
          goto LABEL_46;
        }
      }
      goto LABEL_17;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = *(_DWORD *)(v8 + 128);
  if ( v9 )
  {
    v10 = (unsigned int)(v9
                       * (HIDWORD(KeGetPcr()[1].LockArray)
                        % *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 152) + 64LL) + 1040LL)))
        / *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 152) + 64LL) + 1040LL);
    v11 = v10;
    IoResource = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v8 + 64) + 8 * v10));
    if ( !IoResource )
    {
      v22 = *(_DWORD *)(v8 + 128);
      v23 = 1;
      if ( v22 <= 1 )
      {
        goto LABEL_7;
      }
      while ( !IoResource )
      {
        v24 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v8 + 64) + 8LL * ((v11 + v23) % v22)));
        v22 = *(_DWORD *)(v8 + 128);
        ++v23;
        IoResource = v24;
        if ( v23 >= v22 )
        {
          if ( v24 )
          {
            break;
          }
          goto LABEL_7;
        }
      }
    }
    LODWORD(IoResource->Next) = v11;
  }
  else
  {
    IoResource = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v8 + 64));
  }
LABEL_7:
  if ( !IoResource )
  {
    if ( *(_DWORD *)(v8 + 136) >= *(_DWORD *)(v8 + 144)
      || (RaAttemptHighWaterMarkIncrease((unsigned int *)v8), (IoResource = RaAllocateIoResource(v8 + 64)) == 0LL) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &LockHandle);
      v31 = *(_QWORD **)(v8 + 16);
      if ( *v31 == v8 + 8 )
      {
        v19 = FeatureFixKcsanRacyAccessV2 == 0;
        *(_QWORD *)a2 = v8 + 8;
        *(_QWORD *)(a2 + 8) = v31;
        *v31 = a2;
        *(_QWORD *)(v8 + 16) = a2;
        if ( v19 )
        {
          ++*(_DWORD *)(v8 + 24);
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
        }
        *(_DWORD *)(v8 + 40) = 1699901262;
        if ( (*(_BYTE *)(a2 + 22) & 0x20) == 0 )
        {
          goto LABEL_21;
        }
        v32 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL);
        v33 = 96LL;
        if ( *(_BYTE *)(v32 + 2) != 40 )
        {
          v33 = 48LL;
        }
        v27 = v8 + 264;
        v34 = *(_QWORD *)(v33 + v32);
        v29 = *(__int64 ***)(v27 + 8);
        v30 = (__int64 *)(v34 + 24);
        if ( *v29 == (__int64 *)v27 )
        {
LABEL_46:
          *v30 = v27;
          v30[1] = (__int64)v29;
          *v29 = v30;
          *(_QWORD *)(v27 + 8) = v30;
LABEL_21:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          return 1;
        }
      }
LABEL_17:
      __fastfail(3u);
    }
  }
  v13 = *(_DWORD *)(v8 + 36);
  if ( _InterlockedIncrement((volatile signed __int32 *)(v8 + 192)) >= v13 )
  {
    *(_DWORD *)(v8 + 36) = *(_DWORD *)(v8 + 192);
  }
  a3[2] = IoResource + 3;
  a3[3] = IoResource + 59;
  a3[1] = IoResource + 75;
  v14 = (void *)*((_QWORD *)&IoResource[50].Next + 1);
  v15 = *((_DWORD *)&IoResource[49].Next + 2);
  LOBYTE(IoResource[4].Next) &= 0x9Cu;
  v16 = *((_QWORD *)&IoResource[52].Next + 1);
  LODWORD(IoResource[3].Next) = 523124044;
  *((_QWORD *)&IoResource[3].Next + 1) = 0LL;
  WORD2(IoResource[4].Next) = -1;
  BYTE6(IoResource[4].Next) = -1;
  *((_DWORD *)&IoResource[4].Next + 2) = 0;
  *((_QWORD *)&IoResource[9].Next + 1) = 0LL;
  IoResource[10].Next = 0LL;
  *((_QWORD *)&IoResource[11].Next + 1) = 0LL;
  *((_QWORD *)&IoResource[12].Next + 1) = 0LL;
  IoResource[12].Next = 0LL;
  IoResource[15].Next = 0LL;
  IoResource[13].Next = 0LL;
  *((_QWORD *)&IoResource[13].Next + 1) = 0LL;
  *((_QWORD *)&IoResource[16].Next + 1) = 0LL;
  IoResource[17].Next = 0LL;
  *((_QWORD *)&IoResource[10].Next + 1) = 0LL;
  *((_QWORD *)&IoResource[46].Next + 1) = 0LL;
  IoResource[47].Next = 0LL;
  *((_QWORD *)&IoResource[47].Next + 1) = 0LL;
  IoResource[48].Next = 0LL;
  *((_DWORD *)&IoResource[49].Next + 2) = v15;
  *((_QWORD *)&IoResource[50].Next + 1) = v14;
  if ( v14 )
  {
    memset_0(v14, 0, v15);
  }
  LOBYTE(IoResource[4].Next) &= ~0x80u;
  BYTE1(IoResource[4].Next) &= 0x70u;
  IoResource[51].Next = 0LL;
  result = 0;
  *((_DWORD *)&IoResource[49].Next + 3) = 0;
  *((_DWORD *)&IoResource[51].Next + 2) = 0;
  *((_QWORD *)&IoResource[52].Next + 1) = v16;
  *((_WORD *)&IoResource[51].Next + 6) = -1;
  IoResource[52].Next = 0LL;
  LODWORD(IoResource[53].Next) = -1;
  *((_DWORD *)&IoResource[53].Next + 2) = 0;
  LODWORD(IoResource[54].Next) = 0;
  *((_QWORD *)&IoResource[54].Next + 1) = 0LL;
  IoResource[55] = 0LL;
  IoResource[56].Next = 0LL;
  *((_QWORD *)&IoResource[56].Next + 1) = 0LL;
  IoResource[57].Next = 0LL;
  *((_QWORD *)&IoResource[57].Next + 1) = 0LL;
  LODWORD(IoResource[58].Next) = -1;
  return result;
}
