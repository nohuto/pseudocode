/*
 * XREFs of Ipv6SetAllRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCancelSetAllRouteParameters
 *     IppCommitSetAllRouteParameters
 *     IppDereferenceSubInterface
 *     IppFindSubInterfaceByLuid
 *     IppIsCompartmentAccessibleByThread
 *     IppValidateSetAllRouteParameters
 *     Ipv6pValidateRouteKey
 */

__int64 __fastcall Ipv6SetAllRouteParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  unsigned __int8 *v6; // r12
  __int64 v7; // r15
  volatile signed __int32 *v8; // rbp
  _DWORD **v9; // r14
  int v10; // ebx
  unsigned int *v11; // r13
  signed int i; // ecx
  int v13; // ecx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // r8
  char *v19; // r9
  _KLOCK_QUEUE_HANDLE v20; // [rsp+60h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-40h] BYREF

  v4 = *(_DWORD *)(a1 + 48) == 4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v20, 0, sizeof(v20));
  if ( v4 )
  {
    return 3221225474LL;
  }
  v6 = *(unsigned __int8 **)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
    v8 = 0LL;
    v9 = *(_DWORD ***)(*(_QWORD *)(a1 + 56) + 56LL);
    goto LABEL_4;
  }
  if ( !Ipv6pValidateRouteKey(v7) )
  {
    return 3221225485LL;
  }
  SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v7 + 40), (_QWORD *)(v7 + 48));
  v8 = SubInterfaceByLuid;
  if ( !SubInterfaceByLuid )
  {
    return 3221226021LL;
  }
  v9 = (_DWORD **)*((_QWORD *)SubInterfaceByLuid + 1);
  if ( *(_DWORD *)v7 && *(_DWORD *)v7 != **v9 )
  {
    IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
    return 3221225485LL;
  }
LABEL_4:
  if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(*v9, 0LL, 1u, a4) )
  {
    v10 = -1073741275;
    goto LABEL_13;
  }
  v10 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9 + 47, &LockHandle);
  while ( *((_DWORD *)v9 + 96) )
  {
    ;
  }
  v11 = *v9;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)*v9 + 32, &v20);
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
    v16 = v13 - 1;
    if ( !v16 )
    {
      v10 = IppValidateSetAllRouteParameters(
              *(_DWORD *)(a1 + 48),
              (__int64)v9,
              (__int64)v8,
              v7 + 4,
              *(_BYTE *)(v7 + 20),
              v7 + 22,
              *(_BYTE *)(v7 + 38),
              0,
              v6,
              (char *)(v7 + 56),
              0LL,
              (__int64 *)(a1 + 56));
      goto LABEL_12;
    }
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 == 1 )
      {
        IppCancelSetAllRouteParameters(*(_DWORD *)(a1 + 48), (__int64)*v9, *(_QWORD *)(a1 + 56));
      }
      else
      {
        v10 = -1073741811;
      }
      goto LABEL_12;
    }
    v18 = *(_QWORD *)(a1 + 56);
    v19 = (char *)v6;
    goto LABEL_32;
  }
  v10 = IppValidateSetAllRouteParameters(
          *(_DWORD *)(a1 + 48),
          (__int64)v9,
          (__int64)v8,
          v7 + 4,
          *(_BYTE *)(v7 + 20),
          v7 + 22,
          *(_BYTE *)(v7 + 38),
          0,
          v6,
          (char *)(v7 + 56),
          0LL,
          (__int64 *)(a1 + 56));
  if ( v10 >= 0 )
  {
    v18 = *(_QWORD *)(a1 + 56);
    v19 = (char *)v6;
LABEL_32:
    IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v9, v18, v19);
  }
LABEL_12:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_13:
  if ( v8 )
  {
    IppDereferenceSubInterface((PVOID)v8);
  }
  return (unsigned int)v10;
}
