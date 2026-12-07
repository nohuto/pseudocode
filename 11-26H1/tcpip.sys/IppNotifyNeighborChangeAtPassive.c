/*
 * XREFs of IppNotifyNeighborChangeAtPassive
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceNeighbor
 *     IppDereferenceNsiClientContext
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppInspectNeighborDiscoveryComplete
 *     IppTraceNeighborChangeNotificationEvent
 *     memmove
 *     memset
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // r14
  _DWORD *v4; // r12
  __int64 v5; // r15
  _QWORD *v6; // r13
  int v7; // ebx
  size_t v8; // r8
  int v9; // ebx
  __int128 v10; // xmm0
  int v11; // ecx
  __int64 v12; // xmm1_8
  bool v13; // zf
  int v14; // edx
  KIRQL v15[16]; // [rsp+20h] [rbp-69h] BYREF
  _OWORD v16[4]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v17; // [rsp+70h] [rbp-19h] BYREF
  __int128 v18; // [rsp+80h] [rbp-9h] BYREF
  int v19; // [rsp+90h] [rbp+7h]

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD **)(v5 + 19528);
  memset(v16, 0, sizeof(v16));
  v7 = 0;
  v19 = 0;
  v17 = 0LL;
  v15[0] = 0;
  v18 = 0LL;
  if ( *((_BYTE *)P + 28) )
  {
    v8 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
    *(_QWORD *)&v16[0] = *v6;
    v9 = *((_DWORD *)P + 6);
    WORD4(v16[0]) = 11;
    HIDWORD(v16[0]) = v9;
    LODWORD(v17) = *v4;
    *((_QWORD *)&v17 + 1) = *(_QWORD *)(v3 + 16);
    *(_QWORD *)&v18 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove((char *)&v18 + 8, (const void *)(v1 + 168), v8);
    v10 = *((_OWORD *)P + 2);
    v11 = 40;
    v12 = P[6];
    *(_QWORD *)&v16[1] = &v17;
    v13 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    v16[2] = v10;
    if ( v13 )
    {
      v11 = 32;
    }
    *(_QWORD *)&v16[3] = v12;
    v14 = *((_DWORD *)P + 14);
    DWORD2(v16[1]) = v11;
    DWORD2(v16[3]) = *v4;
    IppTraceNeighborChangeNotificationEvent(v1, v14, 1, v9);
    (*(void (__fastcall **)(_OWORD *))(v6[1] + 8LL))(v16);
    IppTraceNeighborChangeNotificationEvent(v1, *((_DWORD *)P + 14), 2, *((_DWORD *)P + 6));
    IppDereferenceNsiClientContext(v5);
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v3 + 296), v15);
    if ( (*(_BYTE *)(v1 + 81) & 8) != 0 )
    {
      v7 = *(_DWORD *)(v1 + 28);
    }
    RtlReleaseReadLock(v3 + 296, v15[0]);
    IppInspectNeighborDiscoveryComplete(v1, v7);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  IppDereferenceNeighbor((volatile signed __int64 *)v1);
  ExFreePoolWithTag(P, 0);
}
