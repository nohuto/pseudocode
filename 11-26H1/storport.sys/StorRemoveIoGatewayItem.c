/*
 * XREFs of StorRemoveIoGatewayItem
 * Callers:
 *     RaidUnitCompleteRequest
 *     RaidUnitProcessBusyRequest
 *     RaUnitStartIo
 * Callees:
 *     _guard_dispatch_icall
 *     RaFreeIoResource
 *     RaidZeroXrb
 *     StorGetOutstandingIoCount
 *     StorIsIoGatewayPaused
 *     StorSetAllIoGatewayNotBusy
 *     StorSetIoGatewayNotBusy
 */

_BOOL8 __fastcall StorRemoveIoGatewayItem(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  bool v3; // r14
  char v4; // r15
  char v5; // r13
  _KEVENT *v8; // r12
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // rcx
  _SLIST_HEADER *v12; // rcx
  _SLIST_ENTRY *v13; // rdx
  __int64 v14; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // edx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  unsigned int v26; // edi
  unsigned int v27; // edi
  __int64 i; // rdi
  __int64 v29; // rdi
  _QWORD *v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rsi
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v8 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_QWORD *)(v2 - 16);
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
  }
  v10 = *(_DWORD *)(v9 + 32);
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(v9 + 192)) > v10
      || !*(_DWORD *)(v9 + 40)
      || *(_DWORD *)(*(_QWORD *)(v9 + 48) + 1056LL) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 48) + 1056LL) == 2 )
      {
        v26 = *(_DWORD *)(*(_QWORD *)(v9 + 48) + 1048LL);
        if ( (unsigned int)StorGetOutstandingIoCount(*(_QWORD *)(v9 + 48)) <= v26 )
        {
          StorSetAllIoGatewayNotBusy(*(_QWORD *)(v9 + 48));
          v3 = 1;
        }
      }
    }
    else
    {
      StorSetIoGatewayNotBusy(v9, 0);
      v3 = 1;
    }
    if ( !*(_DWORD *)(v9 + 192) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
      if ( (*(_QWORD *)(v9 + 200) || *(_BYTE *)(v9 + 208)) && !*(_DWORD *)(v9 + 192) )
      {
        v8 = *(_KEVENT **)(v9 + 200);
        v4 = *(_BYTE *)(v9 + 208);
        *(_QWORD *)(v9 + 200) = 0LL;
        *(_BYTE *)(v9 + 208) = 0;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *(_DWORD *)(v9 + 24) && *(_DWORD *)(v9 + 40) != 1850304845 && !StorIsIoGatewayPaused(v9) && a2 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
      if ( *(_DWORD *)(v9 + 40) != 1850304845 && !StorIsIoGatewayPaused(v9) && *(_DWORD *)(v9 + 24) )
      {
        v30 = *(_QWORD **)(v9 + 8);
        v31 = (_QWORD *)(v9 + 8);
        if ( v30[1] != v9 + 8 )
        {
          goto LABEL_68;
        }
        v32 = *v30;
        if ( *(_QWORD **)(*v30 + 8LL) != v30 )
        {
          goto LABEL_68;
        }
        *v31 = v32;
        *(_QWORD *)(v32 + 8) = v31;
        *(_QWORD *)a2 = v30;
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 192));
        if ( *(_DWORD *)(v9 + 192) <= *(_DWORD *)(v9 + 36) )
        {
          v33 = *(_DWORD *)(v9 + 36);
        }
        else
        {
          v33 = *(_DWORD *)(v9 + 192);
        }
        *(_DWORD *)(v9 + 36) = v33;
        if ( *(_DWORD *)(v9 + 192) == *(_DWORD *)(v9 + 28) )
        {
          *(_DWORD *)(v9 + 40) = 1631805773;
          v3 = 0;
        }
        goto LABEL_60;
      }
LABEL_78:
      RaFreeIoResource(v9 + 64, (_SLIST_ENTRY *)(*(_QWORD *)(a1 + 16) - 48LL));
      goto LABEL_67;
    }
  }
  else
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(v9 + 192)) > v10
      || !*(_DWORD *)(v9 + 40)
      || *(_DWORD *)(*(_QWORD *)(v9 + 48) + 1056LL) )
    {
      v11 = *(_QWORD *)(v9 + 48);
      if ( *(_DWORD *)(v11 + 1056) == 2 )
      {
        v27 = *(_DWORD *)(v11 + 1048);
        if ( (unsigned int)StorGetOutstandingIoCount(v11) <= v27 )
        {
          StorSetAllIoGatewayNotBusy(*(_QWORD *)(v9 + 48));
          v3 = 1;
        }
      }
    }
    else
    {
      StorSetIoGatewayNotBusy(v9, 0);
      v3 = 1;
    }
    if ( !*(_DWORD *)(v9 + 192) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
      if ( (*(_QWORD *)(v9 + 200) || *(_BYTE *)(v9 + 208)) && !*(_DWORD *)(v9 + 192) )
      {
        v4 = *(_BYTE *)(v9 + 208);
        v8 = *(_KEVENT **)(v9 + 200);
        *(_BYTE *)(v9 + 208) = 0;
        *(_QWORD *)(v9 + 200) = 0LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *(_DWORD *)(v9 + 24) && *(_DWORD *)(v9 + 40) != 1850304845 && !StorIsIoGatewayPaused(v9) && a2 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
      if ( *(_DWORD *)(v9 + 40) != 1850304845 && !StorIsIoGatewayPaused(v9) && *(_DWORD *)(v9 + 24) )
      {
        v16 = *(_QWORD **)(v9 + 8);
        v17 = (_QWORD *)(v9 + 8);
        if ( v16[1] != v9 + 8 )
        {
          goto LABEL_68;
        }
        v18 = *v16;
        if ( *(_QWORD **)(*v16 + 8LL) != v16 )
        {
          goto LABEL_68;
        }
        *v17 = v18;
        *(_QWORD *)(v18 + 8) = v17;
        *(_QWORD *)a2 = v16;
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 192));
        v19 = *(_DWORD *)(v9 + 192);
        v20 = v19;
        if ( v19 <= *(_DWORD *)(v9 + 36) )
        {
          v20 = *(_DWORD *)(v9 + 36);
        }
        *(_DWORD *)(v9 + 36) = v20;
        if ( v19 == *(_DWORD *)(v9 + 28) )
        {
          *(_DWORD *)(v9 + 40) = 1631805773;
          v3 = 0;
        }
        if ( !FeatureFixKcsanRacyAccess )
        {
          --*(_DWORD *)(v9 + 24);
          goto LABEL_61;
        }
LABEL_60:
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
LABEL_61:
        if ( (*(_BYTE *)(*(_QWORD *)a2 + 22LL) & 0x20) == 0 )
        {
LABEL_67:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_45:
          if ( *(_QWORD *)a2 )
          {
            RaidZeroXrb(
              *(_QWORD *)(a1 + 16),
              v14,
              *(_DWORD *)(*(_QWORD *)(a1 + 16) + 744LL),
              *(void **)(*(_QWORD *)(a1 + 16) + 760LL));
            v5 = 1;
          }
          goto LABEL_11;
        }
        v21 = 96LL;
        v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 64LL) + 8LL);
        if ( *(_BYTE *)(v22 + 2) != 40 )
        {
          v21 = 48LL;
        }
        v23 = (_QWORD *)(*(_QWORD *)(v21 + v22) + 24LL);
        v24 = *v23;
        if ( *(_QWORD **)(*v23 + 8LL) == v23 )
        {
          v25 = (_QWORD *)v23[1];
          if ( (_QWORD *)*v25 == v23 )
          {
            *v25 = v24;
            *(_QWORD *)(v24 + 8) = v25;
            goto LABEL_67;
          }
        }
LABEL_68:
        __fastfail(3u);
      }
      goto LABEL_78;
    }
  }
  v12 = (_SLIST_HEADER *)(v9 + 64);
  v13 = (_SLIST_ENTRY *)(*(_QWORD *)(a1 + 16) - 48LL);
  if ( *(_DWORD *)(v9 + 128) )
  {
    v12 = *(_SLIST_HEADER **)(v12->Alignment + 8LL * LODWORD(v13->Next));
  }
  ExpInterlockedPushEntrySList(v12, v13);
  if ( a2 )
  {
    goto LABEL_45;
  }
LABEL_11:
  if ( (*(_BYTE *)(*(_QWORD *)(v9 + 48) + 112LL) & 4) != 0 )
  {
    if ( FeatureFixKcsanRacyAccessV2 )
    {
      if ( !v5 && !v3 && *(_DWORD *)(v9 + 24) && !*(_DWORD *)(v9 + 192) )
      {
        if ( *(_DWORD *)(v9 + 40) == 1699901262 )
        {
          *(_DWORD *)(v9 + 40) = 0;
          v3 = 1;
        }
        else
        {
          v3 = *(_DWORD *)(v9 + 40) == 0;
        }
      }
    }
    else if ( !v5 && !v3 && *(_DWORD *)(v9 + 24) && !*(_DWORD *)(v9 + 192) )
    {
      if ( *(_DWORD *)(v9 + 40) == 1699901262 )
      {
        *(_DWORD *)(v9 + 40) = 0;
        v3 = 1;
      }
      else
      {
        v3 = *(_DWORD *)(v9 + 40) == 0;
      }
    }
  }
  if ( v8 )
  {
    for ( i = (unsigned int)(*(_DWORD *)(v9 + 284) + 1); ; i = (unsigned int)(i + 1) )
    {
      v34 = *(_QWORD *)(v9 + 48);
      if ( (unsigned int)i >= *(_DWORD *)(v34 + 1032) )
      {
        break;
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(320 * i + *(_QWORD *)(v34 + 1024)), &LockHandle);
      if ( _InterlockedCompareExchange(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + 320 * i + 192),
             0,
             0) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + 320 * i + 200) = v8;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        break;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (unsigned int)i >= *(_DWORD *)(*(_QWORD *)(v9 + 48) + 1032LL) )
    {
      KeSetEvent(v8, 0, 0);
    }
  }
  if ( v4 )
  {
    LODWORD(v29) = *(_DWORD *)(v9 + 284);
    while ( 1 )
    {
      v35 = *(_QWORD *)(v9 + 48);
      v29 = (unsigned int)(v29 + 1);
      if ( (unsigned int)v29 >= *(_DWORD *)(v35 + 1032) )
      {
        break;
      }
      v36 = 320 * v29;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(320 * v29 + *(_QWORD *)(v35 + 1024)), &LockHandle);
      if ( _InterlockedCompareExchange(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + 320 * v29 + 192),
             0,
             0) )
      {
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + v36 + 208) = 1;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + v36 + 224) = *(_QWORD *)(v9 + 224);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + v36 + 216) = *(_QWORD *)(v9 + 216);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + v36 + 232) = *(_QWORD *)(v9 + 232);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + v36 + 240) = *(_QWORD *)(v9 + 240);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        break;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v37 = *(_QWORD *)(v9 + 48);
    if ( (unsigned int)v29 >= *(_DWORD *)(v37 + 1032) )
    {
      v38 = *(_QWORD *)(v37 + 1024);
      if ( FeatureFixKcsanRacyAccessV2 )
      {
        if ( *(_BYTE *)(v38 + 209) )
        {
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + 224LL) = *(_QWORD *)(v9 + 224);
LABEL_117:
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + 216LL) = *(_QWORD *)(v9 + 216);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + 232LL) = *(_QWORD *)(v9 + 232);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + 240LL) = *(_QWORD *)(v9 + 240);
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 1024LL) + 312LL),
            (PIO_WORKITEM_ROUTINE)GatewayWaitForForwardIo,
            DelayedWorkQueue,
            *(PVOID *)(v9 + 48));
          return v3;
        }
        v39 = *(_QWORD *)(v9 + 224);
      }
      else
      {
        v39 = *(_QWORD *)(v9 + 224);
        if ( *(_BYTE *)(v38 + 209) )
        {
          *(_QWORD *)(v38 + 224) = v39;
          goto LABEL_117;
        }
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v9 + 240))(*(_QWORD *)(v9 + 232), *(_QWORD *)(v9 + 216), v39);
    }
  }
  return v3;
}
