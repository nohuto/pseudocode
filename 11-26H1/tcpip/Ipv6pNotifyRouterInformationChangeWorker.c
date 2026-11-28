/*
 * XREFs of Ipv6pNotifyRouterInformationChangeWorker @ 0x14012C360
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall Ipv6pNotifyRouterInformationChangeWorker(_QWORD *P)
{
  _QWORD *v2; // rdi
  __int128 v3; // xmm0
  __int64 v4; // xmm1_8
  _DWORD *v5; // rdx
  __int64 v6; // rbx
  _QWORD *v7; // r8
  _OWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+90h] [rbp+28h] BYREF

  memset(v8, 0, sizeof(v8));
  v2 = (_QWORD *)P[2];
  v3 = *((_OWORD *)P + 2);
  v4 = P[6];
  v5 = (_DWORD *)*v2;
  v6 = *(_QWORD *)(*v2 + 40LL);
  v7 = *(_QWORD **)(v6 + 19528);
  v9 = 0LL;
  *(_QWORD *)&v8[0] = *v7;
  WORD4(v8[0]) = 33;
  *(_QWORD *)&v8[1] = &v9;
  v9 = v2[2];
  HIDWORD(v8[0]) = *((_DWORD *)P + 6);
  DWORD2(v8[1]) = 8;
  v8[2] = v3;
  *(_QWORD *)&v8[3] = v4;
  DWORD2(v8[3]) = *v5;
  (*(void (__fastcall **)(_OWORD *))(v7[1] + 8LL))(v8);
  IppDereferenceNsiClientContext(v6);
  IppDereferenceInterface(v2);
  ExFreePoolWithTag(P, 0x746E5049u);
}
