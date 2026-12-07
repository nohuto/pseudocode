/*
 * XREFs of IppSendDirect
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     Icmpv4SendRouterSolicitationOnSubInterface
 *     Ipv6pSendNeighborAdvertisement
 *     Ipv6pSendNeighborSolicitation
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pSendRouterSolicitationOnSubInterface
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindOrCreateNeighborWithoutType
 *     IppSendDatagrams
 *     memset
 */

void IppSendDirect(__int64 a1, _LIST_ENTRY *a2, volatile signed __int64 *NeighborWithoutType, ...)
{
  __int64 v6; // rdi
  char v7; // r12
  char *v8; // r13
  __int64 v9; // rbx
  char v10; // si
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v12[32]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+150h] [rbp+50h]
  __int64 v14; // [rsp+168h] [rbp+68h] BYREF
  va_list va; // [rsp+168h] [rbp+68h]
  char *v16; // [rsp+170h] [rbp+70h]
  __int64 v17; // [rsp+178h] [rbp+78h]
  __int64 v18; // [rsp+180h] [rbp+80h]
  __int64 v19; // [rsp+188h] [rbp+88h]
  __int64 v20; // [rsp+190h] [rbp+90h]
  va_list va1; // [rsp+198h] [rbp+98h] BYREF

  va_start(va1, NeighborWithoutType);
  va_start(va, NeighborWithoutType);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, char *);
  v17 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _QWORD);
  v13 = *(_QWORD *)a1;
  v6 = v14;
  v7 = 0;
  memset(v12, 0, 0xD0uLL);
  v8 = v16;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !NeighborWithoutType )
  {
    NeighborWithoutType = (volatile signed __int64 *)IppFindOrCreateNeighborWithoutType(
                                                       (volatile signed __int32 *)a1,
                                                       a2,
                                                       v16);
    if ( !NeighborWithoutType )
    {
      v9 = v20;
      goto LABEL_7;
    }
    v7 = 1;
  }
  v9 = v20;
  v10 = 0;
  if ( v6 )
  {
LABEL_5:
    LOWORD(v12[7]) = v17;
    v12[2] = v18;
    LOWORD(v12[6]) = 2;
    v12[3] = &IppSendDirectSessionState;
    v12[0] = v9;
    v12[5] = NeighborWithoutType;
    v12[14] = v6;
    v12[18] = v8;
    v12[19] = v13;
    LOBYTE(v12[23]) = 1;
    IppSendDatagrams(*(_QWORD *)(v13 + 40), (__int64)v12);
    goto LABEL_9;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  *(_DWORD *)(v9 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, (__int64 *)va);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v6 = v14;
  if ( *(int *)(v9 + 140) >= 0 )
  {
    v10 = 1;
    goto LABEL_5;
  }
LABEL_7:
  v10 = 0;
  if ( v9 )
  {
    NetioDereferenceNetBufferList(v9, 0LL);
  }
LABEL_9:
  if ( v7 )
  {
    IppDereferenceNeighbor(NeighborWithoutType);
  }
  if ( v10 )
  {
    IppDereferenceLocalAddress(v6);
  }
}
