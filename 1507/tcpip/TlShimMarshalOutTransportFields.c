/*
 * XREFs of TlShimMarshalOutTransportFields @ 0x1C013B64C
 * Callers:
 *     TlShimDirectClassify @ 0x1C013AE58 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C013C400 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C013CB28 (WfpTlShimMarshalOutTransportFields.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpMarshalIncomingValues @ 0x1C013BF84 (WfpMarshalIncomingValues.c)
 */

__int64 __fastcall TlShimMarshalOutTransportFields(
        unsigned __int16 a1,
        unsigned __int8 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 *a5,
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
  unsigned int v17; // r8d
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+30h] [rbp-D0h]
  __int64 v22; // [rsp+38h] [rbp-C8h]
  int v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h]
  int v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  int v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  int v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  int v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  int v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]

  v21 = 0;
  v36 = 0LL;
  v10 = *a5;
  v20 = a2;
  v19 = 2;
  v11 = *(__int64 **)(v10 + 16);
  v23 = 7;
  v25 = 1;
  v27 = 3;
  v12 = *v11;
  v13 = *(unsigned __int8 *)(v10 + 24);
  v14 = *(_QWORD *)(v10 + 8);
  v24 = v13;
  v26 = a5[1];
  v28 = a3;
  v30 = a4;
  v32 = v14 + 16;
  v15 = *(unsigned int *)(v14 + 8);
  v16 = *(_QWORD *)(v14 + 40);
  v34 = v15;
  v38 = *((unsigned __int8 *)a5 + 16);
  v40 = a7;
  v42 = *(unsigned int *)(v16 + 20);
  v44 = *(unsigned int *)(v16 + 24);
  v46 = a6;
  v22 = v12;
  v48 = a8;
  v29 = 4;
  v31 = 18;
  v33 = 21;
  v35 = 14;
  v37 = 8;
  v39 = 35;
  v41 = 19;
  v43 = 20;
  v45 = 17;
  v47 = 46;
  WfpMarshalIncomingValues(a1, &v19, 15LL, a9);
  return v17;
}
