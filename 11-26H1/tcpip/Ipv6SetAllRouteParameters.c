/*
 * XREFs of Ipv6SetAllRouteParameters @ 0x140122A90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x140060E98 (IppFindSubInterfaceByLuid.c)
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 *     Ipv6pValidateRouteKey @ 0x140122CD4 (Ipv6pValidateRouteKey.c)
 *     IppCancelSetAllRouteParameters @ 0x14018B3E8 (IppCancelSetAllRouteParameters.c)
 */

__int64 __fastcall Ipv6SetAllRouteParameters(__int64 a1)
{
  bool v1; // zf
  unsigned __int8 *v3; // r12
  __int64 v4; // r15
  volatile signed __int32 *v5; // rbp
  _QWORD *v6; // r14
  int v7; // ebx
  unsigned int *v8; // r13
  signed int i; // ecx
  int v10; // ecx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // r8
  char *v16; // r9
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+60h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-40h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v17, 0, sizeof(v17));
  if ( v1 )
    return 3221225474LL;
  v3 = *(unsigned __int8 **)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
    v5 = 0LL;
    v6 = *(_QWORD **)(*(_QWORD *)(a1 + 56) + 56LL);
    goto LABEL_4;
  }
  if ( !(unsigned __int8)Ipv6pValidateRouteKey(v4) )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v4 + 40), (_QWORD *)(v4 + 48));
  v5 = SubInterfaceByLuid;
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  v6 = (_QWORD *)*((_QWORD *)SubInterfaceByLuid + 1);
  if ( *(_DWORD *)v4 && *(_DWORD *)v4 != *(_DWORD *)*v6 )
  {
    IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
    return 3221225485LL;
  }
LABEL_4:
  if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)*v6, 0LL, 1u) )
  {
    v7 = -1073741275;
    goto LABEL_13;
  }
  v7 = 0;
  KeAcquireInStackQueuedSpinLock(v6 + 47, &LockHandle);
  while ( *((_DWORD *)v6 + 96) )
    ;
  v8 = (unsigned int *)*v6;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*v6 + 256LL), &v17);
  for ( i = 0; i <= (int)v8[66]; ++i )
  {
    while ( v8[16 * (__int64)i + 80] )
      ;
  }
  v10 = *(_DWORD *)(a1 + 52);
  if ( v10 )
  {
    v13 = v10 - 1;
    if ( !v13 )
    {
      v7 = IppValidateSetAllRouteParameters(
             *(_DWORD *)(a1 + 48),
             (__int64)v6,
             (__int64)v5,
             v4 + 4,
             *(_BYTE *)(v4 + 20),
             v4 + 22,
             *(_BYTE *)(v4 + 38),
             0,
             v3,
             v4 + 56,
             0LL,
             (__int64 *)(a1 + 56));
      goto LABEL_12;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
        IppCancelSetAllRouteParameters(*(unsigned int *)(a1 + 48), *v6, *(_QWORD *)(a1 + 56));
      else
        v7 = -1073741811;
      goto LABEL_12;
    }
    v15 = *(_QWORD *)(a1 + 56);
    v16 = (char *)v3;
    goto LABEL_32;
  }
  v7 = IppValidateSetAllRouteParameters(
         *(_DWORD *)(a1 + 48),
         (__int64)v6,
         (__int64)v5,
         v4 + 4,
         *(_BYTE *)(v4 + 20),
         v4 + 22,
         *(_BYTE *)(v4 + 38),
         0,
         v3,
         v4 + 56,
         0LL,
         (__int64 *)(a1 + 56));
  if ( v7 >= 0 )
  {
    v15 = *(_QWORD *)(a1 + 56);
    v16 = (char *)v3;
LABEL_32:
    IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v6, v15, v16);
  }
LABEL_12:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v17);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_13:
  if ( v5 )
    IppDereferenceSubInterface((PVOID)v5);
  return (unsigned int)v7;
}
