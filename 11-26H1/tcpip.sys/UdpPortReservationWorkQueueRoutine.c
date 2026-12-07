/*
 * XREFs of UdpPortReservationWorkQueueRoutine
 * Callers:
 *     UdpSetSockOptEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     AcquirePortReservationWithFlags
 *     InetGetCompartmentContext
 *     InetReleasePortReservation
 *     InetVerifyAccessToPortReservation
 *     UdpDereferenceEndpoint
 */

void __fastcall UdpPortReservationWorkQueueRoutine(_QWORD *P)
{
  unsigned __int64 v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // r12
  PVOID v5; // r13
  int v6; // edx
  __int64 v7; // rsi
  __int16 *v8; // rcx
  _DWORD *v9; // rdx
  unsigned __int16 v10; // bp
  PERESOURCE *CompartmentContext; // rax
  signed int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rbx
  PERESOURCE *v15; // rax
  __int64 v16; // rbp
  PERESOURCE *v17; // rax
  __int16 v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+88h] [rbp+10h] BYREF

  do
  {
    v2 = P[6];
    v3 = P;
    v4 = 0LL;
    v5 = P;
    P = (_QWORD *)*P;
    v6 = *((_DWORD *)v3 + 8);
    v7 = v3[1];
    if ( v6 == -1744830364 )
    {
      if ( v2 < 4 || v3[8] < 0x10uLL )
      {
        goto LABEL_10;
      }
      v8 = (__int16 *)v3[5];
      v9 = *(_DWORD **)(v7 + 80);
      v19 = 0LL;
      v10 = v8[1];
      LODWORD(v9) = *v9;
      v18 = *v8;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, (int)v9);
      v12 = AcquirePortReservationWithFlags(*CompartmentContext, &v18, v10, v7, *(PEPROCESS *)(v7 + 48), &v19, 0);
      if ( v12 >= 0 )
      {
        v13 = v3[7];
        v4 = 16LL;
        *(_WORD *)v13 = v18;
        *(_QWORD *)(v13 + 8) = v19;
        *(_WORD *)(v13 + 2) = v10;
      }
    }
    else
    {
      if ( v6 == -1744830363 )
      {
        if ( v2 >= 8 )
        {
          v14 = *(_QWORD *)v3[5];
          v15 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v7 + 80));
          v12 = InetReleasePortReservation(*v15, v14, *(_QWORD *)(v7 + 48)) == 0 ? 0xC000000D : 0;
          goto LABEL_17;
        }
LABEL_10:
        v12 = -1073741306;
        goto LABEL_17;
      }
      if ( v2 < 8 )
      {
        goto LABEL_10;
      }
      v16 = *(_QWORD *)v3[5];
      if ( !v16
        || (v17 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v7 + 80)),
            v12 = InetVerifyAccessToPortReservation(*v17, v16, *(_QWORD *)(v7 + 48)),
            v12 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v7 + 328), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v7 + 24) & 1) != 0 )
        {
          v12 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v7 + 272) = v16;
          v12 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v7 + 328), 0, 1, 0);
      }
    }
LABEL_17:
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v3[2])(v3[3], (unsigned int)v12, v4);
    UdpDereferenceEndpoint(v7);
    ExFreePoolWithTag(v5, 'WEdU');
  }
  while ( P );
}
