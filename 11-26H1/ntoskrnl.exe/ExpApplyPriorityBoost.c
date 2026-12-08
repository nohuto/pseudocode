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

void __fastcall ExpApplyPriorityBoost(__int64 a1, __int16 a2, __int64 a3)
{
  char v4; // al
  int v7; // r15d
  int v8; // r12d
  int v9; // r14d
  int v10; // esi
  __int64 v11; // r8
  struct _SINGLE_LIST_ENTRY *v12; // r9
  char v13; // al
  int v14; // ebx
  unsigned __int64 v15; // rdi
  __int64 v16; // r14
  unsigned int v17; // r12d
  unsigned int i; // r15d
  __int64 v19; // r13
  int v20; // ebx
  unsigned __int64 v21; // rdi
  __int64 v22; // rax
  unsigned __int8 v23; // dl
  char v24; // cl
  int v25; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  int v27; // [rsp+80h] [rbp+8h]
  int v28; // [rsp+80h] [rbp+8h]
  int v29; // [rsp+88h] [rbp+10h]
  int v30; // [rsp+98h] [rbp+20h]

  v4 = *(_BYTE *)(a1 + 26);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 8) != 0 )
  {
    return;
  }
  PsGetIoPriorityThread(a3);
  v7 = a2 & 0xFF00;
  v8 = a2 & 4;
  v25 = v7;
  v9 = a2 & 2;
  v30 = v8;
  v29 = v9;
  v10 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
  v13 = *(_BYTE *)(a1 + 26);
  if ( v8 )
  {
    v13 |= 4u;
  }
  if ( v9 )
  {
    v13 |= 2u;
  }
  *(_BYTE *)(a1 + 26) = v13;
  if ( v7 )
  {
    v23 = *(_BYTE *)(a3 + 195);
    if ( (char)v23 > (int)*(unsigned __int8 *)(a1 + 27) )
    {
      v24 = 15;
      if ( v23 < 0xFu )
      {
        v24 = *(_BYTE *)(a3 + 195);
      }
      *(_BYTE *)(a1 + 27) = v24;
    }
  }
  v14 = *(_DWORD *)(a1 + 56);
  v27 = v14;
  v15 = *(_QWORD *)(a1 + 48);
  if ( (v14 & 2) != 0 )
  {
    v15 &= 0xFFFFFFFFFFFFFFFCuLL;
LABEL_38:
    if ( v15 )
    {
      if ( v8 && (v14 & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v15) < 2 )
      {
        v10 = 4;
        PsBoostThreadIo((LegacyAutoBoost *)v15);
        v14 |= 1u;
        v27 = v14;
      }
      if ( v9 && (v14 & 4) == 0 )
      {
        v10 |= 2u;
        PsBoostThreadIoQoS((AutoBoost *)v15, 0, v11, v12);
        v27 = v14 | 4;
      }
      if ( v7 && *(unsigned __int8 *)(a1 + 27) > *(char *)(v15 + 195) )
      {
        v10 |= 0xFF00u;
      }
      if ( v10 )
      {
        *(_DWORD *)(a1 + 56) = v27;
        ObfReferenceObjectWithTag((PVOID)v15, 'tlfD');
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (v10 & 4) != 0 )
        {
          ++ExpResourceIoBoosted;
          IoBoostThreadIoPriority((PVOID)v15);
        }
        if ( (v10 & 2) != 0 )
        {
          PsBoostThreadOutstandingIoQoS(v15);
        }
        if ( (v10 & 0xFF00) != 0 )
        {
          __incgsdword(0x91A8u);
          KeSetPriorityBoost(v15, *(unsigned __int8 *)(a1 + 27));
        }
        v10 = 0;
        ObDereferenceObjectDeferDeleteWithTag((PVOID)v15, 'tlfD');
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
      }
    }
    goto LABEL_9;
  }
  if ( (v15 & 3) == 0 )
  {
    goto LABEL_38;
  }
LABEL_9:
  if ( *(char *)(a1 + 26) >= 0 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    if ( v16 )
    {
      v17 = *(_DWORD *)(v16 + 8);
      for ( i = 1; i < v17; ++i )
      {
        v19 = v16;
        v16 += 16LL;
        v20 = *(_DWORD *)(v19 + 24);
        v28 = v20;
        v21 = *(_QWORD *)v16;
        if ( (v20 & 2) != 0 )
        {
          v21 &= 0xFFFFFFFFFFFFFFFCuLL;
        }
        else if ( (v21 & 3) != 0 )
        {
          continue;
        }
        if ( v21 )
        {
          if ( v30 && (v20 & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v21) < 2 )
          {
            v10 |= 4u;
            PsBoostThreadIo((LegacyAutoBoost *)v21);
            v20 |= 1u;
            v28 = v20;
          }
          if ( v29 && (v20 & 4) == 0 )
          {
            v10 |= 2u;
            PsBoostThreadIoQoS((AutoBoost *)v21, 0, v11, v12);
            v28 = v20 | 4;
          }
          if ( v25 && *(unsigned __int8 *)(a1 + 27) > *(char *)(v21 + 195) )
          {
            v10 |= 0xFF00u;
          }
          if ( v10 )
          {
            *(_DWORD *)(v19 + 24) = v28;
            ObfReferenceObjectWithTag((PVOID)v21, 'tlfD');
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( (v10 & 4) != 0 )
            {
              ++ExpResourceIoBoostedShared;
              IoBoostThreadIoPriority((PVOID)v21);
            }
            if ( (v10 & 2) != 0 )
            {
              PsBoostThreadOutstandingIoQoS(v21);
            }
            if ( (v10 & 0xFF00) != 0 )
            {
              __incgsdword(0x91ACu);
              KeSetPriorityBoost(v21, *(unsigned __int8 *)(a1 + 27));
            }
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v21, 'tlfD');
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
            v22 = *(_QWORD *)(a1 + 16);
            if ( !v22 )
            {
              break;
            }
            v10 = 0;
            if ( *(_DWORD *)(v22 + 8) != v17 )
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
