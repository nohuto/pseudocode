/*
 * XREFs of Ipv4SetAllRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCancelSetAllRouteParameters
 *     IppCommitSetAllRouteParameters
 *     IppDereferenceCompartment
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppFindCompartmentById
 *     IppFindNextHopAndSource
 *     IppFindSubInterfaceByLuid
 *     IppIsCompartmentAccessibleByThread
 *     IppValidateSetAllRouteParameters
 *     Ipv4pValidateRouteKey
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  volatile signed __int64 *v1; // r15
  int NextHopAndSource; // ebx
  bool v3; // zf
  volatile signed __int32 *v5; // r13
  __int64 v7; // r14
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v9; // r9
  _DWORD **v10; // rsi
  unsigned int *v11; // r12
  signed int i; // ecx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // ecx
  int v16; // ecx
  int v17; // edx
  _QWORD *CompartmentById; // rsi
  _KLOCK_QUEUE_HANDLE v19; // [rsp+60h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-1h] BYREF
  int v21; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+6Fh]
  __int64 v23; // [rsp+F0h] [rbp+77h] BYREF
  volatile signed __int64 *v24; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = 0LL;
  NextHopAndSource = 0;
  v3 = *(_DWORD *)(a1 + 48) == 4;
  v24 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v19, 0, sizeof(v19));
  if ( v3 )
  {
    return 3221225474LL;
  }
  v5 = 0LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
LABEL_3:
    NextHopAndSource = -1073741275;
LABEL_4:
    if ( v5 )
    {
      IppDereferenceSubInterface((PVOID)v5);
    }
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
  {
    return 3221225485LL;
  }
  v22 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v7 + 24) )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v7 + 24), (_QWORD *)(v7 + 32));
    v5 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v10 = (_DWORD **)*((_QWORD *)SubInterfaceByLuid + 1);
      if ( *(_DWORD *)v7 && *(_DWORD *)v7 != **v10 )
      {
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return 3221225485LL;
      }
LABEL_12:
      if ( !v10 || !(unsigned __int8)IppIsCompartmentAccessibleByThread(*v10, 0LL, 1u, v9) )
      {
        goto LABEL_3;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10 + 47, &LockHandle);
      while ( *((_DWORD *)v10 + 96) )
      {
        ;
      }
      v11 = *v10;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)*v10 + 32, &v19);
      for ( i = 0; i <= (int)v11[66]; ++i )
      {
        while ( v11[16 * (__int64)i + 80] )
        {
          ;
        }
      }
      v13 = *(_DWORD *)(a1 + 52);
      if ( v13 )
      {
        v15 = v13 - 1;
        if ( !v15 )
        {
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(_DWORD *)(a1 + 48),
                               (__int64)v10,
                               (__int64)v5,
                               v7 + 4,
                               *(_BYTE *)(v7 + 8),
                               v7 + 12,
                               *(_BYTE *)(v7 + 16),
                               0,
                               (unsigned __int8 *)v22,
                               (char *)(v7 + 40),
                               0LL,
                               (__int64 *)(a1 + 56));
          goto LABEL_23;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 )
          {
            IppCancelSetAllRouteParameters(*(_DWORD *)(a1 + 48), (__int64)*v10, *(_QWORD *)(a1 + 56));
          }
          else
          {
            NextHopAndSource = -1073741811;
          }
          goto LABEL_23;
        }
        v14 = *(_QWORD *)(a1 + 56);
      }
      else
      {
        NextHopAndSource = IppValidateSetAllRouteParameters(
                             *(_DWORD *)(a1 + 48),
                             (__int64)v10,
                             (__int64)v5,
                             v7 + 4,
                             *(_BYTE *)(v7 + 8),
                             v7 + 12,
                             *(_BYTE *)(v7 + 16),
                             0,
                             (unsigned __int8 *)v22,
                             (char *)(v7 + 40),
                             0LL,
                             (__int64 *)(a1 + 56));
        if ( NextHopAndSource < 0 )
        {
LABEL_23:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v19);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_4;
        }
        v14 = *(_QWORD *)(a1 + 56);
      }
      IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v10, v14, (char *)v22);
      goto LABEL_23;
    }
  }
  else
  {
    v17 = *(_DWORD *)v7;
    v23 = 0LL;
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, v17);
    if ( CompartmentById )
    {
      NextHopAndSource = IppFindNextHopAndSource(
                           (__int64)CompartmentById,
                           0LL,
                           (void *)(v7 + 40),
                           scopeid_unspecified.Value,
                           0LL,
                           (int **)&v24,
                           &v23,
                           0LL,
                           &v21);
      IppDereferenceCompartment(CompartmentById);
      if ( NextHopAndSource < 0 )
      {
        return (unsigned int)NextHopAndSource;
      }
      IppDereferenceLocalAddress(v23);
      v1 = v24;
      v10 = (_DWORD **)*((_QWORD *)v24 + 1);
      goto LABEL_12;
    }
  }
  return 3221226021LL;
}
