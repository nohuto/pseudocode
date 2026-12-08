/*
 * XREFs of ExpApplyPriorityBoost
 * Callers:
 *     ExpApplyPrewaitBoost
 *     ExpApplyRewaitBoost
 *     ExpConvertExclusiveToSharedLite
 * Callees:
 *     IoBoostThreadIoPriority
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetPriorityBoost
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 *     PsBoostThreadIo
 *     PsBoostThreadIoQoS
 *     PsBoostThreadOutstandingIoQoS
 *     PsGetBaseIoPriorityThread
 *     PsGetIoPriorityThread
 */

void __fastcall ExpApplyPriorityBoost(__int64 a1, __int16 a2, struct _KTHREAD *a3)
{
  __int64 v4; // rax
  int IoPriorityThread; // r13d
  int v8; // r15d
  int v9; // r12d
  int v10; // r14d
  int v11; // esi
  __int64 v12; // r8
  struct _SINGLE_LIST_ENTRY *v13; // r9
  char v14; // al
  int v15; // ebx
  signed __int64 v16; // rdi
  __int64 v17; // r14
  unsigned int v18; // r12d
  unsigned int i; // r15d
  __int64 v20; // r13
  int v21; // ebx
  signed __int64 v22; // rdi
  __int64 v23; // rax
  char Priority; // dl
  char v25; // cl
  int v26; // [rsp+20h] [rbp-58h]
  int v27; // [rsp+24h] [rbp-54h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  int v29; // [rsp+80h] [rbp+8h]
  int v30; // [rsp+80h] [rbp+8h]
  int v31; // [rsp+88h] [rbp+10h]
  int v32; // [rsp+98h] [rbp+20h]

  v4 = *(unsigned __int8 *)(a1 + 26);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 8) != 0 )
  {
    return;
  }
  IoPriorityThread = PsGetIoPriorityThread((__int64)a3);
  if ( IoPriorityThread <= 2 )
  {
    IoPriorityThread = 2;
  }
  v8 = a2 & 0xFF00;
  v27 = IoPriorityThread;
  v9 = a2 & 4;
  v26 = v8;
  v10 = a2 & 2;
  v32 = v9;
  v31 = v10;
  v11 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
  v14 = *(_BYTE *)(a1 + 26);
  if ( v9 )
  {
    v14 |= 4u;
  }
  if ( v10 )
  {
    v14 |= 2u;
  }
  *(_BYTE *)(a1 + 26) = v14;
  if ( v8 )
  {
    Priority = a3->Priority;
    if ( Priority > (int)*(unsigned __int8 *)(a1 + 27) )
    {
      v25 = 15;
      if ( (unsigned __int8)Priority < 0xFu )
      {
        v25 = a3->Priority;
      }
      *(_BYTE *)(a1 + 27) = v25;
    }
  }
  v15 = *(_DWORD *)(a1 + 56);
  v29 = v15;
  v16 = *(_QWORD *)(a1 + 48);
  if ( (v15 & 2) != 0 )
  {
    v16 &= 0xFFFFFFFFFFFFFFFCuLL;
LABEL_40:
    if ( v16 )
    {
      if ( v9 && (v15 & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v16) < 2 )
      {
        v11 = 4;
        PsBoostThreadIo((LegacyAutoBoost *)v16, 0, v12, v13);
        v15 |= 1u;
        v29 = v15;
      }
      if ( v10 && (v15 & 4) == 0 )
      {
        v11 |= 2u;
        PsBoostThreadIoQoS((AutoBoost *)v16, 0, v12, v13);
        v29 = v15 | 4;
      }
      if ( v8 && *(unsigned __int8 *)(a1 + 27) > *(char *)(v16 + 195) )
      {
        v11 |= 0xFF00u;
      }
      if ( v11 )
      {
        *(_DWORD *)(a1 + 56) = v29;
        ObfReferenceObjectWithTag((PVOID)v16, 'tlfD');
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (v11 & 4) != 0 )
        {
          ++ExpResourceIoBoosted;
          IoBoostThreadIoPriority((KSPIN_LOCK *)v16, IoPriorityThread, 0);
        }
        if ( (v11 & 2) != 0 )
        {
          PsBoostThreadOutstandingIoQoS(v16);
        }
        if ( (v11 & 0xFF00) != 0 )
        {
          __incgsdword(0x91A8u);
          KeSetPriorityBoost((struct _KTHREAD *)v16, *(unsigned __int8 *)(a1 + 27));
        }
        v11 = 0;
        ObDereferenceObjectDeferDeleteWithTag((PVOID)v16, 'tlfD');
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
      }
    }
    goto LABEL_11;
  }
  if ( (v16 & 3) == 0 )
  {
    goto LABEL_40;
  }
LABEL_11:
  if ( *(char *)(a1 + 26) >= 0 )
  {
    v17 = *(_QWORD *)(a1 + 16);
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 8);
      for ( i = 1; i < v18; ++i )
      {
        v20 = v17;
        v17 += 16LL;
        v21 = *(_DWORD *)(v20 + 24);
        v30 = v21;
        v22 = *(_QWORD *)v17;
        if ( (v21 & 2) != 0 )
        {
          v22 &= 0xFFFFFFFFFFFFFFFCuLL;
        }
        else if ( (v22 & 3) != 0 )
        {
          continue;
        }
        if ( v22 )
        {
          if ( v32 && (v21 & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v22) < 2 )
          {
            v11 |= 4u;
            PsBoostThreadIo((LegacyAutoBoost *)v22, 0, v12, v13);
            v21 |= 1u;
            v30 = v21;
          }
          if ( v31 && (v21 & 4) == 0 )
          {
            v11 |= 2u;
            PsBoostThreadIoQoS((AutoBoost *)v22, 0, v12, v13);
            v30 = v21 | 4;
          }
          if ( v26 && *(unsigned __int8 *)(a1 + 27) > *(char *)(v22 + 195) )
          {
            v11 |= 0xFF00u;
          }
          if ( v11 )
          {
            *(_DWORD *)(v20 + 24) = v30;
            ObfReferenceObjectWithTag((PVOID)v22, 'tlfD');
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( (v11 & 4) != 0 )
            {
              ++ExpResourceIoBoostedShared;
              IoBoostThreadIoPriority((KSPIN_LOCK *)v22, v27, 0);
            }
            if ( (v11 & 2) != 0 )
            {
              PsBoostThreadOutstandingIoQoS(v22);
            }
            if ( (v11 & 0xFF00) != 0 )
            {
              __incgsdword(0x91ACu);
              KeSetPriorityBoost((struct _KTHREAD *)v22, *(unsigned __int8 *)(a1 + 27));
            }
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v22, 'tlfD');
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
            v23 = *(_QWORD *)(a1 + 16);
            if ( !v23 )
            {
              break;
            }
            v11 = 0;
            if ( *(_DWORD *)(v23 + 8) != v18 )
            {
              break;
            }
          }
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
