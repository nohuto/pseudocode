/*
 * XREFs of StorpTelemetryMiniportEventUnit
 * Callers:
 *     StorpTelemetryMiniportEvent
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

char __fastcall StorpTelemetryMiniportEventUnit(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rax
  __int128 *v6; // r9
  __int64 v7; // rcx
  const wchar_t *v8; // rdx
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // r9
  char *v12; // rdx
  char *v13; // r8
  __int64 v14; // r10
  char *v15; // rdx
  char *v16; // r8
  __int64 v17; // r10
  char *v18; // rdx
  char *v19; // r8
  __int64 v20; // r10
  __int64 v21; // r10
  __int64 v22; // r11
  _BYTE *v23; // rax
  char v24; // al
  __int16 v25; // ax
  __int16 v26; // cx
  __int16 v27; // cx
  __int16 v28; // cx
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  int v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+28h] [rbp-D8h]
  char v37; // [rsp+40h] [rbp-C0h] BYREF
  char v38; // [rsp+41h] [rbp-BFh] BYREF
  __int16 v39; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v40; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v41; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v42; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+54h] [rbp-ACh] BYREF
  int v44; // [rsp+58h] [rbp-A8h] BYREF
  int v45; // [rsp+5Ch] [rbp-A4h] BYREF
  int v46; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  __int64 v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h] BYREF
  __int64 v52; // [rsp+90h] [rbp-70h] BYREF
  __int64 v53; // [rsp+98h] [rbp-68h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v55; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+C0h] [rbp-40h] BYREF
  char *v57; // [rsp+E0h] [rbp-20h]
  __int64 v58; // [rsp+E8h] [rbp-18h]
  __int64 v59; // [rsp+F0h] [rbp-10h]
  __int64 v60; // [rsp+F8h] [rbp-8h]
  char v61[16]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v62; // [rsp+110h] [rbp+10h]
  __int64 v63; // [rsp+118h] [rbp+18h]
  __int128 *v64; // [rsp+120h] [rbp+20h]
  int v65; // [rsp+128h] [rbp+28h]
  int v66; // [rsp+12Ch] [rbp+2Ch]
  char v67[16]; // [rsp+130h] [rbp+30h] BYREF
  char v68[16]; // [rsp+140h] [rbp+40h] BYREF
  char v69[16]; // [rsp+150h] [rbp+50h] BYREF
  char v70[16]; // [rsp+160h] [rbp+60h] BYREF
  char *v71; // [rsp+170h] [rbp+70h]
  __int64 v72; // [rsp+178h] [rbp+78h]
  __int16 *v73; // [rsp+180h] [rbp+80h]
  __int64 v74; // [rsp+188h] [rbp+88h]
  __int16 *v75; // [rsp+190h] [rbp+90h]
  __int64 v76; // [rsp+198h] [rbp+98h]
  __int16 *v77; // [rsp+1A0h] [rbp+A0h]
  __int64 v78; // [rsp+1A8h] [rbp+A8h]
  __int16 *v79; // [rsp+1B0h] [rbp+B0h]
  __int64 v80; // [rsp+1B8h] [rbp+B8h]
  int *v81; // [rsp+1C0h] [rbp+C0h]
  __int64 v82; // [rsp+1C8h] [rbp+C8h]
  char v83[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v84; // [rsp+1E0h] [rbp+E0h]
  __int64 v85; // [rsp+1E8h] [rbp+E8h]
  int *v86; // [rsp+1F0h] [rbp+F0h]
  __int64 v87; // [rsp+1F8h] [rbp+F8h]
  int *v88; // [rsp+200h] [rbp+100h]
  __int64 v89; // [rsp+208h] [rbp+108h]
  _DWORD *v90; // [rsp+210h] [rbp+110h]
  __int64 v91; // [rsp+218h] [rbp+118h]
  __int64 v92; // [rsp+220h] [rbp+120h]
  _DWORD v93[2]; // [rsp+228h] [rbp+128h] BYREF
  char v94[16]; // [rsp+230h] [rbp+130h] BYREF
  __int64 *v95; // [rsp+240h] [rbp+140h]
  __int64 v96; // [rsp+248h] [rbp+148h]
  char v97[16]; // [rsp+250h] [rbp+150h] BYREF
  __int64 *v98; // [rsp+260h] [rbp+160h]
  __int64 v99; // [rsp+268h] [rbp+168h]
  char v100[16]; // [rsp+270h] [rbp+170h] BYREF
  __int64 *v101; // [rsp+280h] [rbp+180h]
  __int64 v102; // [rsp+288h] [rbp+188h]
  char v103[16]; // [rsp+290h] [rbp+190h] BYREF
  __int64 *v104; // [rsp+2A0h] [rbp+1A0h]
  __int64 v105; // [rsp+2A8h] [rbp+1A8h]
  char v106[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 *v107; // [rsp+2C0h] [rbp+1C0h]
  __int64 v108; // [rsp+2C8h] [rbp+1C8h]
  char v109[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 *v110; // [rsp+2E0h] [rbp+1E0h]
  __int64 v111; // [rsp+2E8h] [rbp+1E8h]
  char v112[16]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 *v113; // [rsp+300h] [rbp+200h]
  __int64 v114; // [rsp+308h] [rbp+208h]
  char v115[16]; // [rsp+310h] [rbp+210h] BYREF
  __int64 *v116; // [rsp+320h] [rbp+220h]
  __int64 v117; // [rsp+328h] [rbp+228h]
  __int128 v118; // [rsp+330h] [rbp+230h] BYREF
  char v119; // [rsp+340h] [rbp+240h]

  LOBYTE(v4) = 0;
  v119 = 0;
  v6 = &v55;
  v118 = 0LL;
  v55 = 0LL;
  if ( a2 )
  {
    v4 = *(_QWORD *)(a2 + 160);
    v6 = (__int128 *)(a2 + 2104);
    if ( v4 )
    {
      v118 = *(_OWORD *)(v4 + 90);
    }
  }
  if ( (unsigned int)dword_140177178 > 5 )
  {
    LOBYTE(v4) = tlgKeywordOn(a1, 0x200000000000LL, a3, v6);
    if ( (_BYTE)v4 )
    {
      v8 = *(const wchar_t **)(v7 + 4784);
      v57 = &v37;
      v37 = 2;
      v59 = v7 + 5128;
      v58 = 1LL;
      v60 = 16LL;
      tlgCreate1Sz_wchar_t((__int64)v61, v8);
      v10 = -1LL;
      v62 = v11;
      v63 = 16LL;
      do
      {
        ++v10;
      }
      while ( *((_BYTE *)&v118 + v10) );
      v66 = 0;
      v65 = v10 + 1;
      v64 = &v118;
      v12 = (char *)(v9 + 168);
      if ( !v9 )
      {
        v12 = (char *)&dword_14015881C;
      }
      tlgCreate1Sz_char((__int64)v67, v12);
      v15 = (char *)(v14 + 177);
      if ( !v14 )
      {
        v15 = v13;
      }
      tlgCreate1Sz_char((__int64)v68, v15);
      v18 = (char *)(v17 + 242);
      if ( !v17 )
      {
        v18 = v16;
      }
      tlgCreate1Sz_char((__int64)v69, v18);
      if ( v20 )
      {
        v19 = (char *)(v20 + 498);
      }
      tlgCreate1Sz_char((__int64)v70, v19);
      if ( v21 && (v23 = *(_BYTE **)(v21 + 112)) != 0LL )
      {
        v24 = *v23 & 0x1F;
      }
      else
      {
        v24 = 31;
      }
      v38 = v24;
      v71 = &v38;
      v25 = -1;
      v72 = 1LL;
      if ( v22 )
      {
        v26 = *(_WORD *)(v22 + 2);
      }
      else
      {
        v26 = -1;
      }
      v39 = v26;
      v73 = &v39;
      v74 = 2LL;
      if ( v22 )
      {
        v27 = *(unsigned __int8 *)(v22 + 8);
      }
      else
      {
        v27 = -1;
      }
      v40 = v27;
      v75 = &v40;
      v76 = 2LL;
      if ( v22 )
      {
        v28 = *(unsigned __int8 *)(v22 + 9);
      }
      else
      {
        v28 = -1;
      }
      v41 = v28;
      v77 = &v41;
      v78 = 2LL;
      if ( v22 )
      {
        v25 = *(unsigned __int8 *)(v22 + 10);
      }
      v42 = v25;
      v80 = 2LL;
      v79 = &v42;
      v43 = *a4;
      v81 = &v43;
      v82 = 4LL;
      tlgCreate1Sz_char((__int64)v83, (char *)a4 + 8);
      v29 = a4[1];
      v84 = &v44;
      v45 = a4[10];
      v86 = &v45;
      v46 = a4[11];
      v88 = &v46;
      v90 = v93;
      v92 = *((_QWORD *)a4 + 7);
      v30 = *((unsigned __int16 *)a4 + 24);
      v44 = v29;
      v93[0] = v30;
      v85 = 4LL;
      v87 = 4LL;
      v89 = 4LL;
      v91 = 2LL;
      v93[1] = 0;
      tlgCreate1Sz_char((__int64)v94, (char *)a4 + 64);
      v47 = *((_QWORD *)a4 + 12);
      v95 = &v47;
      v96 = 8LL;
      tlgCreate1Sz_char((__int64)v97, (char *)a4 + 104);
      v48 = *((_QWORD *)a4 + 17);
      v98 = &v48;
      v99 = 8LL;
      tlgCreate1Sz_char((__int64)v100, (char *)a4 + 144);
      v49 = *((_QWORD *)a4 + 22);
      v101 = &v49;
      v102 = 8LL;
      tlgCreate1Sz_char((__int64)v103, (char *)a4 + 184);
      v50 = *((_QWORD *)a4 + 27);
      v104 = &v50;
      v105 = 8LL;
      tlgCreate1Sz_char((__int64)v106, (char *)a4 + 224);
      v51 = *((_QWORD *)a4 + 32);
      v107 = &v51;
      v108 = 8LL;
      tlgCreate1Sz_char((__int64)v109, (char *)a4 + 264);
      v52 = *((_QWORD *)a4 + 37);
      v110 = &v52;
      v111 = 8LL;
      tlgCreate1Sz_char((__int64)v112, (char *)a4 + 304);
      v53 = *((_QWORD *)a4 + 42);
      v113 = &v53;
      v114 = 8LL;
      tlgCreate1Sz_char((__int64)v115, (char *)a4 + 344);
      v31 = *((_QWORD *)a4 + 47);
      v116 = &v54;
      v54 = v31;
      v117 = 8LL;
      LOBYTE(v4) = tlgWriteEx_EtwWriteEx(v31, (unsigned __int8 *)dword_1401672C4, v32, v33, v35, v36, 0x27u, &v56);
    }
  }
  return v4;
}
