/*
 * XREFs of TlShimMarshalStreamPacketLayerFields @ 0x1C013B7A0
 * Callers:
 *     WfpTlShimInspectStreamPacket @ 0x1C013C938 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpMarshalIncomingValues @ 0x1C013BF84 (WfpMarshalIncomingValues.c)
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
  int v7; // r10d
  __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  int v18; // [rsp+28h] [rbp-81h] BYREF
  __int64 v19; // [rsp+30h] [rbp-79h]
  int v20; // [rsp+38h] [rbp-71h]
  __int64 v21; // [rsp+40h] [rbp-69h]
  int v22; // [rsp+48h] [rbp-61h]
  __int64 v23; // [rsp+50h] [rbp-59h]
  int v24; // [rsp+58h] [rbp-51h]
  __int64 v25; // [rsp+60h] [rbp-49h]
  int v26; // [rsp+68h] [rbp-41h]
  __int64 v27; // [rsp+70h] [rbp-39h]
  int v28; // [rsp+78h] [rbp-31h]
  __int64 v29; // [rsp+80h] [rbp-29h]
  int v30; // [rsp+88h] [rbp-21h]
  __int64 v31; // [rsp+90h] [rbp-19h]
  int v32; // [rsp+98h] [rbp-11h]
  __int64 v33; // [rsp+A0h] [rbp-9h]
  int v34; // [rsp+A8h] [rbp-1h]
  __int64 v35; // [rsp+B0h] [rbp+7h]
  int v36; // [rsp+B8h] [rbp+Fh]
  __int64 v37; // [rsp+C0h] [rbp+17h]
  int v38; // [rsp+C8h] [rbp+1Fh]
  __int64 v39; // [rsp+D0h] [rbp+27h]

  v7 = 0;
  if ( a4 )
    v9 = *(_QWORD *)(a4 + 32);
  else
    v9 = *a5;
  v10 = *(__int64 **)(v9 + 16);
  v18 = 0;
  v20 = 1;
  v19 = *v10;
  if ( a4 )
    v11 = *(_QWORD *)(a4 + 24);
  else
    v11 = a5[1];
  v21 = v11;
  v12 = a2;
  v13 = *(_QWORD *)(v9 + 8);
  v23 = v12;
  v25 = a3;
  v22 = 3;
  v27 = v13 + 16;
  v29 = *(unsigned int *)(v13 + 8);
  v24 = 4;
  v26 = 18;
  v28 = 21;
  v30 = 16 - (a4 != 0);
  if ( a4 )
    v14 = *(unsigned int *)(a4 + 64);
  else
    v14 = *((unsigned int *)a5 + 10);
  v15 = *(_QWORD *)(v13 + 40);
  v31 = v14;
  LOBYTE(v7) = a4 != 0;
  v32 = 36;
  v33 = v7;
  v35 = a6;
  v37 = *(unsigned int *)(v15 + 20);
  v39 = *(unsigned int *)(v15 + 24);
  v34 = 35;
  v36 = 19;
  v38 = 20;
  WfpMarshalIncomingValues(a1, &v18, 11LL, a7);
  return v16;
}
