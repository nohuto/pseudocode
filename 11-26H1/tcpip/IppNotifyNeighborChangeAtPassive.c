/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1400B32E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1400B3490 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1400D7924 (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x140121724 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 v3; // r14
  _DWORD *v4; // r12
  __int64 v5; // r15
  _QWORD *v6; // r13
  unsigned int v7; // ebx
  size_t v8; // r8
  unsigned int v9; // ebx
  __int128 v10; // xmm0
  int v11; // ecx
  __int64 v12; // xmm1_8
  bool v13; // zf
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  KIRQL v17[16]; // [rsp+20h] [rbp-69h] BYREF
  _OWORD v18[4]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v19; // [rsp+70h] [rbp-19h] BYREF
  __int128 v20; // [rsp+80h] [rbp-9h] BYREF
  int v21; // [rsp+90h] [rbp+7h]

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD **)(v5 + 19528);
  memset(v18, 0, sizeof(v18));
  v7 = 0;
  v21 = 0;
  v19 = 0LL;
  v17[0] = 0;
  v20 = 0LL;
  if ( *((_BYTE *)P + 28) )
  {
    v8 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
    *(_QWORD *)&v18[0] = *v6;
    v9 = *((_DWORD *)P + 6);
    WORD4(v18[0]) = 11;
    HIDWORD(v18[0]) = v9;
    LODWORD(v19) = *v4;
    *((_QWORD *)&v19 + 1) = *(_QWORD *)(v3 + 16);
    *(_QWORD *)&v20 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove((char *)&v20 + 8, (const void *)(v1 + 168), v8);
    v10 = *((_OWORD *)P + 2);
    v11 = 40;
    v12 = P[6];
    *(_QWORD *)&v18[1] = &v19;
    v13 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    v18[2] = v10;
    if ( v13 )
      v11 = 32;
    *(_QWORD *)&v18[3] = v12;
    v14 = *((unsigned int *)P + 14);
    DWORD2(v18[1]) = v11;
    DWORD2(v18[3]) = *v4;
    IppTraceNeighborChangeNotificationEvent(v1, v14, 1LL, v9);
    (*(void (__fastcall **)(_OWORD *))(v6[1] + 8LL))(v18);
    IppTraceNeighborChangeNotificationEvent(v1, *((unsigned int *)P + 14), 2LL, *((unsigned int *)P + 6));
    IppDereferenceNsiClientContext(v5);
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v3 + 296), v17);
    if ( (*(_BYTE *)(v1 + 81) & 8) != 0 )
      v7 = *(_DWORD *)(v1 + 28);
    RtlReleaseReadLock(v3 + 296, v17[0]);
    IppInspectNeighborDiscoveryComplete(v1, v7, v15, v16);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  IppDereferenceNeighbor((volatile signed __int64 *)v1);
  ExFreePoolWithTag(P, 0);
}
