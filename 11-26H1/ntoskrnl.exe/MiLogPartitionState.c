/*
 * XREFs of MiLogPartitionState
 * Callers:
 *     MiPartitionPeriodicTick
 *     MiWalkAllWorkingSets
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall MiLogPartitionState(__int64 a1, __int64 a2)
{
  unsigned int v3; // r11d
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int *v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r8
  __int64 v13; // r9
  __int16 *v14; // r10
  __int64 v15; // r11
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v19; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+A0h] [rbp-60h] BYREF
  __int16 *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int64 *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  __int64 *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  __int64 *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  __int64 *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  __int64 *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  __int64 *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  __int64 *v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]
  __int64 *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  __int64 *v54; // [rsp+170h] [rbp+70h]
  __int64 v55; // [rsp+178h] [rbp+78h]
  unsigned __int16 *v56; // [rsp+180h] [rbp+80h]
  __int64 v57; // [rsp+188h] [rbp+88h]
  _QWORD *v58; // [rsp+190h] [rbp+90h]
  int v59; // [rsp+198h] [rbp+98h]
  int v60; // [rsp+19Ch] [rbp+9Ch]
  _QWORD v61[64]; // [rsp+1A0h] [rbp+A0h] BYREF

  v18 = *(_DWORD *)(a2 + 22296);
  v3 = 0;
  if ( v18 )
  {
    do
    {
      v4 = v3;
      v5 = v3++;
      v5 *= 32LL;
      v6 = *(unsigned int **)(a2 + 8 * v4 + 22304);
      *(_QWORD *)((char *)v61 + v5) = *v6;
      *(_QWORD *)((char *)&v61[1] + v5) = v6[3];
      *(_QWORD *)((char *)&v61[2] + v5) = v6[5];
      v7 = v18;
      *(_QWORD *)((char *)&v61[3] + v5) = *(_QWORD *)(88 * v4 + a2 + 4624);
    }
    while ( v3 < v7 );
  }
  v8 = *(_QWORD *)(a2 + 3408);
  v9 = *(_QWORD *)(a2 + 3280);
  v10 = *(_QWORD *)(a2 + 4368);
  v11 = *(_QWORD *)(a2 + 4496);
  if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 2048LL) )
  {
    v19 = *v14;
    v33 = 2LL;
    v32 = &v19;
    v20 = *((_QWORD *)v14 + 2786);
    v34 = &v20;
    v21 = *((_QWORD *)v14 + 2808);
    v36 = &v21;
    v38 = &v22;
    v40 = &v23;
    v42 = &v24;
    v44 = &v25;
    v46 = &v26;
    v48 = &v27;
    v28 = *((_QWORD *)v14 + 2816);
    v50 = &v28;
    v29 = *((_QWORD *)v14 + 2888);
    v52 = &v29;
    v30 = *((_QWORD *)v14 + 2935);
    v54 = &v30;
    v56 = &v18;
    v58 = v61;
    v59 = 32 * v18;
    v22 = v13;
    v35 = 8LL;
    v37 = 8LL;
    v39 = 8LL;
    v23 = v15;
    v41 = 8LL;
    v24 = v10;
    v43 = 8LL;
    v25 = v11;
    v45 = 8LL;
    v26 = v8;
    v47 = 8LL;
    v27 = v9;
    v49 = 8LL;
    v51 = 8LL;
    v53 = 8LL;
    v55 = 8LL;
    v57 = 2LL;
    v60 = 0;
    tlgWriteEx_EtwWriteEx(v12, (unsigned __int8 *)&byte_14005AA05, v12, 1u, v16, v17, 0x10u, &v31);
  }
}
