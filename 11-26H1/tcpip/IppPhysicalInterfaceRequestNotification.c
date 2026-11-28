/*
 * XREFs of IppPhysicalInterfaceRequestNotification @ 0x140196D00
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x14001E810 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x140121724 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1401969D0 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x140196BD8 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

__int64 __fastcall IppPhysicalInterfaceRequestNotification(__int64 a1, __int64 a2)
{
  __int64 Pool2; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _OWORD *v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1

  if ( !RoReferenceEx((volatile signed __int32 *)(a2 + 19536)) )
    return 3221225473LL;
  if ( !*(_BYTE *)(*(_QWORD *)(a2 + 19528) + 51LL)
    || (Pool2 = ExAllocatePool2(64LL, 312LL, 1735290953LL), (v5 = Pool2) == 0) )
  {
    IppDereferenceNsiClientContext(a2);
    return 3221225473LL;
  }
  v6 = 2LL;
  *(_QWORD *)(Pool2 + 8) = a2;
  v7 = (_OWORD *)(Pool2 + 16);
  v8 = (_OWORD *)(a1 + 80);
  do
  {
    *v7 = *v8;
    v7[1] = v8[1];
    v7[2] = v8[2];
    v7[3] = v8[3];
    v7[4] = v8[4];
    v7[5] = v8[5];
    v7[6] = v8[6];
    v9 = v8[7];
    v8 += 8;
    v7[7] = v9;
    v7 += 8;
    --v6;
  }
  while ( v6 );
  *v7 = *v8;
  *((_QWORD *)v7 + 2) = *((_QWORD *)v8 + 2);
  *(_OWORD *)(v5 + 296) = *(_OWORD *)(a1 + 360);
  NetioInsertWorkQueue(a2 + 22664, v5);
  return 0LL;
}
