/*
 * XREFs of MiLogTrimWs
 * Callers:
 *     MiTrimWorkingSet
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

char __fastcall MiLogTrimWs(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7, int a8)
{
  _QWORD *v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // r10
  const CHAR *v19; // r11
  char v20; // al
  int v21; // r9d
  __int64 v22; // r10
  __int64 v23; // r8
  int v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h]
  char v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+4Ch] [rbp-B4h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+90h] [rbp-70h] BYREF
  __int64 v40; // [rsp+98h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v41; // [rsp+A0h] [rbp-60h] BYREF
  char *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  _BYTE v44[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  __int64 *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  __int64 *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  __int64 *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  __int64 *v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  __int64 *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]
  __int64 *v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+158h] [rbp+58h]
  __int64 *v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  __int64 *v63; // [rsp+170h] [rbp+70h]
  __int64 v64; // [rsp+178h] [rbp+78h]
  int *v65; // [rsp+180h] [rbp+80h]
  __int64 v66; // [rsp+188h] [rbp+88h]
  int *v67; // [rsp+190h] [rbp+90h]
  __int64 v68; // [rsp+198h] [rbp+98h]
  int *v69; // [rsp+1A0h] [rbp+A0h]
  __int64 v70; // [rsp+1A8h] [rbp+A8h]

  v11 = (_QWORD *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a2 + 174));
  v12 = v11[2808];
  v13 = v11[2906];
  v14 = v11[2932];
  v15 = *(_QWORD *)(a2 + 152);
  v16 = *(_QWORD *)(a2 + 160);
  if ( **(_DWORD **)&qword_140E369A0 > 5u )
  {
    LOBYTE(v13) = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 1LL);
    if ( (_BYTE)v13 )
    {
      v20 = *(_DWORD *)(v18 + 184) & 0xF;
      v43 = v17;
      v27 = v20;
      v42 = &v27;
      tlgCreate1Sz_char((__int64)v44, v19);
      v28 = v21;
      v45 = &v28;
      v46 = 4LL;
      v47 = &v32;
      v32 = v15;
      v49 = &v33;
      v48 = 8LL;
      v51 = &v34;
      v35 = a5;
      v53 = &v35;
      v55 = &v36;
      v37 = a6;
      v57 = &v37;
      v59 = &v38;
      v61 = &v39;
      v63 = &v40;
      v29 = a7;
      v65 = &v29;
      v30 = a8;
      v67 = &v30;
      v31 = *(unsigned __int16 *)(v22 + 174);
      v69 = &v31;
      v33 = v16;
      v50 = 8LL;
      v34 = a4;
      v52 = 8LL;
      v54 = 8LL;
      v36 = a3;
      v56 = 8LL;
      v58 = 8LL;
      v38 = v12;
      v60 = 8LL;
      v39 = v14;
      v62 = 8LL;
      v40 = v14;
      v64 = 8LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      LOBYTE(v13) = tlgWriteEx_EtwWriteEx(v23, (unsigned __int8 *)&word_14005ADE6, v23, 1u, v25, v26, 0x11u, &v41);
    }
  }
  return v13;
}
