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

void __fastcall ExpBoostIoAfterAcquire(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  LegacyAutoBoost *v4; // rbp
  int v6; // r15d
  int v7; // edi
  __int64 v8; // r8
  struct _SINGLE_LIST_ENTRY *v9; // r9
  __int64 v10; // rsi
  LegacyAutoBoost *v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  int v17; // ebx
  __int64 v18; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  int v20; // [rsp+70h] [rbp+8h]
  int v21; // [rsp+78h] [rbp+10h]

  v3 = a3;
  v4 = (LegacyAutoBoost *)a2;
  LOBYTE(a2) = *(_BYTE *)(a1 + 26);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (a2 & 8) == 0 )
  {
    v6 = 0;
    if ( (a2 & 4) != 0 && (int)PsGetBaseIoPriorityThread((__int64)v4, a2) < 2 )
    {
      v6 = 4;
    }
    v7 = v6 | 2;
    if ( (a2 & 2) == 0 )
    {
      v7 = v6;
    }
    if ( v7 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
      v10 = a1 + 48;
      v11 = *(LegacyAutoBoost **)(a1 + 48);
      if ( v11 != v4 )
      {
        v12 = v11 != 0LL;
        if ( !(_DWORD)v3
          || (v13 = *(_QWORD *)(a1 + 16)) == 0
          || (unsigned int)v3 >= *(_DWORD *)(v13 + 8)
          || (v10 = v13 + 16 * v3, *(LegacyAutoBoost **)v10 != v4) )
        {
          v14 = *(unsigned int *)(a1 + 64);
          v15 = *(unsigned int *)(a1 + 72);
          v16 = *(_QWORD *)(a1 + 16);
          if ( v16 && (v8 = v14 + v15, v12 < v14 + v15) )
          {
            v18 = v16 + 16LL * *(unsigned int *)(v16 + 8);
            v10 = v16 + 16;
            while ( *(LegacyAutoBoost **)v10 != v4 )
            {
              if ( !*(_QWORD *)v10 || (++v12, v12 != v8) )
              {
                v10 += 16LL;
                if ( v10 != v18 )
                {
                  continue;
                }
              }
              goto LABEL_13;
            }
            KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v10 - *(_DWORD *)(a1 + 16)) >> 4;
          }
          else
          {
LABEL_13:
            v10 = 0LL;
          }
        }
      }
      v21 = *(_DWORD *)(v10 + 8);
      v17 = v21;
      v20 = v21;
      if ( v6 )
      {
        if ( (v21 & 1) != 0 )
        {
          v7 &= ~4u;
        }
        else
        {
          PsBoostThreadIo(v4);
          v17 = v21 | 1;
          v20 = v21 | 1;
        }
      }
      if ( (v7 & 2) != 0 )
      {
        if ( (v17 & 4) != 0 )
        {
          v7 &= ~2u;
        }
        else
        {
          PsBoostThreadIoQoS(v4, 0, v8, v9);
          v20 = v17 | 4;
        }
      }
      if ( v20 != v21 )
      {
        *(_DWORD *)(v10 + 8) = v20;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v7 )
      {
        if ( (v7 & 4) != 0 )
        {
          IoBoostThreadIoPriority(v4);
        }
        if ( (v7 & 2) != 0 )
        {
          PsBoostThreadOutstandingIoQoS((__int64)v4);
        }
      }
    }
  }
}
