/*
 * XREFs of Ipv6GetAllPotentialRouters @ 0x1C0179CE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C017A54C (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C017A580 (Ipv6pGetNextPotentialRouterUnderLock.c)
 */

__int64 __fastcall Ipv6GetAllPotentialRouters(__int64 a1)
{
  int v1; // edx
  _QWORD *v2; // r14
  _DWORD *v3; // rsi
  __int64 v4; // r15
  int v5; // edx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rdi
  int NextPotentialRouterUnderLock; // ebx
  volatile signed __int32 *NextInterface; // rax
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 PotentialRouterUnderLock; // rax
  KIRQL NewIrql; // [rsp+50h] [rbp+30h] BYREF
  __int64 v15; // [rsp+58h] [rbp+38h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_DWORD **)(a1 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( !v1 )
  {
    InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), *(_QWORD **)(a1 + 16));
    v8 = InterfaceByLuid;
    if ( !InterfaceByLuid )
      return 3221226021LL;
    RtlAcquireReadLock(InterfaceByLuid + 94, &NewIrql);
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v8, v2 + 1);
    v15 = PotentialRouterUnderLock;
    if ( PotentialRouterUnderLock )
    {
      NextPotentialRouterUnderLock = 0;
      if ( v3 )
        *v3 = *(_DWORD *)(PotentialRouterUnderLock + 24);
    }
    else
    {
      NextPotentialRouterUnderLock = -1073741275;
    }
    IppDereferenceInterface((PVOID)v8);
    goto LABEL_25;
  }
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(*(void **)(a1 + 16), 0, *(unsigned int *)(a1 + 24));
  }
  v7 = IppFindInterfaceByLuid(v4, v2);
  v8 = v7;
  if ( !v7 )
    goto LABEL_11;
  RtlAcquireReadLock(v7 + 94, &NewIrql);
  NextPotentialRouterUnderLock = Ipv6pGetNextPotentialRouterUnderLock(v8, v2 + 1, v2 + 1, &v15);
  IppDereferenceInterface((PVOID)v8);
  if ( NextPotentialRouterUnderLock >= 0 )
  {
    if ( v3 )
      *v3 = *(_DWORD *)(v15 + 24);
LABEL_25:
    _InterlockedDecrement(v8 + 96);
    KeLowerIrql(NewIrql);
    return (unsigned int)NextPotentialRouterUnderLock;
  }
  _InterlockedDecrement(v8 + 96);
  KeLowerIrql(NewIrql);
LABEL_11:
  while ( 1 )
  {
    NextInterface = (volatile signed __int32 *)IppGetNextInterface(v4, v2);
    v11 = NextInterface;
    if ( !NextInterface )
      break;
    *v2 = *((_QWORD *)NextInterface + 2);
    RtlAcquireReadLock(NextInterface + 94, &NewIrql);
    NextPotentialRouterUnderLock = Ipv6pGetNextPotentialRouterUnderLock(v11, 0LL, v2 + 1, &v15);
    IppDereferenceInterface((PVOID)v11);
    if ( NextPotentialRouterUnderLock >= 0 && v3 )
      *v3 = *(_DWORD *)(v15 + 24);
    _InterlockedDecrement(v11 + 96);
    KeLowerIrql(NewIrql);
    if ( NextPotentialRouterUnderLock >= 0 )
      return (unsigned int)NextPotentialRouterUnderLock;
  }
  return 2147483674LL;
}
