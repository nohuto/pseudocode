/*
 * XREFs of StorpTelemetryLogUnitDeviceStatisticsCriticalData
 * Callers:
 *     StorpTelemetrySendUnitDeviceStatistics
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall StorpTelemetryLogUnitDeviceStatisticsCriticalData(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v7; // r10
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r11d
  __int16 *v12; // rax
  __int16 v13; // cx
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rax
  int v26; // edx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  char v32; // [rsp+38h] [rbp-D0h] BYREF
  char v33; // [rsp+39h] [rbp-CFh] BYREF
  char v34; // [rsp+3Ah] [rbp-CEh] BYREF
  char v35; // [rsp+3Bh] [rbp-CDh] BYREF
  int v36; // [rsp+3Ch] [rbp-CCh] BYREF
  int v37; // [rsp+40h] [rbp-C8h] BYREF
  int v38; // [rsp+44h] [rbp-C4h] BYREF
  int v39; // [rsp+48h] [rbp-C0h] BYREF
  int v40; // [rsp+4Ch] [rbp-BCh] BYREF
  int v41; // [rsp+50h] [rbp-B8h] BYREF
  int v42; // [rsp+54h] [rbp-B4h] BYREF
  int v43; // [rsp+58h] [rbp-B0h] BYREF
  int v44; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v45; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+70h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+78h] [rbp-90h] BYREF
  __int64 v49; // [rsp+98h] [rbp-70h]
  __int64 v50; // [rsp+A0h] [rbp-68h]
  __int64 v51; // [rsp+A8h] [rbp-60h]
  __int64 v52; // [rsp+B0h] [rbp-58h]
  int *v53; // [rsp+B8h] [rbp-50h]
  __int64 v54; // [rsp+C0h] [rbp-48h]
  char *v55; // [rsp+C8h] [rbp-40h]
  __int64 v56; // [rsp+D0h] [rbp-38h]
  char *v57; // [rsp+D8h] [rbp-30h]
  __int64 v58; // [rsp+E0h] [rbp-28h]
  char *v59; // [rsp+E8h] [rbp-20h]
  __int64 v60; // [rsp+F0h] [rbp-18h]
  char v61[16]; // [rsp+F8h] [rbp-10h] BYREF
  char v62[16]; // [rsp+108h] [rbp+0h] BYREF
  char v63[16]; // [rsp+118h] [rbp+10h] BYREF
  char v64[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v65; // [rsp+138h] [rbp+30h]
  __int64 v66; // [rsp+140h] [rbp+38h]
  int *v67; // [rsp+148h] [rbp+40h]
  __int64 v68; // [rsp+150h] [rbp+48h]
  _DWORD *v69; // [rsp+158h] [rbp+50h]
  __int64 v70; // [rsp+160h] [rbp+58h]
  _QWORD *v71; // [rsp+168h] [rbp+60h]
  _DWORD v72[2]; // [rsp+170h] [rbp+68h] BYREF
  int *v73; // [rsp+178h] [rbp+70h]
  __int64 v74; // [rsp+180h] [rbp+78h]
  int *v75; // [rsp+188h] [rbp+80h]
  __int64 v76; // [rsp+190h] [rbp+88h]
  __int64 *v77; // [rsp+198h] [rbp+90h]
  __int64 v78; // [rsp+1A0h] [rbp+98h]
  _DWORD *v79; // [rsp+1A8h] [rbp+A0h]
  __int64 v80; // [rsp+1B0h] [rbp+A8h]
  __int64 v81; // [rsp+1B8h] [rbp+B0h]
  _DWORD v82[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v83; // [rsp+1C8h] [rbp+C0h]
  __int64 v84; // [rsp+1D0h] [rbp+C8h]
  __int64 v85; // [rsp+1D8h] [rbp+D0h]
  _DWORD v86[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  _DWORD *v87; // [rsp+1E8h] [rbp+E0h]
  __int64 v88; // [rsp+1F0h] [rbp+E8h]
  __int64 v89; // [rsp+1F8h] [rbp+F0h]
  _DWORD v90[2]; // [rsp+200h] [rbp+F8h] BYREF
  int *v91; // [rsp+208h] [rbp+100h]
  __int64 v92; // [rsp+210h] [rbp+108h]
  int *v93; // [rsp+218h] [rbp+110h]
  __int64 v94; // [rsp+220h] [rbp+118h]
  _DWORD *v95; // [rsp+228h] [rbp+120h]
  __int64 v96; // [rsp+230h] [rbp+128h]
  __int64 v97; // [rsp+238h] [rbp+130h]
  _DWORD v98[2]; // [rsp+240h] [rbp+138h] BYREF
  char *v99; // [rsp+248h] [rbp+140h]
  __int64 v100; // [rsp+250h] [rbp+148h]
  _DWORD *v101; // [rsp+258h] [rbp+150h]
  __int64 v102; // [rsp+260h] [rbp+158h]
  _QWORD *v103; // [rsp+268h] [rbp+160h]
  _DWORD v104[2]; // [rsp+270h] [rbp+168h] BYREF
  int *v105; // [rsp+278h] [rbp+170h]
  __int64 v106; // [rsp+280h] [rbp+178h]
  int *v107; // [rsp+288h] [rbp+180h]
  __int64 v108; // [rsp+290h] [rbp+188h]
  __int64 *v109; // [rsp+298h] [rbp+190h]
  __int64 v110; // [rsp+2A0h] [rbp+198h]
  _DWORD *v111; // [rsp+2A8h] [rbp+1A0h]
  __int64 v112; // [rsp+2B0h] [rbp+1A8h]
  __int64 v113; // [rsp+2B8h] [rbp+1B0h]
  _DWORD v114[2]; // [rsp+2C0h] [rbp+1B8h] BYREF
  int *v115; // [rsp+2C8h] [rbp+1C0h]
  __int64 v116; // [rsp+2D0h] [rbp+1C8h]
  _UNKNOWN *retaddr; // [rsp+2F0h] [rbp+1E8h] BYREF

  v3 = &retaddr;
  ++g_StorpTraceLoggingCriticalEventsLogged;
  if ( (unsigned int)dword_140177178 > 5 )
  {
    LOBYTE(v3) = tlgKeywordOn(a1, 0x800000000000LL, a3, a2);
    if ( (_BYTE)v3 )
    {
      v5 = *(_QWORD *)(v4 + 24);
      v50 = 16LL;
      v52 = 16LL;
      v49 = v5 + 5128;
      v51 = v4 + 2104;
      v38 = *(_DWORD *)(v5 + 56);
      v53 = &v38;
      v32 = *(_BYTE *)(v4 + 104);
      v55 = &v32;
      v33 = *(_BYTE *)(v4 + 105);
      v57 = &v33;
      v34 = *(_BYTE *)(v4 + 106);
      v59 = &v34;
      v54 = 4LL;
      v56 = 1LL;
      v58 = 1LL;
      v60 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v61, *(const wchar_t **)(v5 + 4784));
      tlgCreate1Sz_char((__int64)v62, (char *)(v6 + 168));
      tlgCreate1Sz_char((__int64)v63, (char *)(v7 + 177));
      tlgCreate1Sz_char((__int64)v64, (char *)(v8 + 242));
      v65 = &v46;
      v12 = *(__int16 **)v10;
      v46 = *(_QWORD *)&g_SystemUptime_s;
      v66 = 8LL;
      v13 = *v12;
      v67 = &v37;
      LOWORD(v37) = v13;
      v14 = *(_QWORD **)(v10 + 8);
      v69 = v72;
      v72[0] = *(unsigned __int16 *)(v10 + 64);
      v68 = 2LL;
      v70 = 2LL;
      v71 = v14;
      v72[1] = v11;
      v15 = v14[1];
      if ( v15 >= 0 || (v15 & 0x4000000000000000LL) == 0 )
      {
        LODWORD(v15) = -1;
      }
      v39 = v15;
      v73 = &v39;
      v74 = 4LL;
      v16 = v14[2];
      if ( v16 >= 0 || (v16 & 0x4000000000000000LL) == 0 )
      {
        LODWORD(v16) = -1;
      }
      v40 = v16;
      v75 = &v40;
      v76 = 4LL;
      v17 = v14[9];
      if ( v17 < 0 && (v17 & 0x4000000000000000LL) != 0 )
      {
        v18 = (unsigned __int16)v17;
      }
      else
      {
        v18 = -1LL;
      }
      v47 = v18;
      v19 = *(_QWORD *)(v10 + 32);
      v77 = &v47;
      v79 = v82;
      v81 = *(_QWORD *)(v10 + 16);
      v82[0] = *(unsigned __int16 *)(v10 + 66);
      v83 = v86;
      v85 = *(_QWORD *)(v10 + 24);
      v86[0] = *(unsigned __int16 *)(v10 + 68);
      v87 = v90;
      v90[0] = *(unsigned __int16 *)(v10 + 70);
      v78 = 8LL;
      v80 = 2LL;
      v82[1] = v11;
      v84 = 2LL;
      v86[1] = v11;
      v88 = 2LL;
      v89 = v19;
      v90[1] = v11;
      v20 = *(_QWORD *)(v19 + 8);
      if ( v20 >= 0 || (v20 & 0x4000000000000000LL) == 0 )
      {
        LODWORD(v20) = -1;
      }
      v41 = v20;
      v91 = &v41;
      v92 = 4LL;
      v21 = *(_QWORD *)(v19 + 16);
      if ( v21 >= 0 || (v21 & 0x4000000000000000LL) == 0 )
      {
        LODWORD(v21) = -1;
      }
      v22 = *(_QWORD *)(v10 + 40);
      v42 = v21;
      v93 = &v42;
      v95 = v98;
      v98[0] = *(unsigned __int16 *)(v10 + 72);
      v94 = 4LL;
      v96 = 2LL;
      v97 = v22;
      v98[1] = v11;
      v23 = *(_QWORD *)(v22 + 8);
      if ( v23 >= 0 || (v23 & 0x4000000000000000LL) == 0 )
      {
        LOBYTE(v23) = -1;
      }
      v24 = *(_QWORD **)(v10 + 48);
      v35 = v23;
      v99 = &v35;
      v101 = v104;
      v104[0] = *(unsigned __int16 *)(v10 + 74);
      v100 = 1LL;
      v102 = 2LL;
      v103 = v24;
      v104[1] = v11;
      v25 = v24[1];
      if ( v25 >= 0 || (v26 = (unsigned __int8)v25, (v25 & 0x4000000000000000LL) == 0) )
      {
        v26 = -1;
      }
      v43 = v26;
      v105 = &v43;
      v106 = 4LL;
      v27 = v24[2];
      if ( v27 >= 0 || (v27 & 0x4000000000000000LL) == 0 )
      {
        LODWORD(v27) = -1;
      }
      v44 = v27;
      v107 = &v44;
      v108 = 4LL;
      v28 = v24[3];
      if ( v28 >= 0 || (v28 & 0x4000000000000000LL) == 0 )
      {
        LODWORD(v28) = -1;
      }
      v29 = *(_QWORD *)(v10 + 56);
      LODWORD(v45) = v28;
      v109 = &v45;
      v111 = v114;
      v114[0] = *(unsigned __int16 *)(v10 + 76);
      v110 = 4LL;
      v112 = 2LL;
      v113 = v29;
      v114[1] = v11;
      v30 = *(_QWORD *)(v29 + 8);
      if ( v30 >= 0 || (v30 & 0x4000000000000000LL) == 0 )
      {
        LOBYTE(v30) = -1;
      }
      LOBYTE(v36) = v30;
      v116 = 1LL;
      v115 = &v36;
      LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(v29, (unsigned __int8 *)dword_140168F8A, v9, v10, 0x26u, &v48);
    }
  }
  return (char)v3;
}
