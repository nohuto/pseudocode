/*
 * XREFs of InetSendDatagramsAf @ 0x14002B688
 * Callers:
 *     TcpSynTcbSend @ 0x14002AD5C (TcpSynTcbSend.c)
 *     TcpTimeWaitTcbSend @ 0x14002B490 (TcpTimeWaitTcbSend.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetSendDatagramsAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14,
        __int16 a15,
        int a16)
{
  __int64 v18; // r9
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 (__fastcall *v21)(); // rax
  __int64 v22; // r10
  __int64 v23; // r8
  __int64 v24; // rdx
  _QWORD v26[26]; // [rsp+30h] [rbp-C9h] BYREF

  memset(v26, 0, sizeof(v26));
  LODWORD(v18) = a10;
  v19 = *(__int64 **)(a1 + 40);
  v26[3] = a5;
  LOWORD(v26[7]) = 6;
  v26[2] = a12;
  HIDWORD(v26[7]) = a13;
  v26[19] = a11;
  v26[14] = a6;
  v26[18] = a7;
  LODWORD(v26[17]) = a8;
  LOWORD(v26[8]) = a15;
  HIDWORD(v26[8]) = a16;
  v20 = *(_QWORD *)(a1 + 48);
  v26[0] = a2;
  v26[10] = 0LL;
  LODWORD(v26[9]) = 0;
  v26[1] = a10;
  LOWORD(v26[6]) = 16;
  v21 = *(__int64 (__fastcall **)())(v20 + 16);
  if ( v21 != IpNlpSendDatagrams )
    return ((__int64 (__fastcall *)(__int64 *, _QWORD *))v21)(v19, v26);
  v22 = *v19;
  v23 = *(unsigned __int16 *)(v19[5] + 4);
  *(_DWORD *)(a2 + 136) &= ~0x2000000u;
  v24 = v19[5];
  if ( (*(_BYTE *)(v24 + 14) & 0x10) != 0 )
    v18 = *(_QWORD *)(v22 + 72 * (v23 + 7) + 64);
  LOBYTE(v24) = *(_BYTE *)(v24 + 14);
  return IppSendDatagramsCommon(0, v24, *v19, v18, (__int64)v26);
}
