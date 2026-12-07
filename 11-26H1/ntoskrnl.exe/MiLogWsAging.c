/*
 * XREFs of MiLogWsAging
 * Callers:
 *     MiAgeWorkingSet
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteEx_EtwWriteEx
 */

int __fastcall MiLogWsAging(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  const CHAR *v8; // rdx
  __int64 i; // rcx
  __int64 v10; // rax
  char v11; // al
  int v12; // r9d
  __int64 v13; // r11
  __int64 v14; // r10
  __int64 v15; // r8
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+28h] [rbp-D8h]
  char v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+90h] [rbp-70h] BYREF
  char *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  _BYTE v34[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  __int64 *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  __int64 *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  __int64 *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  __int64 *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  __int64 *v45; // [rsp+120h] [rbp+20h]
  __int64 v46; // [rsp+128h] [rbp+28h]
  __int64 *v47; // [rsp+130h] [rbp+30h]
  __int64 v48; // [rsp+138h] [rbp+38h]
  __int64 *v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  int *v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  int *v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]
  _QWORD *v55; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h]
  int *v57; // [rsp+180h] [rbp+80h]
  __int64 v58; // [rsp+188h] [rbp+88h]
  _QWORD v59[8]; // [rsp+190h] [rbp+90h] BYREF

  v4 = *(_QWORD *)(a2 + 152);
  v5 = *(_QWORD *)(a2 + 160);
  if ( (*(_DWORD *)(a2 + 184) & 0xF) != 0 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = (const CHAR *)(a2 - 200);
  }
  for ( i = 0LL; i != 8; ++i )
  {
    v10 = *(_QWORD *)(a2 + 8 * i + 56);
    v59[i] = v10;
  }
  if ( **(_DWORD **)&qword_140E369A0 > 5u && (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 1LL;
    if ( v10 == *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) )
    {
      v11 = *(_DWORD *)(a2 + 184) & 0xF;
      v33 = 1LL;
      v19 = v11;
      v32 = &v19;
      tlgCreate1Sz_char((__int64)v34, v8);
      v20 = v12;
      v35 = &v20;
      v36 = 4LL;
      v37 = &v24;
      v24 = v4;
      v39 = &v25;
      v26 = *(_QWORD *)(v13 + 40);
      v41 = &v26;
      v27 = *(_QWORD *)(v13 + 16);
      v43 = &v27;
      v28 = *(_QWORD *)(v13 + 32);
      v45 = &v28;
      v29 = *(_QWORD *)(v13 + 24);
      v47 = &v29;
      v30 = *(_QWORD *)(v13 + 48);
      v49 = &v30;
      v51 = &v21;
      v22 = *(_DWORD *)(v13 + 12);
      v53 = &v22;
      v55 = v59;
      v23 = *(unsigned __int16 *)(v14 + 174);
      v57 = &v23;
      v38 = 8LL;
      v25 = v5;
      v40 = 8LL;
      v42 = 8LL;
      v44 = 8LL;
      v46 = 8LL;
      v48 = 8LL;
      v50 = 8LL;
      v21 = a4;
      v52 = 4LL;
      v54 = 4LL;
      v56 = 64LL;
      v58 = 4LL;
      LODWORD(v10) = tlgWriteEx_EtwWriteEx(v15, (unsigned __int8 *)&byte_14005AC31, v15, 1u, v17, v18, 0x10u, &v31);
    }
  }
  return v10;
}
