/*
 * XREFs of AlpcpAllocateMessage
 * Callers:
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpFormatConnectionRequest
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocateFromNPagedLookasideList
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 */

__int64 __fastcall AlpcpAllocateMessage(__int64 *a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  char v6; // cl
  __int64 v7; // rsi
  __int64 v8; // rbp
  char v9; // al
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rdi
  signed __int64 BugCheckParameter4; // rax
  int v14; // ebx
  signed __int32 v15; // eax
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 result; // rax
  __int64 *v22; // rax
  char *v23; // r8
  char **v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  _QWORD *v27; // rcx
  _QWORD **v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // r8
  _QWORD *v31; // r8

  if ( a2 )
  {
    if ( a2 < 0x28 )
    {
      return 3221225485LL;
    }
    v4 = a2 + 288;
  }
  else
  {
    v4 = 840LL;
  }
  if ( a3 || v4 > 0x348 )
  {
    v5 = guard_dispatch_icall_no_overrides(1LL, v4, 1934453825LL);
    v6 = 0;
  }
  else
  {
    v5 = (__int64)ExAllocateFromNPagedLookasideList(&AlpcpLookasides);
    v6 = 2;
  }
  v7 = v5;
  if ( v5 )
  {
    *(_WORD *)(v5 + 16) = 512;
    v8 = v5 + 48;
    *(_DWORD *)(v5 + 18) = 0;
    *(_WORD *)(v5 + 22) = 0;
    *(_QWORD *)(v5 + 40) = 0LL;
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_QWORD *)(v5 + 8) = v5;
    *(_QWORD *)v5 = v5;
    v9 = *(_BYTE *)(v5 + 16);
    *(_QWORD *)(v7 + 24) = 1LL;
    *(_BYTE *)(v7 + 16) = v6 | v9 & 0xFD;
    if ( v7 != -48 )
    {
      v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v7 + 32), 0LL);
      v12 = v10;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 32), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 32), v10, (struct _KTHREAD *)(v7 + 32));
      }
      if ( v12 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v12, v11);
        }
        else
        {
          *((_BYTE *)v12 + 10) = 1;
        }
      }
      *(_BYTE *)(v7 + 16) |= 1u;
      BugCheckParameter4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 0x10000uLL) + 0x10000;
      if ( BugCheckParameter4 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v7 + 48, 0x26uLL, BugCheckParameter4);
      }
      v14 = *(_DWORD *)(v7 + 312);
      memset_0((void *)(v7 + 48), 0, 0x118uLL);
      *(_WORD *)(v7 + 290) = 40;
      --*(_WORD *)(v7 + 18);
      *(_DWORD *)(v7 + 312) = v14 & 0x7FFFFFFF;
      do
      {
        v15 = _InterlockedIncrement(&AlpcpNextCallbackId);
      }
      while ( !v15 );
      *(_DWORD *)(v7 + 320) = v15;
      if ( !AlpcpMessageLogEnabled )
      {
        goto LABEL_30;
      }
      v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&AlpcpMessageLogLock, 0LL);
      v18 = v16;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&AlpcpMessageLogLock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(&AlpcpMessageLogLock, v16, (struct _KTHREAD *)&AlpcpMessageLogLock);
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v17);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
      v19 = AlpcpFreeMessageLogListHead;
      if ( (__int64 *)AlpcpFreeMessageLogListHead == &AlpcpFreeMessageLogListHead )
      {
        v19 = AlpcpMessageLogListHead;
        if ( (__int64 *)AlpcpMessageLogListHead == &AlpcpMessageLogListHead )
        {
          goto LABEL_27;
        }
        if ( *(__int64 **)(AlpcpMessageLogListHead + 8) != &AlpcpMessageLogListHead )
        {
          goto LABEL_35;
        }
        v25 = *(_QWORD *)AlpcpMessageLogListHead;
        if ( *(_QWORD *)(*(_QWORD *)AlpcpMessageLogListHead + 8LL) != AlpcpMessageLogListHead )
        {
          goto LABEL_35;
        }
        AlpcpMessageLogListHead = *(_QWORD *)AlpcpMessageLogListHead;
        *(_QWORD *)(v25 + 8) = &AlpcpMessageLogListHead;
        *(_DWORD *)(v19 + 44) = 0;
        v26 = *(_QWORD *)(v19 + 16);
        if ( *(_QWORD *)(v26 + 8) != v19 + 16 )
        {
          goto LABEL_35;
        }
        v27 = *(_QWORD **)(v19 + 24);
        if ( *v27 != v19 + 16 )
        {
          goto LABEL_35;
        }
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
        v28 = (_QWORD **)(v19 + 48);
        while ( 1 )
        {
          v29 = *v28;
          if ( *v28 == v28 )
          {
            break;
          }
          if ( (_QWORD **)v29[1] != v28 )
          {
            goto LABEL_35;
          }
          v30 = (_QWORD *)*v29;
          if ( *(_QWORD **)(*v29 + 8LL) != v29 )
          {
            goto LABEL_35;
          }
          *v28 = v30;
          v30[1] = v28;
          v31 = (_QWORD *)qword_140F15408;
          if ( *(__int64 **)qword_140F15408 != &AlpcpFreeMessageSnapshotListHead )
          {
            goto LABEL_35;
          }
          *v29 = &AlpcpFreeMessageSnapshotListHead;
          v29[1] = v31;
          *v31 = v29;
          qword_140F15408 = (__int64)v29;
        }
      }
      else
      {
        if ( *(__int64 **)(AlpcpFreeMessageLogListHead + 8) != &AlpcpFreeMessageLogListHead )
        {
          goto LABEL_35;
        }
        v20 = *(_QWORD *)AlpcpFreeMessageLogListHead;
        if ( *(_QWORD *)(*(_QWORD *)AlpcpFreeMessageLogListHead + 8LL) != AlpcpFreeMessageLogListHead )
        {
          goto LABEL_35;
        }
        AlpcpFreeMessageLogListHead = *(_QWORD *)AlpcpFreeMessageLogListHead;
        *(_QWORD *)(v20 + 8) = &AlpcpFreeMessageLogListHead;
      }
      if ( !v19 )
      {
LABEL_27:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpMessageLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpMessageLogLock);
        }
        KeAbPostRelease((ULONG_PTR)&AlpcpMessageLogLock);
LABEL_30:
        *(_WORD *)(v7 + 290) = 40;
        result = 0LL;
        *a1 = v8;
        return result;
      }
      *(_QWORD *)(v19 + 32) = v8;
      *(_DWORD *)(v19 + 40) = *(_DWORD *)(v7 + 312);
      *(_DWORD *)(v19 + 44) = 1;
      v22 = (__int64 *)qword_140F153E8;
      if ( *(__int64 **)qword_140F153E8 == &AlpcpMessageLogListHead )
      {
        *(_QWORD *)v19 = &AlpcpMessageLogListHead;
        *(_QWORD *)(v19 + 8) = v22;
        *v22 = v19;
        qword_140F153E8 = v19;
        v23 = (char *)AlpcpMessageLogLookupTable + 16 * ((*(_DWORD *)(v19 + 40) >> 2) & 0x3FF);
        v24 = (char **)*((_QWORD *)v23 + 1);
        if ( *v24 == v23 )
        {
          *(_QWORD *)(v19 + 24) = v24;
          *(_QWORD *)(v19 + 16) = v23;
          *v24 = (char *)(v19 + 16);
          *((_QWORD *)v23 + 1) = v19 + 16;
          goto LABEL_27;
        }
      }
LABEL_35:
      __fastfail(3u);
    }
  }
  return 3221225626LL;
}
