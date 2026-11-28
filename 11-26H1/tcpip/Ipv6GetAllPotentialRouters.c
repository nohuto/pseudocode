/*
 * XREFs of Ipv6GetAllPotentialRouters @ 0x1401A5BF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x140060DA0 (IppFindInterfaceByLuid.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x140156A58 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline @ 0x1401A5B70 (Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1401A68D4 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Ipv6GetAllPotentialRouters(__int64 a1)
{
  int v1; // edx
  _QWORD *v2; // rsi
  _DWORD *v3; // r14
  __int64 v4; // r13
  int v5; // edx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rdi
  __int64 v9; // r12
  int NextPotentialRouterUnderLock; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  volatile signed __int32 *NextInterface; // rax
  volatile signed __int32 *v15; // rdi
  __int64 v16; // r12
  int v17; // eax
  int v18; // eax
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v20; // r12
  _QWORD *PotentialRouterUnderLock; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  KIRQL v23; // [rsp+60h] [rbp+40h] BYREF
  __int64 v24; // [rsp+68h] [rbp+48h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_DWORD **)(a1 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v23 = 0;
  v24 = 0LL;
  if ( !v1 )
  {
    InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(v4, v2);
    v8 = InterfaceByLuid;
    if ( !InterfaceByLuid )
      return 3221226021LL;
    v20 = (__int64)(InterfaceByLuid + 94);
    RtlAcquireReadLock(InterfaceByLuid + 94, &v23);
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock((__int64)v8, v2 + 1);
    if ( PotentialRouterUnderLock )
    {
      NextPotentialRouterUnderLock = 0;
      if ( v3 )
        *v3 = *((_DWORD *)PotentialRouterUnderLock + 6);
    }
    else
    {
      NextPotentialRouterUnderLock = -1073741275;
    }
    if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_K2_IPv6Locking__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
    if ( !IsEnabledDeviceUsageNoInline )
    {
      IppDereferenceInterface((PVOID)v8);
      RtlReleaseReadLock(v20, v23);
      return (unsigned int)NextPotentialRouterUnderLock;
    }
    RtlReleaseReadLock(v20, v23);
LABEL_54:
    IppDereferenceInterface((PVOID)v8);
    return (unsigned int)NextPotentialRouterUnderLock;
  }
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v2, 0, *(unsigned int *)(a1 + 24));
  }
  v7 = (volatile signed __int32 *)IppFindInterfaceByLuid(v4, v2);
  v8 = v7;
  if ( !v7 )
    goto LABEL_25;
  v9 = (__int64)(v7 + 94);
  RtlAcquireReadLock(v7 + 94, &v23);
  NextPotentialRouterUnderLock = Ipv6pGetNextPotentialRouterUnderLock(v8, v2 + 1, v2 + 1, &v24);
  if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
    v11 = Feature_K2_IPv6Locking__private_featureState & 1;
  else
    v11 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
  if ( !v11 )
    IppDereferenceInterface((PVOID)v8);
  if ( NextPotentialRouterUnderLock >= 0 )
  {
    if ( v3 )
      *v3 = *(_DWORD *)(v24 + 24);
    RtlReleaseReadLock(v9, v23);
    if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
      v12 = Feature_K2_IPv6Locking__private_featureState & 1;
    else
      v12 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
    if ( !v12 )
      return (unsigned int)NextPotentialRouterUnderLock;
    goto LABEL_54;
  }
  RtlReleaseReadLock(v9, v23);
  if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
    v13 = Feature_K2_IPv6Locking__private_featureState & 1;
  else
    v13 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
  if ( v13 )
    IppDereferenceInterface((PVOID)v8);
LABEL_25:
  while ( 1 )
  {
    NextInterface = (volatile signed __int32 *)IppGetNextInterface(v4, v2);
    v15 = NextInterface;
    if ( !NextInterface )
      break;
    v16 = (__int64)(NextInterface + 94);
    *v2 = *((_QWORD *)NextInterface + 2);
    RtlAcquireReadLock(NextInterface + 94, &v23);
    NextPotentialRouterUnderLock = Ipv6pGetNextPotentialRouterUnderLock(v15, 0LL, v2 + 1, &v24);
    if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
      v17 = Feature_K2_IPv6Locking__private_featureState & 1;
    else
      v17 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
    if ( !v17 )
      IppDereferenceInterface((PVOID)v15);
    if ( NextPotentialRouterUnderLock >= 0 && v3 )
      *v3 = *(_DWORD *)(v24 + 24);
    RtlReleaseReadLock(v16, v23);
    if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
      v18 = Feature_K2_IPv6Locking__private_featureState & 1;
    else
      v18 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
    if ( v18 )
      IppDereferenceInterface((PVOID)v15);
    if ( NextPotentialRouterUnderLock >= 0 )
      return (unsigned int)NextPotentialRouterUnderLock;
  }
  return 2147483674LL;
}
