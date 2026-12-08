/*
 * XREFs of ExpBoostIoAfterAcquire
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     IoBoostThreadIoPriority
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PsBoostThreadIo
 *     PsBoostThreadIoQoS
 *     PsBoostThreadOutstandingIoQoS
 *     PsGetBaseIoPriorityThread
 */

void __fastcall ExpBoostIoAfterAcquire(PERESOURCE a1, LegacyAutoBoost *a2, unsigned int a3)
{
  __int64 v3; // r14
  UCHAR ReservedLowFlags; // dl
  int v7; // r15d
  int v8; // edi
  __int64 v9; // r8
  struct _SINGLE_LIST_ENTRY *v10; // r9
  OWNER_ENTRY *p_OwnerEntry; // rsi
  LegacyAutoBoost *OwnerThread; // rax
  unsigned __int64 v13; // rdx
  POWNER_ENTRY v14; // rcx
  __int64 ActiveEntries; // rax
  __int64 NumberOfSharedWaiters; // rcx
  POWNER_ENTRY OwnerTable; // rsi
  int v18; // ebx
  OWNER_ENTRY *v19; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  int v21; // [rsp+70h] [rbp+8h]
  int TableSize; // [rsp+78h] [rbp+10h]

  v3 = a3;
  ReservedLowFlags = a1->ReservedLowFlags;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (ReservedLowFlags & 8) == 0 )
  {
    v7 = 0;
    if ( (ReservedLowFlags & 4) != 0 && (int)PsGetBaseIoPriorityThread((__int64)a2) < 2 )
    {
      v7 = 4;
    }
    v8 = v7 | 2;
    if ( (ReservedLowFlags & 2) == 0 )
    {
      v8 = v7;
    }
    if ( v8 )
    {
      KeAcquireInStackQueuedSpinLock(&a1->SpinLock, &LockHandle);
      p_OwnerEntry = &a1->OwnerEntry;
      OwnerThread = (LegacyAutoBoost *)a1->OwnerEntry.OwnerThread;
      if ( OwnerThread != a2 )
      {
        v13 = OwnerThread != 0LL;
        if ( !(_DWORD)v3
          || (v14 = a1->OwnerTable) == 0LL
          || (unsigned int)v3 >= v14->TableSize
          || (p_OwnerEntry = &v14[v3], (LegacyAutoBoost *)p_OwnerEntry->OwnerThread != a2) )
        {
          ActiveEntries = a1->ActiveEntries;
          NumberOfSharedWaiters = a1->NumberOfSharedWaiters;
          OwnerTable = a1->OwnerTable;
          if ( OwnerTable && (v9 = ActiveEntries + NumberOfSharedWaiters, v13 < ActiveEntries + NumberOfSharedWaiters) )
          {
            v19 = &OwnerTable[OwnerTable->TableSize];
            p_OwnerEntry = OwnerTable + 1;
            while ( (LegacyAutoBoost *)p_OwnerEntry->OwnerThread != a2 )
            {
              if ( !p_OwnerEntry->OwnerThread || (++v13, v13 != v9) )
              {
                if ( ++p_OwnerEntry != v19 )
                {
                  continue;
                }
              }
              goto LABEL_13;
            }
            KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)p_OwnerEntry - LODWORD(a1->OwnerTable)) >> 4;
          }
          else
          {
LABEL_13:
            p_OwnerEntry = 0LL;
          }
        }
      }
      TableSize = p_OwnerEntry->TableSize;
      v18 = TableSize;
      v21 = TableSize;
      if ( v7 )
      {
        if ( (TableSize & 1) != 0 )
        {
          v8 &= ~4u;
        }
        else
        {
          PsBoostThreadIo(a2, 0, v9, v10);
          v18 = TableSize | 1;
          v21 = TableSize | 1;
        }
      }
      if ( (v8 & 2) != 0 )
      {
        if ( (v18 & 4) != 0 )
        {
          v8 &= ~2u;
        }
        else
        {
          PsBoostThreadIoQoS(a2, 0, v9, v10);
          v21 = v18 | 4;
        }
      }
      if ( v21 != TableSize )
      {
        p_OwnerEntry->TableSize = v21;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v8 )
      {
        if ( (v8 & 4) != 0 )
        {
          IoBoostThreadIoPriority((KSPIN_LOCK *)a2, 2, 0);
        }
        if ( (v8 & 2) != 0 )
        {
          PsBoostThreadOutstandingIoQoS((__int64)a2);
        }
      }
    }
  }
}
