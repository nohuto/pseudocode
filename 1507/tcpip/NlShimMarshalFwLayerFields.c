/*
 * XREFs of NlShimMarshalFwLayerFields @ 0x1C013F7F8
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C014001C (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C0140D7C (WfpNlShimMarshalForwardFields.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpMarshalIncomingValues @ 0x1C013BF84 (WfpMarshalIncomingValues.c)
 */

__int64 __fastcall NlShimMarshalFwLayerFields(__int16 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // r8d
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  int v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  int v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  int v20; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  int v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  int v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  int v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]

  v12 = 23;
  v14 = 24;
  v16 = 8;
  v6 = *(__int64 **)(a2 + 8);
  v18 = 18;
  v20 = 25;
  v22 = 26;
  v7 = *v6;
  v8 = v6[2];
  v13 = v6[4];
  v15 = v6[5];
  v17 = *((unsigned __int8 *)v6 + 48);
  v19 = v7 + 16;
  v21 = v8 + 16;
  v23 = *(unsigned int *)(v7 + 8);
  v25 = *((unsigned int *)v6 + 2);
  v27 = *(unsigned int *)(v8 + 8);
  v29 = *((unsigned int *)v6 + 6);
  v31 = *(unsigned int *)(a2 + 44);
  v33 = a2 + 16;
  v35 = *(unsigned int *)(a2 + 24);
  v37 = a2 + 32;
  v9 = *(unsigned int *)(a2 + 40);
  v34 = 17;
  v38 = 17;
  v39 = v9;
  v24 = 27;
  v26 = 28;
  v28 = 29;
  v30 = 35;
  v32 = 9;
  v36 = 10;
  WfpMarshalIncomingValues(a1, (__int64)&v12, 0xEu, a3);
  return v10;
}
