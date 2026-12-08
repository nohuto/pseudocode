/*
 * XREFs of CcFlushCachePostProcessOneRange
 * Callers:
 *     CcAsyncLazywriteWorkerMulti
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncFlushOneRange
 *     CcWriteBehindInternal
 * Callees:
 *     CcIsFatalWriteError
 *     CcPerfLogFlushSection
 *     CcPostDeferredWrites
 *     CcReleaseByteRangeFromWrite
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MmFlushSection
 */

bool __fastcall CcFlushCachePostProcessOneRange(__int64 a1)
{
  __int64 v1; // r13
  bool v2; // zf
  _QWORD *v3; // r12
  unsigned int v5; // ebp
  __int64 v6; // rsi
  char v7; // r15
  struct _IO_STATUS_BLOCK *v8; // r14
  NTSTATUS Status; // edx
  char v10; // al
  __int64 *v11; // rbx
  __int64 v12; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // ecx
  __int64 *v17; // rcx
  int v18; // eax
  NTSTATUS v19; // ecx
  unsigned __int64 v20; // rbx
  int v21; // eax
  int v22; // r12d
  bool v23; // al
  int v24; // ecx
  unsigned __int64 v25; // [rsp+30h] [rbp-98h] BYREF
  __int64 *v26; // [rsp+38h] [rbp-90h]
  PKSPIN_LOCK SpinLock; // [rsp+40h] [rbp-88h]
  _QWORD *v28; // [rsp+48h] [rbp-80h]
  __int64 v29; // [rsp+50h] [rbp-78h]
  __int64 v30; // [rsp+58h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  char v32; // [rsp+D0h] [rbp+8h]
  int v33; // [rsp+E0h] [rbp+18h]

  v1 = *(_QWORD *)a1;
  v2 = *(_DWORD *)(a1 + 60) == 0;
  v3 = *(_QWORD **)(a1 + 96);
  v5 = *(_DWORD *)(a1 + 104);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_BYTE *)(a1 + 132);
  v8 = *(struct _IO_STATUS_BLOCK **)(a1 + 112);
  v30 = *(_QWORD *)(a1 + 8);
  v32 = *(_BYTE *)(a1 + 133);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = v1;
  v28 = v3;
  if ( !v2 )
  {
    goto LABEL_8;
  }
  Status = v8->Status;
  if ( v8->Status < 0 )
  {
    v20 = *(_QWORD *)(a1 + 40);
    v26 = *(__int64 **)(a1 + 24);
    v21 = *(_DWORD *)(a1 + 48);
    v25 = v20;
    v33 = v21;
    if ( !CcIsFatalWriteError(v6, Status) )
    {
      *(_DWORD *)(a1 + 64) = 1;
      goto LABEL_8;
    }
    v22 = v33;
    SpinLock = (PKSPIN_LOCK)(v1 + 768);
    while ( 1 )
    {
      if ( (xmmword_140FC1C10 & 0x20000) != 0 )
      {
        CcPerfLogFlushSection(*(_QWORD *)(a1 + 176), v6, &v25, 0x1000u, *(_DWORD *)(a1 + 56));
      }
      v17 = v26;
      v8->Status = v7 != 0 ? 0x80000016 : 0;
      v18 = MmFlushSection(v17, &v25, 4096LL, 0LL, v8, *(_DWORD *)(a1 + 56));
      if ( v18 >= 0 )
      {
        goto LABEL_40;
      }
      v19 = v8->Status;
      if ( v7 )
      {
        if ( v19 == STATUS_VERIFY_REQUIRED )
        {
          goto LABEL_39;
        }
      }
      else if ( !v19 )
      {
LABEL_39:
        v8->Status = v18;
      }
LABEL_40:
      if ( v8->Status < 0 )
      {
        v23 = CcIsFatalWriteError(v6, v8->Status);
        v24 = *(_DWORD *)(a1 + 128);
        if ( !v23 )
        {
          *(_DWORD *)(a1 + 64) = 1;
        }
        if ( !v24 )
        {
          *(_DWORD *)(a1 + 128) = v8->Status;
        }
      }
      else
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        *(_DWORD *)(v6 + 152) |= 0x400u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v20 += 4096LL;
      v25 = v20;
      v22 -= 4096;
      if ( !v22 )
      {
        v3 = v28;
        v1 = v29;
        goto LABEL_8;
      }
    }
  }
  if ( (*(_DWORD *)(v6 + 152) & 0x400) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
    *(_DWORD *)(v6 + 152) |= 0x400u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v7 )
  {
    __incgsdword(0x89ECu);
    __addgsdword(0x89F0u, (unsigned int)(*(_DWORD *)(a1 + 48) + 4095) >> 12);
  }
  *(_DWORD *)(a1 + 248) += (unsigned int)(*(_DWORD *)(a1 + 48) + 4095) >> 12;
LABEL_8:
  v10 = *(_DWORD *)(a1 + 60) || *(_DWORD *)(a1 + 64);
  v11 = (__int64 *)(a1 + 40);
  CcReleaseByteRangeFromWrite(v6, (unsigned __int64 *)(a1 + 40), *(_DWORD *)(a1 + 48), *(_WORD **)(a1 + 120), v10);
  v12 = *(unsigned int *)(a1 + 48);
  *(_DWORD *)(a1 + 52) += v12;
  *(_QWORD *)(a1 + 224) += v12;
  if ( *(_DWORD *)(a1 + 52) >= 0x40000u && **(_QWORD **)(a1 + 184) != *(_QWORD *)(a1 + 184) )
  {
    CcPostDeferredWrites(v1, v30);
    *(_DWORD *)(a1 + 52) = 0;
  }
  if ( v7 && !v32 )
  {
    v14 = **(_QWORD **)(a1 + 184) == *(_QWORD *)(a1 + 184) ? CcIdleDelayTick / 0xAu : (unsigned int)CcIdleDelayTick;
    *(_QWORD *)(a1 + 160) = *(_QWORD *)(a1 + 152) + v14;
    if ( (__int64)SharedUserData.TickCountQuad > *(_QWORD *)(a1 + 160) )
    {
      v8->Information = 35422LL;
      return 0;
    }
  }
  if ( v3 )
  {
    *v11 += *(unsigned int *)(a1 + 48);
    v15 = *v11;
    if ( *v3 + v5 <= *v11 )
    {
      return 0;
    }
    v16 = *(_DWORD *)v3 - v15;
    *(_QWORD *)(a1 + 32) = v15;
    *(_DWORD *)(a1 + 48) = v5 + v16;
  }
  if ( !*(_BYTE *)(a1 + 201) )
  {
    return 1;
  }
  *(_QWORD *)(a1 + 208) += *(unsigned int *)(a1 + 48);
  return *(_QWORD *)(a1 + 224) >> 12 < *(_QWORD *)(a1 + 216);
}
