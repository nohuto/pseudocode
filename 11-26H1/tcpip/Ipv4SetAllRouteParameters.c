/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x140099FD0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindSubInterfaceByLuid @ 0x140060E98 (IppFindSubInterfaceByLuid.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     Ipv4pValidateRouteKey @ 0x140099120 (Ipv4pValidateRouteKey.c)
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppCancelSetAllRouteParameters @ 0x14018B3E8 (IppCancelSetAllRouteParameters.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  volatile signed __int64 *v1; // r15
  int NextHopAndSource; // ebx
  bool v3; // zf
  volatile signed __int32 *v5; // r13
  __int64 v7; // r14
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v9; // r8
  _QWORD *v10; // rsi
  __int64 v11; // r12
  int i; // ecx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // ecx
  int v16; // ecx
  int v17; // edx
  _QWORD *CompartmentById; // rsi
  int v19; // [rsp+20h] [rbp-59h]
  int v20; // [rsp+30h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+60h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-1h] BYREF
  int v23; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v24; // [rsp+E8h] [rbp+6Fh]
  __int64 v25; // [rsp+F0h] [rbp+77h] BYREF
  volatile signed __int64 *v26; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = 0LL;
  NextHopAndSource = 0;
  v3 = *(_DWORD *)(a1 + 48) == 4;
  v26 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v21, 0, sizeof(v21));
  if ( v3 )
    return 3221225474LL;
  v5 = 0LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
LABEL_3:
    NextHopAndSource = -1073741275;
LABEL_4:
    if ( v5 )
      IppDereferenceSubInterface((PVOID)v5);
    if ( v1 )
    {
      if ( *(_DWORD *)v1 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v1);
      }
      else if ( *(_DWORD *)v1 == 1701736521 )
      {
        IppDereferenceNeighbor(v1);
      }
    }
    return (unsigned int)NextHopAndSource;
  }
  v7 = *(_QWORD *)(a1 + 16);
  if ( !Ipv4pValidateRouteKey(v7) )
    return 3221225485LL;
  v24 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v7 + 24) )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v7 + 24), (_QWORD *)(v7 + 32));
    v5 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v10 = (_QWORD *)*((_QWORD *)SubInterfaceByLuid + 1);
      if ( *(_DWORD *)v7 && *(_DWORD *)v7 != *(_DWORD *)*v10 )
      {
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return 3221225485LL;
      }
LABEL_12:
      if ( !v10 )
        goto LABEL_3;
      LOBYTE(v9) = 1;
      if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(*v10, 0LL, v9) )
        goto LABEL_3;
      KeAcquireInStackQueuedSpinLock(v10 + 47, &LockHandle);
      while ( *((_DWORD *)v10 + 96) )
        ;
      v11 = *v10;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*v10 + 256LL), &v21);
      for ( i = 0; i <= *(_DWORD *)(v11 + 264); ++i )
      {
        while ( *(_DWORD *)(((__int64)i << 6) + v11 + 320) )
          ;
      }
      v13 = *(_DWORD *)(a1 + 52);
      if ( v13 )
      {
        v15 = v13 - 1;
        if ( !v15 )
        {
          LOBYTE(v20) = *(_BYTE *)(v7 + 16);
          LOBYTE(v19) = *(_BYTE *)(v7 + 8);
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(unsigned int *)(a1 + 48),
                               v10,
                               v5,
                               v7 + 4,
                               v19,
                               v7 + 12,
                               v20,
                               0);
          goto LABEL_23;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 )
            IppCancelSetAllRouteParameters(*(unsigned int *)(a1 + 48), *v10, *(_QWORD *)(a1 + 56));
          else
            NextHopAndSource = -1073741811;
          goto LABEL_23;
        }
        v14 = *(_QWORD *)(a1 + 56);
      }
      else
      {
        LOBYTE(v20) = *(_BYTE *)(v7 + 16);
        LOBYTE(v19) = *(_BYTE *)(v7 + 8);
        NextHopAndSource = IppValidateSetAllRouteParameters(
                             *(unsigned int *)(a1 + 48),
                             v10,
                             v5,
                             v7 + 4,
                             v19,
                             v7 + 12,
                             v20,
                             0);
        if ( NextHopAndSource < 0 )
        {
LABEL_23:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_4;
        }
        v14 = *(_QWORD *)(a1 + 56);
      }
      IppCommitSetAllRouteParameters(*(unsigned int *)(a1 + 48), *v10, v14, v24);
      goto LABEL_23;
    }
  }
  else
  {
    v17 = *(_DWORD *)v7;
    v25 = 0LL;
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, v17);
    if ( CompartmentById )
    {
      NextHopAndSource = IppFindNextHopAndSource(
                           (__int64)CompartmentById,
                           0LL,
                           (__int16 *)(v7 + 40),
                           scopeid_unspecified.Value,
                           0LL,
                           (int **)&v26,
                           &v25,
                           0LL,
                           &v23);
      IppDereferenceCompartment(CompartmentById);
      if ( NextHopAndSource < 0 )
        return (unsigned int)NextHopAndSource;
      IppDereferenceLocalAddress(v25);
      v1 = v26;
      v10 = (_QWORD *)*((_QWORD *)v26 + 1);
      goto LABEL_12;
    }
  }
  return 3221226021LL;
}
