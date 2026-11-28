/*
 * XREFs of FlpEtDeleteEtFilter @ 0x1400B4564
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1400B4810 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x140112A50 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtDereferenceEndpoint @ 0x140112A88 (FlpEtDereferenceEndpoint.c)
 */

void __fastcall FlpEtDeleteEtFilter(char *P)
{
  KIRQL v2; // r10
  _QWORD *v3; // r9
  _QWORD *v4; // rbx
  _QWORD *v5; // r8
  volatile signed __int32 *v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  v3 = P + 24;
  v12[1] = v12;
  v12[0] = v12;
  while ( (_QWORD *)*v3 != v3 )
  {
    RoReferenceEx(*v3 + 32LL);
    _InterlockedDecrement(v6);
    v7 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5
      || (v8 = (_QWORD *)v5[1], (_QWORD *)*v8 != v5)
      || (*v8 = v7, *(_QWORD *)(v7 + 8) = v8, v5[1] = v5, *v5 = v5, v11 = v12[0], *(_QWORD **)(v12[0] + 8LL) != v12) )
    {
LABEL_8:
      __fastfail(3u);
    }
    *v5 = v12[0];
    v5[1] = v12;
    *(_QWORD *)(v11 + 8) = v5;
    v12[0] = v5;
  }
  KeReleaseSpinLock(TeredoFilterSet, v2);
  while ( 1 )
  {
    v4 = (_QWORD *)v12[0];
    if ( (_QWORD *)v12[0] == v12 )
      break;
    v9 = *(_QWORD *)v12[0];
    if ( *(_QWORD *)(*(_QWORD *)v12[0] + 8LL) != v12[0] )
      goto LABEL_8;
    v10 = *(_QWORD **)(v12[0] + 8LL);
    if ( *v10 != v12[0] )
      goto LABEL_8;
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    v4[1] = v4;
    *v4 = v4;
    FlpEtCancelDeleteEndpointNotification(v4);
    FlpEtDereferenceEndpoint(v4);
  }
  ExFreePoolWithTag(P, 0);
}
