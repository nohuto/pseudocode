/*
 * XREFs of NlShimMarshalFwLayerFields @ 0x14007A230
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimMarshalForwardFields @ 0x140173938 (WfpNlShimMarshalForwardFields.c)
 * Callees:
 *     WfpMarshalIncomingValues @ 0x14007B400 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall NlShimMarshalFwLayerFields(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  int ***v6; // r8
  int **v7; // rdx
  int **v8; // rcx
  int *v9; // rax
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  int **v12; // [rsp+28h] [rbp-D8h]
  int v13; // [rsp+30h] [rbp-D0h]
  int **v14; // [rsp+38h] [rbp-C8h]
  int v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+50h] [rbp-B0h]
  int **v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+60h] [rbp-A0h]
  int **v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  int v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  int v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  int v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]

  v11 = 23;
  v13 = 24;
  v15 = 8;
  v6 = *(int ****)(a2 + 8);
  v17 = 18;
  v19 = 25;
  v21 = 26;
  v7 = *v6;
  v8 = v6[2];
  v12 = v6[4];
  v14 = v6[5];
  v16 = *((unsigned __int8 *)v6 + 48);
  v18 = v7 + 2;
  v20 = v8 + 2;
  v22 = *((unsigned int *)v7 + 2);
  v24 = *((unsigned int *)v6 + 2);
  v26 = *((unsigned int *)v8 + 2);
  v28 = *((unsigned int *)v6 + 6);
  v30 = *(unsigned int *)(a2 + 44);
  v32 = a2 + 16;
  v34 = *(unsigned int *)(a2 + 24);
  v36 = a2 + 32;
  v38 = *(unsigned int *)(a2 + 40);
  v9 = *v7;
  v23 = 27;
  v25 = 28;
  v27 = 29;
  v40 = *v9;
  v29 = 35;
  v31 = 9;
  v33 = 17;
  v35 = 10;
  v37 = 17;
  v39 = 47;
  WfpMarshalIncomingValues(a1, &v11, 15LL, a3);
  return 15LL;
}
