/*
 * XREFs of IppRemoveWolForAddress
 * Callers:
 *     IppSetWolParametersWorker
 *     IppUpdateWolForAddress
 * Callees:
 *     IppClearWolContext
 *     IppDereferenceLocalAddress
 *     IppFindWolContext
 *     IppSetWolContext
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     memcmp
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 *WolContext; // rax
  __int64 v6; // rbx
  int v7; // r14d
  unsigned int v9; // r15d
  unsigned int i; // ebp
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _OWORD *v13; // r13
  bool v14; // zf
  unsigned int j; // edx
  unsigned int k; // ebp
  __int64 v17; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int16 v19; // [rsp+90h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unk_140236829 & 2) != 0 )
  {
    IppTraceWolAddress(a1, 6, 3);
  }
  if ( IppWolDebugEnabled )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
    {
      ;
    }
    *(_BYTE *)(a1 + 232) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WolContext = IppFindWolContext(a1);
  v6 = (__int64)WolContext;
  if ( !WolContext )
  {
    v7 = -1073741275;
    if ( !IppWolDebugEnabled )
    {
      goto LABEL_13;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
    {
      ;
    }
    *(_BYTE *)(a1 + 232) |= 0x80u;
    goto LABEL_12;
  }
  v7 = 0;
  if ( a2 )
  {
    *((_BYTE *)WolContext + 76) |= 2u;
  }
  if ( (*((_BYTE *)WolContext + 76) & 1) == 0 || *((_DWORD *)WolContext + 17) == 1 )
  {
    IppClearWolContext((__int64 *)v2, (__int64)WolContext);
  }
  v9 = *(_DWORD *)(v6 + 68);
  for ( i = 0; i < v9; ++i )
  {
    v13 = (_OWORD *)(v6 + 16LL * i + 36);
    if ( !memcmp(v13, **(const void ***)(a1 + 16), v19) )
    {
      v14 = IppWolDebugEnabled == 0;
      *(_DWORD *)(v6 + 68) = v9 - 1;
      if ( !v14 )
      {
        IppDereferenceLocalAddress(*(_QWORD *)(v6 + 8LL * i + 80));
        *(_QWORD *)(v6 + 8LL * i + 80) = 0LL;
      }
      for ( j = i; j < *(_DWORD *)(v6 + 68); ++j )
      {
        *v13 = v13[1];
        ++v13;
        if ( IppWolDebugEnabled )
        {
          *(_QWORD *)(v6 + 8LL * i + 80) = *(_QWORD *)(v6 + 8LL * (i + 1) + 80);
          *(_QWORD *)(v6 + 8LL * (i + 1) + 80) = 0LL;
        }
      }
      *v13 = 0LL;
      if ( (unk_140236829 & 2) != 0 )
      {
        IppTraceWolContext(v2, v6, 6, 0);
      }
      break;
    }
  }
  if ( !*(_DWORD *)(v6 + 68) || (*(_BYTE *)(v6 + 76) & 1) == 0 && (v7 = IppSetWolContext(a1, v6, 0, 0), v7 < 0) )
  {
    if ( (unk_140236829 & 2) != 0 )
    {
      IppTraceWolContext(v2, v6, 1, v7);
    }
    if ( IppWolDebugEnabled )
    {
      for ( k = 0; k < *(_DWORD *)(v6 + 68); ++k )
      {
        v17 = *(_QWORD *)(v6 + 8LL * k + 80);
        if ( v17 )
        {
          IppDereferenceLocalAddress(v17);
          *(_QWORD *)(v6 + 8LL * k + 80) = 0LL;
        }
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
    {
      ;
    }
    v11 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v12 = *(_QWORD **)(v6 + 8), *v12 != v6) )
    {
      __fastfail(3u);
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    ExFreePoolWithTag((PVOID)v6, 0);
LABEL_12:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_13:
  if ( (unk_140236829 & 2) != 0 )
  {
    IppTraceWolAddress(a1, 6, v7);
  }
  return (unsigned int)v7;
}
