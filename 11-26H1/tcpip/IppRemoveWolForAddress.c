/*
 * XREFs of IppRemoveWolForAddress @ 0x14011728C
 * Callers:
 *     IppUpdateWolForAddress @ 0x140138A78 (IppUpdateWolForAddress.c)
 *     IppSetWolParametersWorker @ 0x140145790 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindWolContext @ 0x14005D020 (IppFindWolContext.c)
 *     IppTraceWolAddress @ 0x140117598 (IppTraceWolAddress.c)
 *     IppSetWolContext @ 0x1401178B0 (IppSetWolContext.c)
 *     IppTraceWolContext @ 0x140117A44 (IppTraceWolContext.c)
 *     IppClearWolContext @ 0x140117CF4 (IppClearWolContext.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 *WolContext; // rax
  __int64 *v6; // rbx
  unsigned int v7; // r14d
  unsigned int v9; // r15d
  unsigned int i; // ebp
  __int64 v11; // rcx
  __int64 **v12; // rax
  _OWORD *v13; // r13
  bool v14; // zf
  unsigned int j; // edx
  unsigned int k; // ebp
  __int64 v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int16 v19; // [rsp+90h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_140236829 & 2) != 0 )
    IppTraceWolAddress(a1, 6LL, 259LL);
  if ( IppWolDebugEnabled )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
      ;
    *(_BYTE *)(a1 + 232) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WolContext = IppFindWolContext(a1);
  v6 = WolContext;
  if ( !WolContext )
  {
    v7 = -1073741275;
    if ( !IppWolDebugEnabled )
      goto LABEL_13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
      ;
    *(_BYTE *)(a1 + 232) |= 0x80u;
    goto LABEL_12;
  }
  v7 = 0;
  if ( a2 )
    *((_BYTE *)WolContext + 76) |= 2u;
  if ( (*((_BYTE *)WolContext + 76) & 1) == 0 || *((_DWORD *)WolContext + 17) == 1 )
    IppClearWolContext(v2, WolContext);
  v9 = *((_DWORD *)v6 + 17);
  for ( i = 0; i < v9; ++i )
  {
    v13 = (_OWORD *)((char *)&v6[2 * i + 4] + 4);
    if ( !memcmp(v13, **(const void ***)(a1 + 16), v19) )
    {
      v14 = IppWolDebugEnabled == 0;
      *((_DWORD *)v6 + 17) = v9 - 1;
      if ( !v14 )
      {
        IppDereferenceLocalAddress(v6[i + 10]);
        v6[i + 10] = 0LL;
      }
      for ( j = i; j < *((_DWORD *)v6 + 17); ++j )
      {
        *v13 = v13[1];
        ++v13;
        if ( IppWolDebugEnabled )
        {
          v6[i + 10] = v6[i + 11];
          v6[i + 11] = 0LL;
        }
      }
      *v13 = 0LL;
      if ( (byte_140236829 & 2) != 0 )
        IppTraceWolContext(
          v2,
          v6,
          6LL,
          0LL,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      break;
    }
  }
  if ( !*((_DWORD *)v6 + 17)
    || (*((_BYTE *)v6 + 76) & 1) == 0 && (v7 = IppSetWolContext(a1, v6, 0LL, 0LL), (v7 & 0x80000000) != 0) )
  {
    if ( (byte_140236829 & 2) != 0 )
      IppTraceWolContext(
        v2,
        v6,
        1LL,
        v7,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    if ( IppWolDebugEnabled )
    {
      for ( k = 0; k < *((_DWORD *)v6 + 17); ++k )
      {
        v17 = v6[k + 10];
        if ( v17 )
        {
          IppDereferenceLocalAddress(v17);
          v6[k + 10] = 0LL;
        }
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
      ;
    v11 = *v6;
    if ( *(__int64 **)(*v6 + 8) != v6 || (v12 = (__int64 **)v6[1], *v12 != v6) )
      __fastfail(3u);
    *v12 = (__int64 *)v11;
    *(_QWORD *)(v11 + 8) = v12;
    ExFreePoolWithTag(v6, 0);
LABEL_12:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_13:
  if ( (byte_140236829 & 2) != 0 )
    IppTraceWolAddress(a1, 6LL, v7);
  return v7;
}
