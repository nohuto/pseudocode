/*
 * XREFs of IppAddWolForAddress @ 0x140116FE0
 * Callers:
 *     IppUpdateWolForAddress @ 0x140138A78 (IppUpdateWolForAddress.c)
 *     IppSetWolParametersWorker @ 0x140145790 (IppSetWolParametersWorker.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindWolContext @ 0x14005D020 (IppFindWolContext.c)
 *     IppTraceWolAddress @ 0x140117598 (IppTraceWolAddress.c)
 *     IppFindOrCreateWolContext @ 0x140117744 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1401178B0 (IppSetWolContext.c)
 *     IppTraceWolContext @ 0x140117A44 (IppTraceWolContext.c)
 *     IppClearWolContext @ 0x140117CF4 (IppClearWolContext.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // r14
  int v7; // ebp
  _QWORD *v8; // rdi
  _OWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 i; // r15
  _QWORD *v14; // rax
  PVOID *v15; // rcx
  _QWORD *v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  PVOID P; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_140236829 & 2) != 0 )
    IppTraceWolAddress(a1, 5LL, 259LL);
  P = IppFindWolContext(a1);
  if ( P )
  {
    v7 = -1073741302;
    goto LABEL_29;
  }
  v7 = IppFindOrCreateWolContext(a1, &P);
  if ( v7 >= 0 )
  {
    v8 = P;
    if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
      IppClearWolContext(v3, P);
    if ( IppWolDebugEnabled )
    {
      v8[*((unsigned int *)v8 + 17) + 10] = a1;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
      while ( *(_DWORD *)(v3 + 384) )
        ;
      if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
        *(_BYTE *)(a1 + 233) |= 1u;
      else
        *(_WORD *)(a1 + 232) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v9 = (_OWORD *)((char *)&v8[2 * (unsigned int)(*((_DWORD *)v8 + 17))++ + 4] + 4);
    *v9 = 0LL;
    memmove(
      v9,
      **(const void ***)(a1 + 16),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL));
    if ( (byte_140236829 & 2) != 0 )
      IppTraceWolContext(
        v3,
        v8,
        5LL,
        (unsigned int)v7,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    if ( !*((_DWORD *)v8 + 4) || (*((_BYTE *)v8 + 76) & 1) == 0 )
    {
      LOBYTE(v11) = a3;
      LOBYTE(v10) = a2;
      v12 = IppSetWolContext(a1, v8, v10, v11);
      v7 = v12;
      if ( IppWolDebugEnabled )
      {
        if ( v12 < 0 )
        {
          for ( i = 0LL; (unsigned int)i < *((_DWORD *)v8 + 17); i = (unsigned int)(i + 1) )
          {
            IppDereferenceLocalAddress(v8[i + 10]);
            v8[i + 10] = 0LL;
          }
        }
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
      while ( *(_DWORD *)(v3 + 384) )
        ;
      if ( v7 >= 0 )
      {
        if ( (_QWORD *)*v8 == v8 )
        {
          v17 = *(_QWORD **)(v3 + 912);
          if ( *v17 != v3 + 904 )
            goto LABEL_23;
          *v8 = v3 + 904;
          v8[1] = v17;
          *v17 = v8;
          *(_QWORD *)(v3 + 912) = v8;
        }
      }
      else
      {
        v14 = (_QWORD *)*v8;
        if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v15 = (PVOID *)v8[1], *v15 != v8) )
LABEL_23:
          __fastfail(3u);
        *v15 = v14;
        v14[1] = v15;
        ExFreePoolWithTag(v8, 0);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
LABEL_29:
  if ( (byte_140236829 & 2) != 0 )
    IppTraceWolAddress(a1, 5LL, (unsigned int)v7);
  return (unsigned int)v7;
}
