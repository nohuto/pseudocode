/*
 * XREFs of WlSecureDesktoprPromptingRequest @ 0x1400A1EC0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x1400A1B2C (WlSecureDesktopGenericRequestHandler.c)
 */

RPC_STATUS __fastcall WlSecureDesktoprPromptingRequest(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE Binding,
        int a3,
        __int128 *a4,
        __int128 *a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int64 v34[6]; // [rsp+30h] [rbp-D0h] BYREF
  int v35; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v36; // [rsp+68h] [rbp-98h]
  __int128 v37; // [rsp+78h] [rbp-88h]
  __int128 v38; // [rsp+88h] [rbp-78h]
  __int128 v39; // [rsp+98h] [rbp-68h]
  __int128 v40; // [rsp+A8h] [rbp-58h]
  __int128 v41; // [rsp+B8h] [rbp-48h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  __int128 v43; // [rsp+D0h] [rbp-30h]
  __int128 v44; // [rsp+E0h] [rbp-20h]
  __int128 v45; // [rsp+F0h] [rbp-10h]
  __int128 v46; // [rsp+100h] [rbp+0h]
  __int128 v47; // [rsp+110h] [rbp+10h]
  __int128 v48; // [rsp+120h] [rbp+20h]
  __int128 v49; // [rsp+130h] [rbp+30h]
  int v50; // [rsp+140h] [rbp+40h]
  int v51; // [rsp+144h] [rbp+44h]
  __int64 v52; // [rsp+148h] [rbp+48h]
  int v53; // [rsp+150h] [rbp+50h]
  int v54; // [rsp+154h] [rbp+54h]
  int v55; // [rsp+158h] [rbp+58h]
  int v56; // [rsp+160h] [rbp+60h]

  memset_0(&v35, 0, 0x108uLL);
  v20 = a4[1];
  v21 = *a4;
  v56 = 2;
  v37 = v20;
  v35 = a3;
  v22 = a4[3];
  v36 = v21;
  v23 = a4[2];
  v39 = v22;
  v24 = a4[5];
  v38 = v23;
  v25 = a4[4];
  v41 = v24;
  v26 = *a5;
  v40 = v25;
  *(_QWORD *)&v25 = *((_QWORD *)a4 + 12);
  v43 = v26;
  v27 = a5[2];
  v42 = v25;
  v28 = a5[1];
  v45 = v27;
  v29 = a5[4];
  v44 = v28;
  v30 = a5[3];
  v47 = v29;
  v31 = a5[6];
  v46 = v30;
  v32 = a5[5];
  v50 = a6;
  v51 = a7;
  v52 = a8;
  v53 = a9;
  v54 = a10;
  v55 = a11;
  v34[0] = a12;
  v34[1] = a13;
  v34[2] = a14;
  v34[3] = a15;
  v34[4] = a16;
  v48 = v32;
  v49 = v31;
  return WlSecureDesktopGenericRequestHandler(pAsync, Binding, (__int64)&v35, 0, (__int64)v34);
}
