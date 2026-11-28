/*
 * XREFs of TlShimMarshalInTransportFields @ 0x1C013B50C
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C013AE58 (TlShimDirectClassify.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C013CAE4 (WfpTlShimMarshalInTransportFields.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpMarshalIncomingValues @ 0x1C013BF84 (WfpMarshalIncomingValues.c)
 */

__int64 __fastcall TlShimMarshalInTransportFields(
        unsigned __int16 a1,
        unsigned __int8 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // r8d
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+28h] [rbp-D8h]
  int v22; // [rsp+30h] [rbp-D0h]
  __int64 v23; // [rsp+38h] [rbp-C8h]
  int v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  int v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  int v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  int v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  int v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]

  v22 = 0;
  v37 = 0LL;
  v10 = *(_QWORD *)(a5 + 32);
  v21 = a2;
  v20 = 2;
  v11 = *(__int64 **)(v10 + 16);
  v24 = 1;
  v26 = 7;
  v28 = 3;
  v12 = *v11;
  v25 = *(_QWORD *)(a5 + 24);
  v13 = *(unsigned __int8 *)(v10 + 24);
  v14 = *(_QWORD *)(v10 + 8);
  v27 = v13;
  v29 = a3;
  v31 = a4;
  v33 = v14 + 16;
  v15 = *(unsigned int *)(v14 + 8);
  v16 = *(_QWORD *)(v14 + 40);
  v35 = v15;
  v39 = a7;
  v17 = *(unsigned int *)(v16 + 20);
  v43 = *(unsigned int *)(v16 + 24);
  v45 = a6;
  v47 = a8;
  v23 = v12;
  v30 = 4;
  v32 = 18;
  v34 = 21;
  v36 = 14;
  v38 = 35;
  v40 = 19;
  v41 = v17;
  v42 = 20;
  v44 = 17;
  v46 = 46;
  WfpMarshalIncomingValues(a1, &v20, 14LL, a9);
  return v18;
}
