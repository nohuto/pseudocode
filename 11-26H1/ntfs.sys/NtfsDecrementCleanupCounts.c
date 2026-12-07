/*
 * XREFs of NtfsDecrementCleanupCounts
 * Callers:
 *     NtfsBackoutFailedOpensPriv
 *     NtfsCommonCleanup
 *     NtfsPerformDismountOnVcb
 * Callees:
 *     NtfsDeleteInternalAttributeStream
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r10
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // eax
  __int64 v11; // rax
  KSPIN_LOCK *v12; // rdi
  _DWORD *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // rdx
  int v17; // eax
  _QWORD **v18; // rsi
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  _QWORD *v21; // rdi
  _QWORD *v22; // rbp
  _QWORD *v23; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a2 + 192);
  if ( a3 )
  {
    --*(_DWORD *)(a3 + 188);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
  if ( a4 )
  {
    --*(_DWORD *)(a2 + 204);
  }
  v8 = a2 + 184;
  if ( a5 )
  {
    v8 = a2 + 184;
    --*(_DWORD *)(*(_QWORD *)(a2 + 184) + 284LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 256));
  v9 = *(_DWORD *)(a2 + 208);
  if ( v9 )
  {
    if ( *(_WORD *)(a2 + 264) )
    {
      goto LABEL_11;
    }
    v17 = *(_DWORD *)(a2 + 256);
    if ( v17 != 128 && (v17 || (*(_DWORD *)(a2 + 200) & 0x10) == 0) )
    {
      goto LABEL_11;
    }
    if ( v9 != 1 || !*(_QWORD *)(*(_QWORD *)(a2 + 184) + 352LL) )
    {
      goto LABEL_11;
    }
    v8 = a2 + 184;
  }
  v10 = *(_DWORD *)(a2 + 256);
  if ( (v10 == 128 || (unsigned int)(v10 - 1) > 0xFFE)
    && (*(_DWORD *)(*(_QWORD *)v8 + 4LL) & 0x20100) == 0
    && *(_QWORD *)(a2 + 280)
    && (*(_DWORD *)(a2 + 200) & 0x400) == 0 )
  {
    NtfsDeleteInternalAttributeStream(a1, a2, *(_WORD *)(*(_QWORD *)v8 + 188LL) == 0, 0);
    return;
  }
LABEL_11:
  if ( !v9 && (*(_DWORD *)(a2 + 200) & 0x40000) == 0 )
  {
    v11 = *(_QWORD *)(a2 + 288);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v12 = *(KSPIN_LOCK **)(v11 + 48);
    if ( v12 )
    {
      v18 = (_QWORD **)(v12 + 2);
      if ( v12[2] || v12[1] )
      {
        KeAcquireInStackQueuedSpinLock(v12, &LockHandle);
        v19 = *v18;
        if ( *v18 )
        {
          do
          {
            v22 = (_QWORD *)*v19;
            if ( v19[1] )
            {
              v18 = (_QWORD **)v19;
            }
            else
            {
              *v18 = v22;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v19);
            }
            v19 = v22;
          }
          while ( v22 );
        }
        v20 = (_QWORD *)v12[1];
        v21 = v12 + 1;
        if ( v20 )
        {
          do
          {
            v23 = (_QWORD *)*v20;
            if ( v20[1] )
            {
              v21 = v20;
            }
            else
            {
              *v21 = v23;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v20);
            }
            v20 = v23;
          }
          while ( v23 );
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  v13 = *(_DWORD **)(a2 + 184);
  if ( !v13[5] )
  {
    v14 = 0LL;
    if ( (v13[1] & 0x20100) == 0 || v13[2] == 5 )
    {
      v15 = v13 + 16;
      while ( 1 )
      {
        v16 = v14 ? *(_QWORD **)(v14 + 168) : (_QWORD *)*v15;
        if ( v16 == v15 )
        {
          break;
        }
        v14 = (__int64)(v16 - 21);
        if ( !v14 )
        {
          break;
        }
        if ( *(_WORD *)v14 != 1796 && *(_DWORD *)(v14 + 256) != 32 )
        {
          if ( *(_DWORD *)(v14 + 208) || *(_WORD *)v14 == 1795 && *(_QWORD *)(v14 + 640) != v14 + 640 )
          {
            return;
          }
          if ( *(_QWORD *)(v14 + 280) && (*(_DWORD *)(v14 + 200) & 0x400) == 0 )
          {
            NtfsDeleteInternalAttributeStream(a1, v14, *(_WORD *)(*(_QWORD *)(a2 + 184) + 188LL) == 0, 0);
            return;
          }
        }
      }
    }
  }
}
