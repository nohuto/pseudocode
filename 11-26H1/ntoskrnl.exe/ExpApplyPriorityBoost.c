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
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _SINGLE_LIST_ENTRY *v13; // r9
  char v14; // al
  int v15; // ebx
  unsigned __int64 v16; // rdi
  __int64 v17; // r14
  unsigned int v18; // r12d
  unsigned int i; // r15d
  __int64 v20; // r13
  int v21; // ebx
  unsigned __int64 v22; // rdi
  __int64 v23; // rax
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
  v14 = *(_BYTE *)(a1 + 26);
  if ( v8 )
  {
    v14 |= 4u;
  }
  if ( v9 )
  {
    v14 |= 2u;
  }
  *(_BYTE *)(a1 + 26) = v14;
  if ( v7 )
  {
    v11 = *(unsigned __int8 *)(a3 + 195);
    if ( (char)v11 > (int)*(unsigned __int8 *)(a1 + 27) )
    {
      v24 = 15;
      if ( (unsigned __int8)v11 < 0xFu )
      {
        v24 = *(_BYTE *)(a3 + 195);
      }
      *(_BYTE *)(a1 + 27) = v24;
    }
  }
  v15 = *(_DWORD *)(a1 + 56);
  v27 = v15;
  v16 = *(_QWORD *)(a1 + 48);
  if ( (v15 & 2) != 0 )
  {
    v16 &= 0xFFFFFFFFFFFFFFFCuLL;
LABEL_38:
    if ( v16 )
    {
      if ( v8 && (v15 & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v16, v11) < 2 )
      {
        v10 = 4;
        PsBoostThreadIo((LegacyAutoBoost *)v16);
        v15 |= 1u;
        v27 = v15;
      }
      if ( v9 && (v15 & 4) == 0 )
      {
        v10 |= 2u;
        PsBoostThreadIoQoS((AutoBoost *)v16, 0, v12, v13);
        v27 = v15 | 4;
      }
      if ( v7 && *(unsigned __int8 *)(a1 + 27) > *(char *)(v16 + 195) )
      {
        v10 |= 0xFF00u;
      }
      if ( v10 )
      {
        *(_DWORD *)(a1 + 56) = v27;
        ObfReferenceObjectWithTag((PVOID)v16, 'tlfD');
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (v10 & 4) != 0 )
        {
          ++ExpResourceIoBoosted;
          IoBoostThreadIoPriority((PVOID)v16);
        }
        if ( (v10 & 2) != 0 )
        {
          PsBoostThreadOutstandingIoQoS(v16);
        }
        if ( (v10 & 0xFF00) != 0 )
        {
          __incgsdword(0x91A8u);
          KeSetPriorityBoost(v16, *(unsigned __int8 *)(a1 + 27));
        }
        v10 = 0;
        ObDereferenceObjectDeferDeleteWithTag((PVOID)v16, 'tlfD');
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
      }
    }
    goto LABEL_9;
  }
  if ( (v16 & 3) == 0 )
  {
    goto LABEL_38;
  }
LABEL_9:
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
        v28 = v21;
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
          if ( v30 && (v21 & 1) == 0 && (unsigned int)PsGetBaseIoPriorityThread(v22, v11) < 2 )
          {
            v10 |= 4u;
            PsBoostThreadIo((LegacyAutoBoost *)v22);
            v21 |= 1u;
            v28 = v21;
          }
          if ( v29 && (v21 & 4) == 0 )
          {
            v10 |= 2u;
            PsBoostThreadIoQoS((AutoBoost *)v22, 0, v12, v13);
            v28 = v21 | 4;
          }
          if ( v25 && *(unsigned __int8 *)(a1 + 27) > *(char *)(v22 + 195) )
          {
            v10 |= 0xFF00u;
          }
          if ( v10 )
          {
            *(_DWORD *)(v20 + 24) = v28;
            ObfReferenceObjectWithTag((PVOID)v22, 'tlfD');
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( (v10 & 4) != 0 )
            {
              ++ExpResourceIoBoostedShared;
              IoBoostThreadIoPriority((PVOID)v22);
            }
            if ( (v10 & 2) != 0 )
            {
              PsBoostThreadOutstandingIoQoS(v22);
            }
            if ( (v10 & 0xFF00) != 0 )
            {
              __incgsdword(0x91ACu);
              KeSetPriorityBoost(v22, *(unsigned __int8 *)(a1 + 27));
            }
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v22, 'tlfD');
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
            v23 = *(_QWORD *)(a1 + 16);
            if ( !v23 )
            {
              break;
            }
            v10 = 0;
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
