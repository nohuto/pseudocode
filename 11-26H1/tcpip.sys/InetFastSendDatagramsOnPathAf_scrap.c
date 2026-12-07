/*
 * XREFs of InetFastSendDatagramsOnPathAf_scrap
 * Callers:
 *     InetFastSendDatagramsOnPathAf
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IpNlpFastSendDatagram
 *     IppSendDatagramsCommon
 *     memset
 *     WfpAleCheckOutboundDatagramEndpointContextStatus
 *     WfpAleFastUdpInspection
 */

void __fastcall InetFastSendDatagramsOnPathAf_scrap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        _DWORD *a9,
        unsigned __int16 *a10,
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
  __int16 v24; // si
  __int16 v25; // r14
  __int16 v26; // r15
  __int64 *v27; // rcx
  void (__fastcall *v28)(__int64 *, unsigned __int8, __int64); // rax
  _QWORD *v29; // r14
  bool v30; // zf
  _QWORD *v31; // rcx
  __int64 *v32; // r8
  __int64 (__fastcall *v33)(); // rax
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 *v37; // rcx
  void (__fastcall *v38)(__int64 *, unsigned __int8, __int64); // rax
  _QWORD *v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v43; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  __int64 v46; // [rsp+B0h] [rbp-50h]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  int v48; // [rsp+C0h] [rbp-40h]
  int v49; // [rsp+C4h] [rbp-3Ch]
  __int16 v50; // [rsp+C8h] [rbp-38h]
  __int16 v51; // [rsp+CAh] [rbp-36h]
  int v52; // [rsp+CCh] [rbp-34h]
  int v53; // [rsp+D0h] [rbp-30h]
  int v54; // [rsp+D4h] [rbp-2Ch]
  int v55; // [rsp+D8h] [rbp-28h]
  int v56; // [rsp+DCh] [rbp-24h]
  __int64 v57; // [rsp+E0h] [rbp-20h]
  _BYTE v58[120]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v59[6]; // [rsp+160h] [rbp+60h] BYREF
  __int16 v60; // [rsp+190h] [rbp+90h]
  __int16 v61; // [rsp+192h] [rbp+92h]
  int v62; // [rsp+194h] [rbp+94h]
  __int16 v63; // [rsp+198h] [rbp+98h]
  __int16 v64; // [rsp+19Ah] [rbp+9Ah]
  int v65; // [rsp+19Ch] [rbp+9Ch]
  int v66; // [rsp+1A0h] [rbp+A0h]
  int v67; // [rsp+1A4h] [rbp+A4h]
  _BYTE v68[136]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v69[2]; // [rsp+230h] [rbp+130h] BYREF

  v22 = a7;
  v23 = (__int64)a9;
  v69[1] = a20;
  v41 = a3;
  v69[0] = 0LL;
  if ( a19 )
  {
    PsUpdateNetworkCounters(a19, (__int64)v69, 16LL);
    v23 = (__int64)a9;
    a3 = v41;
  }
  v24 = a13;
  v25 = a12;
  v26 = a8;
  if ( a6
    && a7
    && !a3
    && (!a13 || a14 == 1)
    && !*(_QWORD *)(a2 + 168)
    && WfpAleCheckOutboundDatagramEndpointContextStatus(v23, v23, EQoSPolicyEpoch, a8) )
  {
    v61 = 0;
    v64 = 0;
    v66 = 0;
    memset(v68, 0, sizeof(v68));
    v59[1] = a9;
    v59[3] = a5;
    v59[2] = a10;
    v62 = a15;
    v65 = a11;
    v67 = a16;
    v59[0] = a2;
    v59[4] = a6;
    v59[5] = a7;
    v63 = a8;
    v60 = a12;
    if ( a8 != 17 )
    {
      v27 = *(__int64 **)(a1 + 40);
      v28 = *(void (__fastcall **)(__int64 *, unsigned __int8, __int64))(*(_QWORD *)(a1 + 48) + 24LL);
      if ( v28 == IpNlpFastSendDatagram )
      {
        IpNlpFastSendDatagram(v27, a17, (__int64)v59);
      }
      else
      {
        v28(v27, a17, (__int64)v59);
      }
      return;
    }
    v29 = 0LL;
    do
    {
      if ( !WfpAleFastUdpInspection(
              a9,
              *(_WORD *)(a1 + 24),
              *(_QWORD *)a6,
              *(_DWORD **)(a6 + 16),
              *a10,
              a10[1],
              1,
              a18,
              a2,
              0) )
      {
        break;
      }
      v29 = (_QWORD *)a2;
      a2 = *(_QWORD *)a2;
    }
    while ( a2 );
    v24 = a13;
    v30 = v29 == 0LL;
    v26 = a8;
    v22 = a7;
    v40 = v29;
    v25 = a12;
    if ( !v30 )
    {
      *v40 = 0LL;
      v37 = *(__int64 **)(a1 + 40);
      v38 = *(void (__fastcall **)(__int64 *, unsigned __int8, __int64))(*(_QWORD *)(a1 + 48) + 24LL);
      if ( v38 == IpNlpFastSendDatagram )
      {
        IpNlpFastSendDatagram(v37, a17, (__int64)v59);
      }
      else
      {
        v38(v37, a17, (__int64)v59);
      }
    }
  }
  if ( a2 )
  {
    v48 = 0;
    v51 = 0;
    v53 = 0;
    v56 = 0;
    memset(v58, 0, sizeof(v58));
    v57 = v41;
    v55 = a4;
    v45 = a5;
    v43 = a9;
    v44 = a10;
    v52 = a11;
    v49 = a15;
    v50 = v26;
    v46 = a6;
    v54 = a16;
    v47 = v22;
    do
    {
      v42 = a2;
      v31 = (_QWORD *)a2;
      if ( *(_DWORD *)(a2 + 160) || *(_DWORD *)(a2 + 320) )
      {
        LOWORD(v48) = -1;
      }
      else
      {
        LOWORD(v48) = v25;
        LOWORD(v53) = v24;
      }
      a2 = *(_QWORD *)a2;
      *v31 = 0LL;
      v32 = *(__int64 **)(a1 + 40);
      v33 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 16LL);
      if ( v33 == IpNlpSendDatagrams )
      {
        v34 = *v32;
        v35 = *(unsigned __int16 *)(v32[5] + 4);
        *(_DWORD *)(v42 + 136) &= ~0x2000000u;
        v36 = v32[5];
        if ( (*(_BYTE *)(v36 + 14) & 0x10) != 0 )
        {
          IppSendDatagramsCommon(0, *(_BYTE *)(v36 + 14), *v32, *(_QWORD *)(v34 + 72 * v35 + 568), &v42);
        }
        else
        {
          IppSendDatagramsCommon(0, *(_BYTE *)(v36 + 14), *v32, (__int64)v43, &v42);
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD, __int64 *))v33)(*(_QWORD *)(a1 + 40), &v42);
      }
    }
    while ( a2 );
  }
}
