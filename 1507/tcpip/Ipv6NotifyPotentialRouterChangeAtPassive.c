/*
 * XREFs of Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C01EF9A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall Ipv6NotifyPotentialRouterChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rbx
  void *v3; // r14
  __int64 v4; // r15
  __int64 v5; // rdi
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  _OWORD v8[4]; // [rsp+20h] [rbp-40h] BYREF

  memset(v8, 0, 56);
  v2 = P[2];
  v3 = *(void **)(v2 + 24);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  v5 = *(_QWORD *)(v4 + 20360);
  memset(v8, 0, 0x38uLL);
  v6 = *((_OWORD *)P + 2);
  *(_QWORD *)&v8[0] = *(_QWORD *)v5;
  v7 = P[6];
  WORD4(v8[0]) = 13;
  HIDWORD(v8[0]) = *((_DWORD *)P + 6);
  DWORD2(v8[1]) = 24;
  *(_QWORD *)&v8[1] = v2;
  v8[2] = v6;
  *(_QWORD *)&v8[3] = v7;
  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 240), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v5 + 248), 0, 0);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceInterface(v3);
  ExFreePoolWithTag(P, 0x746E5049u);
}
