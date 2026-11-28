/*
 * XREFs of ClientWluirPromptForCredentials @ 0x1400A87A4
 * Callers:
 *     WluiPromptForCredentials @ 0x1400A831C (WluiPromptForCredentials.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall ClientWluirPromptForCredentials(
        __int64 a1,
        int a2,
        __int128 *a3,
        _OWORD *a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  _OWORD v34[6]; // [rsp+90h] [rbp-80h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-20h]
  _OWORD v36[7]; // [rsp+100h] [rbp-10h] BYREF

  v15 = a4[1];
  v36[0] = *a4;
  v16 = a4[2];
  v36[1] = v15;
  v17 = a4[3];
  v36[2] = v16;
  v18 = a4[4];
  v36[3] = v17;
  v19 = a4[5];
  v36[4] = v18;
  v20 = a4[6];
  v36[5] = v19;
  v21 = *a3;
  v36[6] = v20;
  v22 = a3[1];
  v34[0] = v21;
  v23 = a3[2];
  v34[1] = v22;
  v24 = a3[3];
  v34[2] = v23;
  v25 = a3[4];
  v34[3] = v24;
  v26 = a3[5];
  v34[4] = v25;
  *(_QWORD *)&v25 = *((_QWORD *)a3 + 12);
  v34[5] = v26;
  v35 = v25;
  return NdrClientCall3(
           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
           0xDu,
           0LL,
           Binding,
           a2,
           v34,
           v36,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15);
}
