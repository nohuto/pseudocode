/*
 * XREFs of TlShimMarshalStreamPacketLayerFields @ 0x140013B00
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x14010CC30 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     WfpMarshalIncomingValues @ 0x14007B400 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TlShimMarshalStreamPacketLayerFields(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 *a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v7; // rdi
  __int64 v9; // r11
  __int64 v10; // rbx
  __int64 v11; // rax
  int **v12; // rdx
  __int64 v13; // rax
  int *v14; // rcx
  int *v15; // rax
  int v17; // [rsp+20h] [rbp-B1h] BYREF
  __int64 v18; // [rsp+28h] [rbp-A9h]
  int v19; // [rsp+30h] [rbp-A1h]
  __int64 v20; // [rsp+38h] [rbp-99h]
  int v21; // [rsp+40h] [rbp-91h]
  __int64 v22; // [rsp+48h] [rbp-89h]
  int v23; // [rsp+50h] [rbp-81h]
  __int64 v24; // [rsp+58h] [rbp-79h]
  int v25; // [rsp+60h] [rbp-71h]
  int **v26; // [rsp+68h] [rbp-69h]
  int v27; // [rsp+70h] [rbp-61h]
  __int64 v28; // [rsp+78h] [rbp-59h]
  int v29; // [rsp+80h] [rbp-51h]
  __int64 v30; // [rsp+88h] [rbp-49h]
  int v31; // [rsp+90h] [rbp-41h]
  __int64 v32; // [rsp+98h] [rbp-39h]
  int v33; // [rsp+A0h] [rbp-31h]
  __int64 v34; // [rsp+A8h] [rbp-29h]
  int v35; // [rsp+B0h] [rbp-21h]
  __int64 v36; // [rsp+B8h] [rbp-19h]
  int v37; // [rsp+C0h] [rbp-11h]
  __int64 v38; // [rsp+C8h] [rbp-9h]
  int v39; // [rsp+D0h] [rbp-1h]
  __int64 v40; // [rsp+D8h] [rbp+7h]

  v7 = 0LL;
  v9 = a2;
  if ( a4 )
  {
    v10 = *(_QWORD *)(a4 + 32);
    v11 = *(_QWORD *)(a4 + 24);
    v18 = **(_QWORD **)(v10 + 16);
  }
  else
  {
    v10 = *a5;
    v11 = a5[1];
    v18 = **(_QWORD **)(*a5 + 16);
  }
  v12 = *(int ***)(v10 + 8);
  v20 = v11;
  v24 = a3;
  v19 = 1;
  v26 = v12 + 2;
  v28 = *((unsigned int *)v12 + 2);
  v17 = 0;
  v21 = 3;
  v22 = v9;
  v23 = 4;
  v25 = 18;
  v27 = 21;
  v29 = 16 - (a4 != 0);
  if ( a4 )
    v13 = *(unsigned int *)(a4 + 64);
  else
    v13 = *((unsigned int *)a5 + 10);
  v14 = v12[6];
  v30 = v13;
  LOBYTE(v7) = a4 != 0;
  v34 = a6;
  v36 = (unsigned int)v14[3];
  v38 = (unsigned int)v14[4];
  v15 = *v12;
  v31 = 36;
  v32 = v7;
  v33 = 35;
  v40 = *v15;
  v35 = 19;
  v37 = 20;
  v39 = 47;
  ((void (__fastcall *)(_QWORD, int *, __int64, __int64))WfpMarshalIncomingValues)(a1, &v17, 12LL, a7);
  return 12LL;
}
