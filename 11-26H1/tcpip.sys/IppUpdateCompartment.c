/*
 * XREFs of IppUpdateCompartment
 * Callers:
 *     IppCommitSetAllCompartmentParameters
 *     IppFindOrCreateCompartmentByIdEx
 *     IppUpdateAllProtocolCompartments
 *     IpSetAllCompartmentForwardingParameters
 * Callees:
 *     IppDeleteMfeSetUnderLock
 *     IppUpdateInterface
 *     RtlAcquireWriteLockAtDpcLevel
 */

void __fastcall IppUpdateCompartment(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        int a13)
{
  int v13; // edi
  char v16; // r13
  char v19; // r14
  char v20; // r15
  char v21; // si
  char v22; // al
  _QWORD *i; // r12
  __int64 v24; // r8
  char v25; // al
  _KLOCK_QUEUE_HANDLE v26; // [rsp+70h] [rbp-51h] BYREF
  _KLOCK_QUEUE_HANDLE v27; // [rsp+88h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-21h] BYREF

  v13 = a5;
  v16 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v27, 0, sizeof(v27));
  memset(&v26, 0, sizeof(v26));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 152), &LockHandle);
  while ( *(_DWORD *)(a1 + 160) )
  {
    ;
  }
  if ( a2 != -1 )
  {
    *(_BYTE *)(a1 + 65) = a2;
  }
  if ( a3 != -1 )
  {
    v16 = 1;
    *(_DWORD *)(a1 + 732) = 8 * a3;
  }
  if ( a4 != -1 )
  {
    *(_DWORD *)(a1 + 1156) = a4;
    *(_DWORD *)(a1 + 1604) = a4;
  }
  if ( !a6 )
  {
    goto LABEL_16;
  }
  if ( a5 )
  {
    if ( a5 == 1 )
    {
      if ( (int)--*(_DWORD *)(a1 + 72) > 0 )
      {
        v13 = -1;
        goto LABEL_19;
      }
      *(_DWORD *)(a1 + 72) = 0;
      goto LABEL_17;
    }
LABEL_16:
    if ( a5 == -1 )
    {
      goto LABEL_19;
    }
    goto LABEL_17;
  }
  ++*(_DWORD *)(a1 + 72);
LABEL_17:
  if ( *(_DWORD *)(a1 + 68) != a5 )
  {
    *(_DWORD *)(a1 + 68) = a5;
    v16 = 1;
  }
LABEL_19:
  v19 = a7;
  if ( a7 != -1 )
  {
    if ( ((*(_BYTE *)(a1 + 64) & 2) != 0) != (a7 != 0) )
    {
      v16 = 1;
      *(_BYTE *)(a1 + 64) = (a7 != 0 ? 2 : 0) | *(_BYTE *)(a1 + 64) & 0xFD;
    }
    v19 = a7 != 0;
  }
  v20 = a8;
  if ( a8 != -1 )
  {
    if ( ((*(_BYTE *)(a1 + 64) & 4) != 0) != (a8 != 0) )
    {
      v16 = 1;
      *(_BYTE *)(a1 + 64) = (a8 != 0 ? 4 : 0) | *(_BYTE *)(a1 + 64) & 0xFB;
    }
    v20 = a8 != 0;
  }
  v21 = a9;
  if ( a9 != -1 )
  {
    if ( ((*(_BYTE *)(a1 + 64) & 8) != 0) != (a9 != 0) )
    {
      v16 = 1;
      *(_BYTE *)(a1 + 64) = (a9 != 0 ? 8 : 0) | *(_BYTE *)(a1 + 64) & 0xF7;
      if ( !a9 )
      {
        RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(a1 + 808) + 16LL, &v26);
        IppDeleteMfeSetUnderLock(a1);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v26);
      }
    }
    v21 = a9 != 0;
  }
  if ( a10 != -1 )
  {
    *(_BYTE *)(a1 + 64) = (a10 != 0 ? 0x10 : 0) | *(_BYTE *)(a1 + 64) & 0xEF;
  }
  if ( a11 != -1 )
  {
    *(_BYTE *)(a1 + 64) = (a11 != 0 ? 0x20 : 0) | *(_BYTE *)(a1 + 64) & 0xDF;
  }
  v22 = v16;
  if ( a12 != -1 )
  {
    v22 = 1;
  }
  if ( a13 != -1 || v22 )
  {
    for ( i = *(_QWORD **)(a1 + 168); i != (_QWORD *)(a1 + 168); i = (_QWORD *)*i )
    {
      RtlAcquireWriteLockAtDpcLevel((__int64)(i + 25), &v27);
      if ( v13 == -1 )
      {
        v25 = -1;
      }
      else
      {
        v25 = *(_DWORD *)(a1 + 68) == 0;
      }
      LOBYTE(v24) = -1;
      IppUpdateInterface((__int64)(i - 22), a3, v24, 255, 0xFFu, 255, v25, v19, v20, 255, v21, 255, a12, a13);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v27);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
