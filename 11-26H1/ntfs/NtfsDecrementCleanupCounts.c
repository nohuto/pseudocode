/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x14001D730
 * Callers:
 *     NtfsBackoutFailedOpensPriv @ 0x140165FB0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r10
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rax
  KSPIN_LOCK *v12; // rdi
  _DWORD *v13; // rcx
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rdx
  int v18; // eax
  _QWORD **v19; // rsi
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rdi
  _QWORD *v23; // rbp
  _QWORD *v24; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a2 + 192);
  if ( a3 )
    --*(_DWORD *)(a3 + 188);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
  if ( a4 )
    --*(_DWORD *)(a2 + 204);
  v8 = a2 + 184;
  if ( a5 )
  {
    v8 = a2 + 184;
    --*(_DWORD *)(*(_QWORD *)(a2 + 184) + 284LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 256));
  v9 = *(unsigned int *)(a2 + 208);
  if ( (_DWORD)v9 )
  {
    if ( *(_WORD *)(a2 + 264) )
      goto LABEL_11;
    v18 = *(_DWORD *)(a2 + 256);
    if ( v18 != 128 && (v18 || (*(_DWORD *)(a2 + 200) & 0x10) == 0) )
      goto LABEL_11;
    if ( (_DWORD)v9 != 1 || !*(_QWORD *)(*(_QWORD *)(a2 + 184) + 352LL) )
      goto LABEL_11;
    v8 = a2 + 184;
  }
  v10 = *(_DWORD *)(a2 + 256);
  if ( (v10 == 128 || (unsigned int)(v10 - 1) > 0xFFE)
    && (*(_DWORD *)(*(_QWORD *)v8 + 4LL) & 0x20100) == 0
    && *(_QWORD *)(a2 + 280)
    && (*(_DWORD *)(a2 + 200) & 0x400) == 0 )
  {
    LOBYTE(v9) = *(_WORD *)(*(_QWORD *)v8 + 188LL) == 0;
    NtfsDeleteInternalAttributeStream(a1, a2, v9, 0LL);
    return;
  }
LABEL_11:
  if ( !(_DWORD)v9 && (*(_DWORD *)(a2 + 200) & 0x40000) == 0 )
  {
    v11 = *(_QWORD *)(a2 + 288);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v12 = *(KSPIN_LOCK **)(v11 + 48);
    if ( v12 )
    {
      v19 = (_QWORD **)(v12 + 2);
      if ( v12[2] || v12[1] )
      {
        KeAcquireInStackQueuedSpinLock(v12, &LockHandle);
        v20 = *v19;
        if ( *v19 )
        {
          do
          {
            v23 = (_QWORD *)*v20;
            if ( v20[1] )
            {
              v19 = (_QWORD **)v20;
            }
            else
            {
              *v19 = v23;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v20);
            }
            v20 = v23;
          }
          while ( v23 );
        }
        v21 = (_QWORD *)v12[1];
        v22 = v12 + 1;
        if ( v21 )
        {
          do
          {
            v24 = (_QWORD *)*v21;
            if ( v21[1] )
            {
              v22 = v21;
            }
            else
            {
              *v22 = v24;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v21);
            }
            v21 = v24;
          }
          while ( v24 );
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
      v16 = 1795LL;
      while ( 1 )
      {
        v17 = (_QWORD *)(v14 ? v14[21] : *v15);
        if ( v17 == v15 )
          break;
        v14 = v17 - 21;
        if ( !v14 )
          break;
        if ( *(_WORD *)v14 != 1796 && *((_DWORD *)v14 + 64) != 32 )
        {
          if ( *((_DWORD *)v14 + 52) || *(_WORD *)v14 == 1795 && (_QWORD *)v14[80] != v14 + 80 )
            return;
          if ( v14[35] && (v14[25] & 0x400) == 0 )
          {
            LOBYTE(v16) = *(_WORD *)(*(_QWORD *)(a2 + 184) + 188LL) == 0;
            NtfsDeleteInternalAttributeStream(a1, v14, v16, 0LL);
            return;
          }
        }
      }
    }
  }
}
