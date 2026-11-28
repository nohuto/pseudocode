/*
 * XREFs of IppNotifySitePrefixChangeAtPassive @ 0x1C015CF60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppNotifySitePrefixChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rbx
  _QWORD *v3; // r14
  __int64 v4; // r15
  __int64 v5; // rdi
  __int64 v6; // xmm1_8
  __int128 v7; // xmm0
  _BYTE v8[56]; // [rsp+28h] [rbp-29h] BYREF
  int v9; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+68h] [rbp+17h]
  __int128 v11; // [rsp+70h] [rbp+1Fh]
  int v12; // [rsp+80h] [rbp+2Fh]

  memset(v8, 0, sizeof(v8));
  v2 = P[2];
  v3 = *(_QWORD **)(v2 + 16);
  v4 = *(_QWORD *)(*v3 + 120LL);
  v5 = *(_QWORD *)(v4 + 20360);
  memset(v8, 0, sizeof(v8));
  v6 = P[6];
  *(_QWORD *)v8 = *(_QWORD *)v5;
  *(_WORD *)&v8[8] = 17;
  *(_QWORD *)&v8[16] = &v9;
  v10 = v3[2];
  v11 = *(_OWORD *)(v2 + 38);
  v7 = *((_OWORD *)P + 2);
  v12 = *(unsigned __int8 *)(v2 + 36);
  v9 = *(_DWORD *)(v2 + 56);
  *(_DWORD *)&v8[12] = *((_DWORD *)P + 6);
  *(_DWORD *)&v8[24] = 40;
  *(_OWORD *)&v8[32] = v7;
  *(_QWORD *)&v8[48] = v6;
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(v5 + 8) + 8LL))(v8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 304), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v5 + 312), 0, 0);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceInterface(v3);
  ExFreePoolWithTag(P, 0x746E5049u);
}
