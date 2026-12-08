/*
 * XREFs of PopAccountCbEnergyChange
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 */

int PopAccountCbEnergyChange()
{
  __int64 v0; // rbx
  __int64 *i; // rax
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // rsi
  const CHAR *v5; // rdx
  const CHAR *v6; // r10
  const CHAR *v7; // rdx
  const CHAR *v8; // r10
  char v9; // r11
  const CHAR *v10; // rdx
  const CHAR *v11; // r10
  unsigned __int8 v12; // r11
  const CHAR *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r11
  const CHAR *v16; // rdx
  const CHAR *v17; // r10
  char v18; // r8
  const CHAR *v19; // rdx
  const CHAR *v20; // r10
  unsigned __int8 v21; // r8
  unsigned __int8 v22; // r9
  const CHAR *v23; // rdx
  const CHAR *v24; // r10
  unsigned __int8 v25; // r8
  unsigned __int8 v26; // r11
  const CHAR *v27; // rdx
  const CHAR *v28; // r10
  char v29; // r8
  const CHAR *v30; // rdx
  const CHAR *v31; // r10
  char v32; // r8
  const CHAR *v33; // rdx
  const CHAR *v34; // r10
  char v35; // r8
  const CHAR *v36; // rdx
  const CHAR *v37; // r10
  const CHAR *v38; // rdx
  char v39; // r8
  const CHAR *v40; // r10
  const CHAR *v41; // rdx
  const CHAR *v42; // r10
  const CHAR *v43; // rdx
  __int64 v44; // r9
  unsigned int v45; // eax
  unsigned __int64 v46; // rax
  unsigned __int8 *v47; // rdx
  const CHAR *v48; // rdx
  const CHAR *v49; // r10
  const CHAR *v50; // rdx
  const CHAR *v51; // r10
  char v52; // r11
  const CHAR *v53; // rdx
  const CHAR *v54; // r10
  unsigned __int8 v55; // r11
  const CHAR *v56; // rdx
  __int64 v57; // r9
  __int64 v58; // r11
  const CHAR *v59; // rdx
  const CHAR *v60; // r10
  char v61; // r8
  const CHAR *v62; // rdx
  const CHAR *v63; // r10
  unsigned __int8 v64; // r8
  unsigned __int8 v65; // r9
  const CHAR *v66; // rdx
  const CHAR *v67; // r10
  unsigned __int8 v68; // r8
  unsigned __int8 v69; // r11
  const CHAR *v70; // rdx
  const CHAR *v71; // r10
  char v72; // r8
  const CHAR *v73; // rdx
  const CHAR *v74; // r10
  char v75; // r8
  const CHAR *v76; // rdx
  const CHAR *v77; // r10
  char v78; // r8
  const CHAR *v79; // rdx
  const CHAR *v80; // r10
  const CHAR *v81; // rdx
  char v82; // r8
  const CHAR *v83; // r10
  const CHAR *v84; // rdx
  unsigned int v85; // eax
  unsigned __int64 v86; // rax
  ULONG v88; // [rsp+20h] [rbp-E0h]
  int v89; // [rsp+30h] [rbp-D0h] BYREF
  int v90; // [rsp+34h] [rbp-CCh] BYREF
  int v91; // [rsp+38h] [rbp-C8h] BYREF
  int v92; // [rsp+3Ch] [rbp-C4h] BYREF
  int v93; // [rsp+40h] [rbp-C0h] BYREF
  int v94; // [rsp+44h] [rbp-BCh] BYREF
  int v95; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v96; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v97; // [rsp+58h] [rbp-A8h] BYREF
  int v98; // [rsp+60h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR v99; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v100; // [rsp+90h] [rbp-70h]
  __int64 v101; // [rsp+98h] [rbp-68h]
  _BYTE v102[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v103[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v104[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v105[16]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v106; // [rsp+E0h] [rbp-20h]
  __int64 v107; // [rsp+E8h] [rbp-18h]
  int *v108; // [rsp+F0h] [rbp-10h]
  __int64 v109; // [rsp+F8h] [rbp-8h]
  _BYTE v110[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v111[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v112[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v113[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v114[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v115[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v116[16]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v117[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v118[16]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v119[2]; // [rsp+190h] [rbp+90h] BYREF
  int *v120; // [rsp+1A0h] [rbp+A0h]
  __int64 v121; // [rsp+1A8h] [rbp+A8h]
  int *v122; // [rsp+1B0h] [rbp+B0h]
  __int64 v123; // [rsp+1B8h] [rbp+B8h]
  int *v124; // [rsp+1C0h] [rbp+C0h]
  __int64 v125; // [rsp+1C8h] [rbp+C8h]
  int *v126; // [rsp+1D0h] [rbp+D0h]
  __int64 v127; // [rsp+1D8h] [rbp+D8h]
  int *v128; // [rsp+1E0h] [rbp+E0h]
  __int64 v129; // [rsp+1E8h] [rbp+E8h]
  int *v130; // [rsp+1F0h] [rbp+F0h]
  __int64 v131; // [rsp+1F8h] [rbp+F8h]

  v98 = 0;
  v97 = 0LL;
  v0 = 0LL;
  for ( i = (__int64 *)qword_140F11440; i != &qword_140F11440; i = (__int64 *)*i )
  {
    v0 += i[33];
  }
  v2 = qword_140F11450;
  v3 = 0;
  while ( (__int64 *)v2 != &qword_140F11450 )
  {
    v3 |= *(_DWORD *)(v2 + 192);
    v2 = *(_QWORD *)v2;
  }
  if ( v3 != (_DWORD)xmmword_140F116B0 || v0 != *((_QWORD *)&xmmword_140F116B0 + 1) )
  {
    v4 = v0 - *((_QWORD *)&xmmword_140F116B0 + 1);
    *((_QWORD *)&xmmword_140F116B0 + 1) = v0;
    LODWORD(xmmword_140F116B0) = v3;
    DWORD1(xmmword_140F116B0) = HIDWORD(v97);
    LODWORD(v2) = Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline();
    if ( (_DWORD)v2 )
    {
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        v96 = v0;
        v100 = &v96;
        v5 = "Energy Counter Unavailable";
        if ( (v3 & 1) == 0 )
        {
          v5 = "-";
        }
        v101 = 8LL;
        tlgCreate1Sz_char((__int64)v102, v5);
        v7 = "Relative Capacity Unit";
        if ( (v3 & 2) == 0 )
        {
          v7 = v6;
        }
        tlgCreate1Sz_char((__int64)v103, v7);
        v10 = "FCC Unavailable";
        if ( ((unsigned __int8)v3 & (unsigned __int8)(v9 - 4)) == 0 )
        {
          v10 = v8;
        }
        tlgCreate1Sz_char((__int64)v104, v10);
        v13 = "Capacity Unavailable";
        if ( ((unsigned __int8)v3 & v12) == 0 )
        {
          v13 = v11;
        }
        tlgCreate1Sz_char((__int64)v105, v13);
        v106 = &v97;
        v16 = "AC Power";
        v89 = dword_140F11434;
        v97 = v4;
        v108 = &v89;
        if ( (qword_140F11460 & 1) == 0 )
        {
          v16 = "DC Power";
        }
        v107 = v15;
        v109 = v14;
        tlgCreate1Sz_char((__int64)v110, v16);
        v19 = "Battery Discharging";
        if ( (v18 & 2) == 0 )
        {
          v19 = v17;
        }
        tlgCreate1Sz_char((__int64)v111, v19);
        v23 = "Battery Charging";
        if ( (v21 & v22) == 0 )
        {
          v23 = v20;
        }
        tlgCreate1Sz_char((__int64)v112, v23);
        v27 = "Battery Critical";
        if ( (v25 & v26) == 0 )
        {
          v27 = v24;
        }
        tlgCreate1Sz_char((__int64)v113, v27);
        v30 = "Battery charge limiting mode";
        if ( (v29 & 0x10) == 0 )
        {
          v30 = v28;
        }
        tlgCreate1Sz_char((__int64)v114, v30);
        v33 = "Battery charging state power supply present";
        if ( (v32 & 0x20) == 0 )
        {
          v33 = v31;
        }
        tlgCreate1Sz_char((__int64)v115, v33);
        v36 = "Battery charging state adequate";
        if ( (v35 & 0x40) == 0 )
        {
          v36 = v34;
        }
        tlgCreate1Sz_char((__int64)v116, v36);
        v38 = "Battery trip point supported";
        if ( v39 >= 0 )
        {
          v38 = v37;
        }
        tlgCreate1Sz_char((__int64)v117, v38);
        v41 = "Platform BCL Enabled";
        if ( (word_140F116C0 & 1) == 0 )
        {
          v41 = v40;
        }
        tlgCreate1Sz_char((__int64)v118, v41);
        v43 = "Platform BCL V2 Enabled";
        if ( (word_140F116C0 & 0x100) == 0 )
        {
          v43 = v42;
        }
        tlgCreate1Sz_char((__int64)v119, v43);
        if ( dword_140F114A0 )
        {
          v45 = (((unsigned int)dword_140F114A0 >> 1) + 100 * HIDWORD(qword_140F11460)) / dword_140F114A0;
        }
        else
        {
          v45 = 0;
        }
        v90 = v45;
        v120 = &v90;
        v121 = v44;
        if ( dword_140F114A0 )
        {
          v46 = 100000 * (unsigned __int64)HIDWORD(qword_140F11460) / (unsigned int)dword_140F114A0;
        }
        else
        {
          LODWORD(v46) = 0;
        }
        v91 = v46;
        v47 = (unsigned __int8 *)byte_14004ECE1;
        v93 = dword_140F114A0;
        v122 = &v91;
        v92 = HIDWORD(qword_140F11460);
        v124 = &v92;
        v126 = &v93;
        v94 = dword_140F11468;
        v128 = &v94;
        v95 = dword_140F1146C;
        v130 = &v95;
        v88 = 25;
        v131 = v44;
LABEL_80:
        v123 = v44;
        v125 = v44;
        v127 = v44;
        v129 = v44;
        LODWORD(v2) = tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, v47, 0LL, 0LL, v88, &v99);
      }
    }
    else if ( (unsigned int)dword_140E075F8 > 5 )
    {
      v97 = v0;
      v100 = &v97;
      v48 = "Energy Counter Unavailable";
      if ( (v3 & 1) == 0 )
      {
        v48 = "-";
      }
      v101 = 8LL;
      tlgCreate1Sz_char((__int64)v102, v48);
      v50 = "Relative Capacity Unit";
      if ( (v3 & 2) == 0 )
      {
        v50 = v49;
      }
      tlgCreate1Sz_char((__int64)v103, v50);
      v53 = "FCC Unavailable";
      if ( ((unsigned __int8)v3 & (unsigned __int8)(v52 - 4)) == 0 )
      {
        v53 = v51;
      }
      tlgCreate1Sz_char((__int64)v104, v53);
      v56 = "Capacity Unavailable";
      if ( ((unsigned __int8)v3 & v55) == 0 )
      {
        v56 = v54;
      }
      tlgCreate1Sz_char((__int64)v105, v56);
      v106 = &v96;
      v59 = "AC Power";
      v95 = dword_140F11434;
      v96 = v4;
      v108 = &v95;
      if ( (qword_140F11460 & 1) == 0 )
      {
        v59 = "DC Power";
      }
      v107 = v58;
      v109 = v57;
      tlgCreate1Sz_char((__int64)v110, v59);
      v62 = "Battery Discharging";
      if ( (v61 & 2) == 0 )
      {
        v62 = v60;
      }
      tlgCreate1Sz_char((__int64)v111, v62);
      v66 = "Battery Charging";
      if ( (v64 & v65) == 0 )
      {
        v66 = v63;
      }
      tlgCreate1Sz_char((__int64)v112, v66);
      v70 = "Battery Critical";
      if ( (v68 & v69) == 0 )
      {
        v70 = v67;
      }
      tlgCreate1Sz_char((__int64)v113, v70);
      v73 = "Battery charge limiting mode";
      if ( (v72 & 0x10) == 0 )
      {
        v73 = v71;
      }
      tlgCreate1Sz_char((__int64)v114, v73);
      v76 = "Battery charging state power supply present";
      if ( (v75 & 0x20) == 0 )
      {
        v76 = v74;
      }
      tlgCreate1Sz_char((__int64)v115, v76);
      v79 = "Battery charging state adequate";
      if ( (v78 & 0x40) == 0 )
      {
        v79 = v77;
      }
      tlgCreate1Sz_char((__int64)v116, v79);
      v81 = "Battery trip point supported";
      if ( v82 >= 0 )
      {
        v81 = v80;
      }
      tlgCreate1Sz_char((__int64)v117, v81);
      v84 = "Platform BCL Enabled";
      if ( (word_140F116C0 & 1) == 0 )
      {
        v84 = v83;
      }
      tlgCreate1Sz_char((__int64)v118, v84);
      if ( dword_140F114A0 )
      {
        v85 = (((unsigned int)dword_140F114A0 >> 1) + 100 * HIDWORD(qword_140F11460)) / dword_140F114A0;
      }
      else
      {
        v85 = 0;
      }
      v94 = v85;
      v119[0] = &v94;
      v119[1] = v44;
      if ( dword_140F114A0 )
      {
        v86 = 100000 * (unsigned __int64)HIDWORD(qword_140F11460) / (unsigned int)dword_140F114A0;
      }
      else
      {
        LODWORD(v86) = 0;
      }
      v93 = v86;
      v47 = (unsigned __int8 *)&dword_14004F1B4;
      v121 = v44;
      v120 = &v93;
      v92 = HIDWORD(qword_140F11460);
      v122 = &v92;
      v124 = &v91;
      v90 = dword_140F11468;
      v126 = &v90;
      v89 = dword_140F1146C;
      v128 = &v89;
      v88 = 24;
      v91 = dword_140F114A0;
      goto LABEL_80;
    }
  }
  return v2;
}
