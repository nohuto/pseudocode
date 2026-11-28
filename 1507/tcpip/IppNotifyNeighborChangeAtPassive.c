/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1C015EBF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013ED3C (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C016E5D8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rbx
  unsigned int v2; // esi
  volatile signed __int32 *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r12
  unsigned __int16 v7; // r13
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  int v10; // ecx
  bool v11; // zf
  KIRQL NewIrql[8]; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v13[56]; // [rsp+30h] [rbp-31h] BYREF
  int v14; // [rsp+68h] [rbp+7h] BYREF
  int *v15; // [rsp+70h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+17h]
  _BYTE v17[16]; // [rsp+80h] [rbp+1Fh] BYREF

  v1 = P[2];
  v2 = 0;
  v4 = *(volatile signed __int32 **)(v1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 120LL);
  v6 = *(_QWORD *)(v5 + 20360);
  v7 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( *((_BYTE *)P + 28) )
  {
    memset(v13, 0, sizeof(v13));
    *(_QWORD *)v13 = *(_QWORD *)v6;
    *(_WORD *)&v13[8] = 11;
    *(_DWORD *)&v13[12] = *((_DWORD *)P + 6);
    v14 = **(_DWORD **)v4;
    v15 = (int *)*((_QWORD *)v4 + 2);
    v16 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove(v17, (const void *)(v1 + 208), v7);
    v8 = *((_OWORD *)P + 2);
    v9 = P[6];
    v10 = 40;
    *(_QWORD *)&v13[16] = &v14;
    v11 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    *(_OWORD *)&v13[32] = v8;
    if ( v11 )
      v10 = 32;
    *(_QWORD *)&v13[48] = v9;
    *(_DWORD *)&v13[24] = v10;
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(v6 + 8) + 8LL))(v13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 144), 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v6 + 152), 0, 0);
    IppDereferenceNsiClientContext(v5);
  }
  else
  {
    RtlAcquireReadLock(v4 + 72, NewIrql);
    if ( (*(_BYTE *)(v1 + 69) & 8) != 0 )
      v2 = *(_DWORD *)(v1 + 64);
    _InterlockedDecrement(v4 + 74);
    KeLowerIrql(NewIrql[0]);
    IppInspectNeighborDiscoveryComplete(v1, v2);
    IppDiscoverPhysicalInterfaceRequestComplete(v2, v1);
  }
  IppDereferenceNeighbor(v1);
  ExFreePoolWithTag(P, 0);
}
