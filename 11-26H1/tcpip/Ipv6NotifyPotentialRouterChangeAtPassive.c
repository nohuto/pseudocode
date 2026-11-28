/*
 * XREFs of Ipv6NotifyPotentialRouterChangeAtPassive @ 0x140261F80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall Ipv6NotifyPotentialRouterChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rdx
  __int128 v3; // xmm0
  __int64 v4; // xmm1_8
  void *v5; // rdi
  _DWORD *v6; // r8
  __int64 v7; // rbx
  _QWORD *v8; // r9
  _OWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  v2 = P[2];
  v3 = *((_OWORD *)P + 2);
  v4 = P[6];
  v5 = *(void **)(v2 + 24);
  v6 = *(_DWORD **)v5;
  v7 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v8 = *(_QWORD **)(v7 + 19528);
  *(_QWORD *)&v9[0] = *v8;
  WORD4(v9[0]) = 13;
  HIDWORD(v9[0]) = *((_DWORD *)P + 6);
  DWORD2(v9[1]) = 24;
  *(_QWORD *)&v9[1] = v2;
  v9[2] = v3;
  *(_QWORD *)&v9[3] = v4;
  DWORD2(v9[3]) = *v6;
  (*(void (__fastcall **)(_OWORD *))(v8[1] + 8LL))(v9);
  IppDereferenceNsiClientContext(v7);
  IppDereferenceInterface(v5);
  ExFreePoolWithTag(P, 0x746E5049u);
}
