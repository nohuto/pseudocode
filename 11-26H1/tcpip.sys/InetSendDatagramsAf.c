/*
 * XREFs of InetSendDatagramsAf
 * Callers:
 *     TcpSynTcbSend
 *     TcpTimeWaitTcbSend
 * Callees:
 *     _guard_dispatch_icall
 *     IppSendDatagramsCommon
 *     memset
 */

void __fastcall InetSendDatagramsAf(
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
        int a14,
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
  _QWORD v25[26]; // [rsp+30h] [rbp-C9h] BYREF

  memset(v25, 0, sizeof(v25));
  v18 = a10;
  v19 = *(__int64 **)(a1 + 40);
  v25[3] = a5;
  LOWORD(v25[7]) = 6;
  v25[2] = a12;
  HIDWORD(v25[7]) = a13;
  v25[19] = a11;
  v25[14] = a6;
  v25[18] = a7;
  LODWORD(v25[17]) = a8;
  LOWORD(v25[8]) = a15;
  HIDWORD(v25[8]) = a16;
  v20 = *(_QWORD *)(a1 + 48);
  v25[0] = a2;
  v25[10] = 0LL;
  LODWORD(v25[9]) = 0;
  v25[1] = a10;
  LOWORD(v25[6]) = 16;
  v21 = *(__int64 (__fastcall **)())(v20 + 16);
  if ( v21 == IpNlpSendDatagrams )
  {
    v22 = *v19;
    v23 = *(unsigned __int16 *)(v19[5] + 4);
    *(_DWORD *)(a2 + 136) &= ~0x2000000u;
    v24 = v19[5];
    if ( (*(_BYTE *)(v24 + 14) & 0x10) != 0 )
    {
      v18 = *(_QWORD *)(v22 + 72 * (v23 + 7) + 64);
    }
    IppSendDatagramsCommon(0, *(_BYTE *)(v24 + 14), *v19, v18, v25);
  }
  else
  {
    ((void (__fastcall *)(__int64 *, _QWORD *))v21)(v19, v25);
  }
}
