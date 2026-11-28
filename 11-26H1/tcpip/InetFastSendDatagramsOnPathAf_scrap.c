/*
 * XREFs of InetFastSendDatagramsOnPathAf_scrap @ 0x1400B88F0
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 * Callees:
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 *     WfpAleCheckOutboundDatagramEndpointContextStatus @ 0x1400B8700 (WfpAleCheckOutboundDatagramEndpointContextStatus.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char __fastcall InetFastSendDatagramsOnPathAf_scrap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        KSPIN_LOCK *a9,
        __int16 *a10,
        int a11,
        __int16 a12,
        __int16 a13,
        int a14,
        unsigned __int16 a15,
        int a16,
        unsigned __int8 a17,
        char a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v22; // r13
  __int64 v23; // rdx
  char result; // al
  __int16 v25; // si
  __int16 v26; // r14
  __int16 v27; // r15
  __int64 *v28; // rcx
  __int64 (__fastcall *v29)(__int64 *, char, __int64 *); // rax
  _QWORD *v30; // r14
  bool v31; // zf
  _QWORD *v32; // rcx
  __int64 *v33; // r8
  __int64 (__fastcall *v34)(); // rax
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 *v39; // rcx
  __int64 (__fastcall *v40)(__int64 *, char, __int64 *); // rax
  _QWORD *v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+70h] [rbp-90h]
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  KSPIN_LOCK *v45; // [rsp+98h] [rbp-68h]
  __int16 *v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  __int64 v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  int v50; // [rsp+C0h] [rbp-40h]
  int v51; // [rsp+C4h] [rbp-3Ch]
  __int16 v52; // [rsp+C8h] [rbp-38h]
  __int16 v53; // [rsp+CAh] [rbp-36h]
  int v54; // [rsp+CCh] [rbp-34h]
  int v55; // [rsp+D0h] [rbp-30h]
  int v56; // [rsp+D4h] [rbp-2Ch]
  int v57; // [rsp+D8h] [rbp-28h]
  int v58; // [rsp+DCh] [rbp-24h]
  __int64 v59; // [rsp+E0h] [rbp-20h]
  _BYTE v60[120]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v61[6]; // [rsp+160h] [rbp+60h] BYREF
  __int16 v62; // [rsp+190h] [rbp+90h]
  __int16 v63; // [rsp+192h] [rbp+92h]
  int v64; // [rsp+194h] [rbp+94h]
  __int16 v65; // [rsp+198h] [rbp+98h]
  __int16 v66; // [rsp+19Ah] [rbp+9Ah]
  int v67; // [rsp+19Ch] [rbp+9Ch]
  int v68; // [rsp+1A0h] [rbp+A0h]
  int v69; // [rsp+1A4h] [rbp+A4h]
  _BYTE v70[136]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v71[2]; // [rsp+230h] [rbp+130h] BYREF

  v22 = a7;
  v23 = (__int64)a9;
  result = a20;
  v71[1] = a20;
  v43 = a3;
  v71[0] = 0LL;
  if ( a19 )
  {
    result = PsUpdateNetworkCounters(a19, v71, 16LL);
    v23 = (__int64)a9;
    a3 = v43;
  }
  v25 = a13;
  v26 = a12;
  v27 = a8;
  if ( a6 && a7 && !a3 && (!a13 || a14 == 1) && !*(_QWORD *)(a2 + 168) )
  {
    result = WfpAleCheckOutboundDatagramEndpointContextStatus(v23, v23, EQoSPolicyEpoch, a8);
    if ( result == 1 )
    {
      v63 = 0;
      v66 = 0;
      v68 = 0;
      memset(v70, 0, sizeof(v70));
      v61[1] = (__int64)a9;
      v61[3] = a5;
      v61[2] = (__int64)a10;
      v64 = a15;
      v67 = a11;
      v69 = a16;
      v61[0] = a2;
      v61[4] = a6;
      v61[5] = a7;
      v65 = a8;
      v62 = a12;
      if ( a8 != 17 )
      {
        v28 = *(__int64 **)(a1 + 40);
        v29 = *(__int64 (__fastcall **)(__int64 *, char, __int64 *))(*(_QWORD *)(a1 + 48) + 24LL);
        if ( v29 == IpNlpFastSendDatagram )
          return IpNlpFastSendDatagram(v28, a17, v61);
        else
          return v29(v28, a17, v61);
      }
      v30 = 0LL;
      do
      {
        result = WfpAleFastUdpInspection(a9, *a10, a10[1], 1, a18, a2, 0);
        if ( !result )
          break;
        v30 = (_QWORD *)a2;
        a2 = *(_QWORD *)a2;
      }
      while ( a2 );
      v25 = a13;
      v31 = v30 == 0LL;
      v27 = a8;
      v22 = a7;
      v42 = v30;
      v26 = a12;
      if ( !v31 )
      {
        *v42 = 0LL;
        v39 = *(__int64 **)(a1 + 40);
        v40 = *(__int64 (__fastcall **)(__int64 *, char, __int64 *))(*(_QWORD *)(a1 + 48) + 24LL);
        if ( v40 == IpNlpFastSendDatagram )
          result = IpNlpFastSendDatagram(v39, a17, v61);
        else
          result = v40(v39, a17, v61);
      }
    }
  }
  if ( a2 )
  {
    v50 = 0;
    v53 = 0;
    v55 = 0;
    v58 = 0;
    memset(v60, 0, sizeof(v60));
    v59 = v43;
    v57 = a4;
    v47 = a5;
    v45 = a9;
    v46 = a10;
    v54 = a11;
    v51 = a15;
    v52 = v27;
    v48 = a6;
    v56 = a16;
    v49 = v22;
    do
    {
      v44 = a2;
      v32 = (_QWORD *)a2;
      if ( *(_DWORD *)(a2 + 160) || *(_DWORD *)(a2 + 320) )
      {
        LOWORD(v50) = -1;
      }
      else
      {
        LOWORD(v50) = v26;
        LOWORD(v55) = v25;
      }
      a2 = *(_QWORD *)a2;
      *v32 = 0LL;
      v33 = *(__int64 **)(a1 + 40);
      v34 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 16LL);
      if ( v34 == IpNlpSendDatagrams )
      {
        v35 = *v33;
        v36 = *(unsigned __int16 *)(v33[5] + 4);
        *(_DWORD *)(v44 + 136) &= ~0x2000000u;
        v37 = v33[5];
        if ( (*(_BYTE *)(v37 + 14) & 0x10) != 0 )
          v38 = *(_QWORD *)(v35 + 72 * v36 + 568);
        else
          LODWORD(v38) = (_DWORD)v45;
        result = IppSendDatagramsCommon(0, *(unsigned __int8 *)(v37 + 14), *v33, v38, (__int64)&v44);
      }
      else
      {
        result = ((__int64 (__fastcall *)(_QWORD, __int64 *))v34)(*(_QWORD *)(a1 + 40), &v44);
      }
    }
    while ( a2 );
  }
  return result;
}
