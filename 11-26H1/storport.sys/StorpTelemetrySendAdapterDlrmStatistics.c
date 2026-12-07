/*
 * XREFs of StorpTelemetrySendAdapterDlrmStatistics
 * Callers:
 *     StorpTelemetrySendUnitPerfData
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0qjzshhssqqqqqqqqqxxxqqqqqqx_EtwWriteTransfer
 *     RaidDriverGetName
 */

char __fastcall StorpTelemetrySendAdapterDlrmStatistics(__int64 a1)
{
  int v1; // eax
  unsigned __int64 v2; // r12
  __int64 v4; // rcx
  __int16 v5; // r14
  __int16 v6; // r15
  __int128 *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rbx
  __int32 v11; // r13d
  unsigned __int32 v12; // esi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int16 *v17; // r11
  unsigned __int64 v18; // r10
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // r10
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  __int16 v26; // [rsp+F8h] [rbp-80h] BYREF
  __int16 v27; // [rsp+FCh] [rbp-7Ch] BYREF
  __int32 v28; // [rsp+100h] [rbp-78h]
  __int32 v29; // [rsp+104h] [rbp-74h]
  __int32 v30; // [rsp+108h] [rbp-70h]
  __int32 v31; // [rsp+10Ch] [rbp-6Ch]
  __int32 v32; // [rsp+110h] [rbp-68h]
  __int32 v33; // [rsp+114h] [rbp-64h]
  __int32 v34; // [rsp+118h] [rbp-60h]
  int v35; // [rsp+11Ch] [rbp-5Ch] BYREF
  int v36; // [rsp+120h] [rbp-58h] BYREF
  int v37; // [rsp+124h] [rbp-54h] BYREF
  int v38; // [rsp+128h] [rbp-50h] BYREF
  int v39; // [rsp+12Ch] [rbp-4Ch] BYREF
  int v40; // [rsp+130h] [rbp-48h] BYREF
  int v41; // [rsp+134h] [rbp-44h] BYREF
  __int32 v42; // [rsp+138h] [rbp-40h] BYREF
  __int32 v43; // [rsp+13Ch] [rbp-3Ch] BYREF
  unsigned __int32 v44; // [rsp+140h] [rbp-38h] BYREF
  __int32 v45; // [rsp+144h] [rbp-34h] BYREF
  __int32 v46; // [rsp+148h] [rbp-30h] BYREF
  __int32 v47; // [rsp+14Ch] [rbp-2Ch] BYREF
  __int32 v48; // [rsp+150h] [rbp-28h] BYREF
  __int32 v49; // [rsp+154h] [rbp-24h] BYREF
  __int32 v50; // [rsp+158h] [rbp-20h] BYREF
  __int64 v51; // [rsp+160h] [rbp-18h]
  __int64 v52; // [rsp+168h] [rbp-10h]
  __int64 v53; // [rsp+170h] [rbp-8h]
  __int128 v54; // [rsp+178h] [rbp+0h] BYREF
  __int128 v55; // [rsp+188h] [rbp+10h]
  __int128 v56; // [rsp+198h] [rbp+20h]
  __int64 v57; // [rsp+1A8h] [rbp+30h] BYREF
  unsigned __int64 v58; // [rsp+1B0h] [rbp+38h] BYREF
  __int64 v59; // [rsp+1B8h] [rbp+40h] BYREF
  __int64 v60; // [rsp+1C0h] [rbp+48h] BYREF
  __int64 v61; // [rsp+1C8h] [rbp+50h] BYREF
  __int128 v62; // [rsp+1D0h] [rbp+58h] BYREF
  __int128 v63; // [rsp+1E0h] [rbp+68h] BYREF
  _EVENT_DATA_DESCRIPTOR v64; // [rsp+1F8h] [rbp+80h] BYREF
  __int64 *v65; // [rsp+218h] [rbp+A0h]
  __int64 v66; // [rsp+220h] [rbp+A8h]
  __int128 *v67; // [rsp+228h] [rbp+B0h]
  __int64 v68; // [rsp+230h] [rbp+B8h]
  int *v69; // [rsp+238h] [rbp+C0h]
  __int64 v70; // [rsp+240h] [rbp+C8h]
  char v71[16]; // [rsp+248h] [rbp+D0h] BYREF
  __int16 *v72; // [rsp+258h] [rbp+E0h]
  __int64 v73; // [rsp+260h] [rbp+E8h]
  __int16 *v74; // [rsp+268h] [rbp+F0h]
  __int64 v75; // [rsp+270h] [rbp+F8h]
  __int128 *v76; // [rsp+278h] [rbp+100h]
  int v77; // [rsp+280h] [rbp+108h]
  int v78; // [rsp+284h] [rbp+10Ch]
  int *v79; // [rsp+288h] [rbp+110h]
  int v80; // [rsp+290h] [rbp+118h]
  int v81; // [rsp+294h] [rbp+11Ch]
  __int64 *v82; // [rsp+298h] [rbp+120h]
  int v83; // [rsp+2A0h] [rbp+128h]
  int v84; // [rsp+2A4h] [rbp+12Ch]
  int *v85; // [rsp+2A8h] [rbp+130h]
  __int64 v86; // [rsp+2B0h] [rbp+138h]
  int *v87; // [rsp+2B8h] [rbp+140h]
  __int64 v88; // [rsp+2C0h] [rbp+148h]
  int *v89; // [rsp+2C8h] [rbp+150h]
  __int64 v90; // [rsp+2D0h] [rbp+158h]
  int *v91; // [rsp+2D8h] [rbp+160h]
  __int64 v92; // [rsp+2E0h] [rbp+168h]
  int *v93; // [rsp+2E8h] [rbp+170h]
  __int64 v94; // [rsp+2F0h] [rbp+178h]
  int *v95; // [rsp+2F8h] [rbp+180h]
  __int64 v96; // [rsp+300h] [rbp+188h]
  __int32 *v97; // [rsp+308h] [rbp+190h]
  __int64 v98; // [rsp+310h] [rbp+198h]
  __int32 *v99; // [rsp+318h] [rbp+1A0h]
  __int64 v100; // [rsp+320h] [rbp+1A8h]
  unsigned __int32 *v101; // [rsp+328h] [rbp+1B0h]
  __int64 v102; // [rsp+330h] [rbp+1B8h]
  unsigned __int64 *v103; // [rsp+338h] [rbp+1C0h]
  __int64 v104; // [rsp+340h] [rbp+1C8h]
  __int64 *v105; // [rsp+348h] [rbp+1D0h]
  __int64 v106; // [rsp+350h] [rbp+1D8h]
  __int64 *v107; // [rsp+358h] [rbp+1E0h]
  __int64 v108; // [rsp+360h] [rbp+1E8h]
  __int32 *v109; // [rsp+368h] [rbp+1F0h]
  __int64 v110; // [rsp+370h] [rbp+1F8h]
  __int32 *v111; // [rsp+378h] [rbp+200h]
  __int64 v112; // [rsp+380h] [rbp+208h]
  __int32 *v113; // [rsp+388h] [rbp+210h]
  __int64 v114; // [rsp+390h] [rbp+218h]
  __int32 *v115; // [rsp+398h] [rbp+220h]
  __int64 v116; // [rsp+3A0h] [rbp+228h]
  __int32 *v117; // [rsp+3A8h] [rbp+230h]
  __int64 v118; // [rsp+3B0h] [rbp+238h]
  __int32 *v119; // [rsp+3B8h] [rbp+240h]
  __int64 v120; // [rsp+3C0h] [rbp+248h]
  __int64 *v121; // [rsp+3C8h] [rbp+250h]
  __int64 v122; // [rsp+3D0h] [rbp+258h]
  __int64 v123; // [rsp+3D8h] [rbp+260h] BYREF
  char v124; // [rsp+3E0h] [rbp+268h]
  __int128 v125; // [rsp+3E8h] [rbp+270h] BYREF
  int v126; // [rsp+3F8h] [rbp+280h]
  char v127; // [rsp+3FCh] [rbp+284h]
  int v128[4]; // [rsp+400h] [rbp+288h] BYREF
  __int128 v129; // [rsp+410h] [rbp+298h]
  __int64 v130; // [rsp+420h] [rbp+2A8h]
  char v131; // [rsp+428h] [rbp+2B0h]

  LOBYTE(v1) = 0;
  v2 = 0LL;
  v126 = 0;
  v127 = 0;
  v4 = *(_QWORD *)(a1 + 6288);
  v130 = 0LL;
  v5 = 0;
  v131 = 0;
  v6 = 0;
  v123 = 0LL;
  v124 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v63 = 0LL;
  v62 = 0LL;
  v125 = 0LL;
  *(_OWORD *)v128 = 0LL;
  v129 = 0LL;
  if ( v4 )
  {
    v7 = &v54;
    v8 = v4;
    v9 = 6LL;
    do
    {
      v8 += 8LL;
      *(_QWORD *)v7 = _InterlockedExchange64((volatile __int64 *)(v8 + 168), 0LL);
      v7 = (__int128 *)((char *)v7 + 8);
      --v9;
    }
    while ( v9 );
    v10 = -1LL;
    v11 = _InterlockedExchange((volatile __int32 *)(v4 + 224), 0);
    v34 = _InterlockedExchange((volatile __int32 *)(v4 + 228), 0);
    v12 = _InterlockedExchange((volatile __int32 *)(v4 + 232), 0);
    v13 = _InterlockedExchange64((volatile __int64 *)(v4 + 240), 0LL);
    v33 = _InterlockedExchange((volatile __int32 *)(v4 + 264), 0);
    v32 = _InterlockedExchange((volatile __int32 *)(v4 + 268), 0);
    v31 = _InterlockedExchange((volatile __int32 *)(v4 + 272), 0);
    v30 = _InterlockedExchange((volatile __int32 *)(v4 + 276), 0);
    v29 = _InterlockedExchange((volatile __int32 *)(v4 + 280), 0);
    v53 = _InterlockedExchange64((volatile __int64 *)(v4 + 248), 0LL);
    v52 = _InterlockedExchange64((volatile __int64 *)(v4 + 256), -1LL);
    v28 = _InterlockedExchange((volatile __int32 *)(v4 + 284), 0);
    v51 = _InterlockedExchange64((volatile __int64 *)(v4 + 296), 0LL);
    if ( v12 )
    {
      v2 = v13 / v12;
    }
    v14 = *(_QWORD *)(a1 + 16);
    v63 = *(_OWORD *)(a1 + 5128);
    LOBYTE(v1) = RaidDriverGetName(v14, (__int64)&v62);
    v17 = *(__int16 **)(a1 + 6064);
    if ( v17 )
    {
      *(_OWORD *)v128 = *(_OWORD *)(v17 + 12);
      v129 = *(_OWORD *)(v17 + 20);
      v130 = *((_QWORD *)v17 + 7);
      v123 = *((_QWORD *)v17 + 8);
      v125 = *(_OWORD *)(v17 + 2);
      v1 = *((_DWORD *)v17 + 5);
      v126 = v1;
      v5 = *v17;
      v6 = v17[1];
    }
    v18 = 0xD6BF94D5E57A42BDuLL;
    if ( (unsigned int)dword_140177178 > 5 && (LOBYTE(v1) = tlgKeywordOn(v15, 0x400000000000LL, v16, 0LL), (_BYTE)v1) )
    {
      v65 = &v57;
      v57 = 0x1000000LL;
      v67 = &v63;
      v35 = *(_DWORD *)(a1 + 56);
      v69 = &v35;
      v66 = 8LL;
      v68 = 16LL;
      v70 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v71, *((const wchar_t **)&v62 + 1));
      v26 = v5;
      v72 = &v26;
      v73 = 2LL;
      v74 = &v27;
      v22 = -1LL;
      v27 = v6;
      v75 = 2LL;
      do
      {
        ++v22;
      }
      while ( *((_BYTE *)&v125 + v22) != (_BYTE)v20 );
      v78 = v20;
      v76 = &v125;
      v77 = v22 + 1;
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( *((_BYTE *)v128 + v23) != (_BYTE)v20 );
      v81 = v20;
      v80 = v23 + 1;
      v79 = v128;
      do
      {
        ++v10;
      }
      while ( *((_BYTE *)&v123 + v10) != (_BYTE)v20 );
      v84 = v20;
      v82 = &v123;
      v83 = v10 + 1;
      v86 = 4LL;
      v85 = &v36;
      v36 = (unsigned __int64)(((unsigned __int64)v54 * (unsigned __int128)v21) >> 64) >> 23;
      v88 = 4LL;
      v87 = &v37;
      v37 = (unsigned __int64)((*((unsigned __int64 *)&v54 + 1) * (unsigned __int128)v21) >> 64) >> 23;
      v90 = 4LL;
      v89 = &v38;
      v38 = (unsigned __int64)(((unsigned __int64)v55 * (unsigned __int128)v21) >> 64) >> 23;
      v92 = 4LL;
      v91 = &v39;
      v39 = (unsigned __int64)((*((unsigned __int64 *)&v55 + 1) * (unsigned __int128)v21) >> 64) >> 23;
      v94 = 4LL;
      v93 = &v40;
      v40 = (unsigned __int64)(((unsigned __int64)v56 * (unsigned __int128)v21) >> 64) >> 23;
      v96 = 4LL;
      v95 = &v41;
      v97 = &v42;
      v43 = v34;
      v99 = &v43;
      v101 = &v44;
      v103 = &v58;
      v59 = v53;
      v105 = &v59;
      v60 = v52;
      v107 = &v60;
      v45 = v33;
      v109 = &v45;
      v46 = v32;
      v41 = (unsigned __int64)((*((unsigned __int64 *)&v56 + 1) * (unsigned __int128)v21) >> 64) >> 23;
      v42 = v11;
      v98 = 4LL;
      v100 = 4LL;
      v44 = v12;
      v102 = 4LL;
      v58 = v2;
      v104 = 8LL;
      v106 = 8LL;
      v108 = 8LL;
      v110 = 4LL;
      v24 = v51;
      v111 = &v46;
      v47 = v31;
      v113 = &v47;
      v48 = v30;
      v115 = &v48;
      v49 = v29;
      v117 = &v49;
      v50 = v28;
      v119 = &v50;
      v112 = 4LL;
      v61 = (unsigned int)((unsigned __int64)(((unsigned __int64)v51 * (unsigned __int128)v21) >> 64) >> 23);
      v121 = &v61;
      v114 = 4LL;
      v116 = 4LL;
      v118 = 4LL;
      v120 = 4LL;
      v122 = 8LL;
      LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)v128,
                     (unsigned __int8 *)dword_140167A94,
                     v19,
                     v20,
                     0x1Eu,
                     &v64);
      v18 = 0xD6BF94D5E57A42BDuLL;
    }
    else
    {
      v24 = v51;
    }
    if ( (byte_1401784B8 & 4) != 0 )
    {
      LOBYTE(v1) = McTemplateK0qjzshhssqqqqqqqqqxxxqqqqqqx_EtwWriteTransfer(
                     *((_QWORD *)&v54 + 1) / 0x989680uLL,
                     (unsigned __int64)v54 / 0x989680,
                     (unsigned int)((unsigned __int64)(((unsigned __int64)v24 * (unsigned __int128)v18) >> 64) >> 23),
                     *(_DWORD *)(a1 + 56),
                     (__int64)&v63,
                     *((const wchar_t **)&v62 + 1),
                     (const char *)&v125,
                     v5,
                     v6,
                     (const char *)v128,
                     (const char *)&v123,
                     (unsigned __int64)v54 / 0x989680,
                     *((_QWORD *)&v54 + 1) / 0x989680uLL,
                     (unsigned __int64)(((unsigned __int64)v55 * (unsigned __int128)v18) >> 64) >> 23,
                     (unsigned __int64)((*((unsigned __int64 *)&v55 + 1) * (unsigned __int128)v18) >> 64) >> 23,
                     (unsigned __int64)(((unsigned __int64)v56 * (unsigned __int128)v18) >> 64) >> 23,
                     (unsigned __int64)((*((unsigned __int64 *)&v56 + 1) * (unsigned __int128)v18) >> 64) >> 23,
                     v11,
                     v34,
                     v12,
                     v2,
                     v53,
                     v52,
                     v33,
                     v32,
                     v31,
                     v30,
                     v29,
                     v28,
                     (unsigned __int64)(((unsigned __int64)v24 * (unsigned __int128)v18) >> 64) >> 23);
    }
  }
  return v1;
}
