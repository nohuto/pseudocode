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

void __fastcall ExpBoostIoAfterAcquire(__int64 a1, LegacyAutoBoost *a2, unsigned int a3)
{
  __int64 v3; // r14
  char v5; // dl
  int v7; // r15d
  int v8; // edi
  __int64 v9; // r8
  struct _SINGLE_LIST_ENTRY *v10; // r9
  __int64 v11; // rsi
  LegacyAutoBoost *v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rsi
  int v18; // ebx
  __int64 v19; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  int v21; // [rsp+70h] [rbp+8h]
  int v22; // [rsp+78h] [rbp+10h]

  v3 = a3;
  v5 = *(_BYTE *)(a1 + 26);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v5 & 8) == 0 )
  {
    v7 = 0;
    if ( (v5 & 4) != 0 && (int)PsGetBaseIoPriorityThread((__int64)a2) < 2 )
    {
      v7 = 4;
    }
    v8 = v7 | 2;
    if ( (v5 & 2) == 0 )
    {
      v8 = v7;
    }
    if ( v8 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
      v11 = a1 + 48;
      v12 = *(LegacyAutoBoost **)(a1 + 48);
      if ( v12 != a2 )
      {
        v13 = v12 != 0LL;
        if ( !(_DWORD)v3
          || (v14 = *(_QWORD *)(a1 + 16)) == 0
          || (unsigned int)v3 >= *(_DWORD *)(v14 + 8)
          || (v11 = v14 + 16 * v3, *(LegacyAutoBoost **)v11 != a2) )
        {
          v15 = *(unsigned int *)(a1 + 64);
          v16 = *(unsigned int *)(a1 + 72);
          v17 = *(_QWORD *)(a1 + 16);
          if ( v17 && (v9 = v15 + v16, v13 < v15 + v16) )
          {
            v19 = v17 + 16LL * *(unsigned int *)(v17 + 8);
            v11 = v17 + 16;
            while ( *(LegacyAutoBoost **)v11 != a2 )
            {
              if ( !*(_QWORD *)v11 || (++v13, v13 != v9) )
              {
                v11 += 16LL;
                if ( v11 != v19 )
                {
                  continue;
                }
              }
              goto LABEL_13;
            }
            KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v11 - *(_DWORD *)(a1 + 16)) >> 4;
          }
          else
          {
LABEL_13:
            v11 = 0LL;
          }
        }
      }
      v22 = *(_DWORD *)(v11 + 8);
      v18 = v22;
      v21 = v22;
      if ( v7 )
      {
        if ( (v22 & 1) != 0 )
        {
          v8 &= ~4u;
        }
        else
        {
          PsBoostThreadIo(a2);
          v18 = v22 | 1;
          v21 = v22 | 1;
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
      if ( v21 != v22 )
      {
        *(_DWORD *)(v11 + 8) = v21;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v8 )
      {
        if ( (v8 & 4) != 0 )
        {
          IoBoostThreadIoPriority(a2);
        }
        if ( (v8 & 2) != 0 )
        {
          PsBoostThreadOutstandingIoQoS((__int64)a2);
        }
      }
    }
  }
}
