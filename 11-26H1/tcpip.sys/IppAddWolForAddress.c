/*
 * XREFs of IppAddWolForAddress
 * Callers:
 *     IppSetWolParametersWorker
 *     IppUpdateWolForAddress
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppClearWolContext
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateWolContext
 *     IppFindWolContext
 *     IppSetWolContext
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     memmove
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // r14
  int WolContext; // ebp
  _QWORD *v8; // rdi
  _OWORD *v9; // rcx
  int v10; // eax
  __int64 i; // r15
  _QWORD *v12; // rax
  PVOID *v13; // rcx
  _QWORD *v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  PVOID P; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unk_140236829 & 2) != 0 )
  {
    IppTraceWolAddress(a1, 5, 3);
  }
  P = IppFindWolContext(a1);
  if ( P )
  {
    WolContext = -1073741302;
    goto LABEL_29;
  }
  WolContext = IppFindOrCreateWolContext(a1, (__int64 *)&P);
  if ( WolContext >= 0 )
  {
    v8 = P;
    if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
    {
      IppClearWolContext((__int64 *)v3, (__int64)P);
    }
    if ( IppWolDebugEnabled )
    {
      v8[*((unsigned int *)v8 + 17) + 10] = a1;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
      while ( *(_DWORD *)(v3 + 384) )
      {
        ;
      }
      if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
      {
        *(_BYTE *)(a1 + 233) |= 1u;
      }
      else
      {
        *(_WORD *)(a1 + 232) = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v9 = (_OWORD *)((char *)&v8[2 * (unsigned int)(*((_DWORD *)v8 + 17))++ + 4] + 4);
    *v9 = 0LL;
    memmove(
      v9,
      **(const void ***)(a1 + 16),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL));
    if ( (unk_140236829 & 2) != 0 )
    {
      IppTraceWolContext(v3, (__int64)v8, 5, WolContext);
    }
    if ( !*((_DWORD *)v8 + 4) || (*((_BYTE *)v8 + 76) & 1) == 0 )
    {
      v10 = IppSetWolContext(a1, (__int64)v8, a2, a3);
      WolContext = v10;
      if ( IppWolDebugEnabled )
      {
        if ( v10 < 0 )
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
      {
        ;
      }
      if ( WolContext >= 0 )
      {
        if ( (_QWORD *)*v8 == v8 )
        {
          v15 = *(_QWORD **)(v3 + 912);
          if ( *v15 != v3 + 904 )
          {
            goto LABEL_23;
          }
          *v8 = v3 + 904;
          v8[1] = v15;
          *v15 = v8;
          *(_QWORD *)(v3 + 912) = v8;
        }
      }
      else
      {
        v12 = (_QWORD *)*v8;
        if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v13 = (PVOID *)v8[1], *v13 != v8) )
        {
LABEL_23:
          __fastfail(3u);
        }
        *v13 = v12;
        v12[1] = v13;
        ExFreePoolWithTag(v8, 0);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
LABEL_29:
  if ( (unk_140236829 & 2) != 0 )
  {
    IppTraceWolAddress(a1, 5, WolContext);
  }
  return (unsigned int)WolContext;
}
