/*
 * XREFs of IppUpdateCompartment @ 0x1C0163C7C
 * Callers:
 *     IppUpdateAllProtocolCompartments @ 0x1C007EA08 (IppUpdateAllProtocolCompartments.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008A01C (IppFindOrCreateCompartmentById.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0163960 (IpSetAllCompartmentForwardingParameters.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0163B58 (IppCommitSetAllCompartmentParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppUpdateInterface @ 0x1C008741C (IppUpdateInterface.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppDeleteMfeSetUnderLock @ 0x1C0168F50 (IppDeleteMfeSetUnderLock.c)
 */

void __fastcall IppUpdateCompartment(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  char v14; // r12
  char v15; // bp
  char v16; // r14
  char v17; // r15
  char v18; // al
  unsigned __int8 *i; // rdi
  char v20; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v22; // [rsp+78h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v23; // [rsp+90h] [rbp-48h] BYREF

  v14 = 0;
  RtlAcquireWriteLock(a1 + 128, &v23);
  if ( a2 != -1 )
    *(_BYTE *)(a1 + 96) = a2;
  if ( !a4 )
    goto LABEL_10;
  if ( !a3 )
  {
    ++*(_DWORD *)(a1 + 104);
    goto LABEL_11;
  }
  if ( a3 != 1 )
  {
LABEL_10:
    if ( a3 == -1 )
      goto LABEL_13;
    goto LABEL_11;
  }
  if ( (int)--*(_DWORD *)(a1 + 104) > 0 )
  {
    a3 = -1;
    goto LABEL_10;
  }
  *(_DWORD *)(a1 + 104) = 0;
LABEL_11:
  if ( *(_DWORD *)(a1 + 100) != a3 )
  {
    *(_DWORD *)(a1 + 100) = a3;
    v14 = 1;
  }
LABEL_13:
  v15 = a5;
  if ( a5 != -1 )
  {
    v15 = a5 != 0;
    if ( ((*(_BYTE *)(a1 + 40) & 2) != 0) != (a5 != 0) )
    {
      v14 = 1;
      *(_BYTE *)(a1 + 40) ^= (*(_BYTE *)(a1 + 40) ^ (2 * v15)) & 2;
    }
  }
  v16 = a6;
  if ( a6 != -1 )
  {
    v16 = a6 != 0;
    if ( ((*(_BYTE *)(a1 + 40) & 4) != 0) != (a6 != 0) )
    {
      v14 = 1;
      *(_BYTE *)(a1 + 40) ^= (*(_BYTE *)(a1 + 40) ^ (4 * v16)) & 4;
    }
  }
  v17 = a7;
  if ( a7 != -1 )
  {
    v17 = a7 != 0;
    if ( ((*(_BYTE *)(a1 + 40) & 8) != 0) != (a7 != 0) )
    {
      v14 = 1;
      *(_BYTE *)(a1 + 40) ^= (*(_BYTE *)(a1 + 40) ^ (8 * v17)) & 8;
      if ( !a7 )
      {
        RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(a1 + 712) + 16LL, &LockHandle);
        IppDeleteMfeSetUnderLock(a1);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
  }
  if ( a8 != -1 )
    *(_BYTE *)(a1 + 40) ^= (*(_BYTE *)(a1 + 40) ^ (16 * (a8 != 0))) & 0x10;
  if ( a9 != -1 )
    *(_BYTE *)(a1 + 40) ^= (*(_BYTE *)(a1 + 40) ^ (32 * (a9 != 0))) & 0x20;
  v18 = v14;
  if ( a10 != -1 )
    v18 = 1;
  if ( v18 )
  {
    for ( i = *(unsigned __int8 **)(a1 + 144); i != (unsigned __int8 *)(a1 + 144); i = *(unsigned __int8 **)i )
    {
      RtlAcquireWriteLockAtDpcLevel((__int64)(i + 208), &v22);
      if ( a3 == -1LL )
        v20 = -1;
      else
        v20 = *(_DWORD *)(a1 + 100) == 0;
      IppUpdateInterface(i - 168, 255, 255, 255, 255, v20, v15, v16, v17, 255, a10);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v23);
}
