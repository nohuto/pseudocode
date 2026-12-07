/*
 * XREFs of PopAccountBatteryEnergyChange
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 */

NTSTATUS __fastcall PopAccountBatteryEnergyChange(__int64 a1)
{
  int v1; // r11d
  __int64 v2; // r15
  unsigned __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // r10
  __int64 v7; // rdi
  NTSTATUS result; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  const CHAR *v11; // rdx
  int v12; // eax
  const CHAR *v13; // r8
  const CHAR *v14; // rdx
  const CHAR *v15; // r8
  const CHAR *v16; // rdx
  const CHAR *v17; // r8
  const CHAR *v18; // rdx
  unsigned __int8 v19; // r9
  const CHAR *v20; // rdx
  __int64 v21; // r9
  bool v22; // zf
  const CHAR *v23; // r8
  const CHAR *v24; // rdx
  const CHAR *v25; // r8
  const CHAR *v26; // rdx
  const CHAR *v27; // r8
  unsigned __int8 v28; // r9
  const CHAR *v29; // rdx
  const CHAR *v30; // r8
  const CHAR *v31; // rdx
  const CHAR *v32; // r8
  const CHAR *v33; // rdx
  const CHAR *v34; // r8
  const CHAR *v35; // rdx
  const CHAR *v36; // r8
  const CHAR *v37; // rdx
  const CHAR *v38; // r8
  const CHAR *v39; // rdx
  const CHAR *v40; // r8
  const CHAR *v41; // rdx
  unsigned __int64 v42; // r8
  unsigned int v43; // eax
  __int64 v44; // r9
  unsigned __int64 v45; // rax
  char *v46; // rdx
  const CHAR *v47; // rdx
  int v48; // eax
  const CHAR *v49; // r8
  const CHAR *v50; // rdx
  const CHAR *v51; // r8
  const CHAR *v52; // rdx
  const CHAR *v53; // r8
  const CHAR *v54; // rdx
  unsigned __int8 v55; // r9
  const CHAR *v56; // rdx
  __int64 v57; // r9
  const CHAR *v58; // r8
  const CHAR *v59; // rdx
  const CHAR *v60; // r8
  const CHAR *v61; // rdx
  const CHAR *v62; // r8
  unsigned __int8 v63; // r9
  const CHAR *v64; // rdx
  const CHAR *v65; // r8
  const CHAR *v66; // rdx
  const CHAR *v67; // r8
  const CHAR *v68; // rdx
  const CHAR *v69; // r8
  const CHAR *v70; // rdx
  const CHAR *v71; // r8
  const CHAR *v72; // rdx
  const CHAR *v73; // r8
  const CHAR *v74; // rdx
  unsigned __int64 v75; // r8
  unsigned int v76; // eax
  __int64 v77; // r9
  unsigned __int64 v78; // rax
  ULONG v79; // [rsp+20h] [rbp-E0h]
  int v80; // [rsp+30h] [rbp-D0h] BYREF
  int v81; // [rsp+34h] [rbp-CCh] BYREF
  int v82; // [rsp+38h] [rbp-C8h] BYREF
  int v83; // [rsp+3Ch] [rbp-C4h] BYREF
  int v84; // [rsp+40h] [rbp-C0h] BYREF
  int v85; // [rsp+44h] [rbp-BCh] BYREF
  int v86; // [rsp+48h] [rbp-B8h] BYREF
  int v87; // [rsp+4Ch] [rbp-B4h] BYREF
  int v88; // [rsp+50h] [rbp-B0h] BYREF
  int v89; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v90; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v91[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v92; // [rsp+70h] [rbp-90h] BYREF
  int *v93; // [rsp+90h] [rbp-70h]
  __int64 v94; // [rsp+98h] [rbp-68h]
  __int64 v95; // [rsp+A0h] [rbp-60h]
  int v96; // [rsp+A8h] [rbp-58h] BYREF
  int v97; // [rsp+ACh] [rbp-54h]
  __int64 *v98; // [rsp+B0h] [rbp-50h]
  __int64 v99; // [rsp+B8h] [rbp-48h]
  _BYTE v100[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v101[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v102[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v103[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v104; // [rsp+100h] [rbp+0h]
  __int64 v105; // [rsp+108h] [rbp+8h]
  int *v106; // [rsp+110h] [rbp+10h]
  __int64 v107; // [rsp+118h] [rbp+18h]
  int *v108; // [rsp+120h] [rbp+20h]
  __int64 v109; // [rsp+128h] [rbp+28h]
  int *v110; // [rsp+130h] [rbp+30h]
  __int64 v111; // [rsp+138h] [rbp+38h]
  int *v112; // [rsp+140h] [rbp+40h]
  __int64 v113; // [rsp+148h] [rbp+48h]
  _BYTE v114[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v115[16]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v116[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v117[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v118[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v119[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v120[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v121[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v122[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v123[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v124; // [rsp+1F0h] [rbp+F0h]
  __int64 v125; // [rsp+1F8h] [rbp+F8h]
  int *v126; // [rsp+200h] [rbp+100h]
  __int64 v127; // [rsp+208h] [rbp+108h]
  int *v128; // [rsp+210h] [rbp+110h]
  __int64 v129; // [rsp+218h] [rbp+118h]
  int *v130; // [rsp+220h] [rbp+120h]
  __int64 v131; // [rsp+228h] [rbp+128h]
  int *v132; // [rsp+230h] [rbp+130h]
  __int64 v133; // [rsp+238h] [rbp+138h]
  int *v134; // [rsp+240h] [rbp+140h]
  __int64 v135; // [rsp+248h] [rbp+148h]

  v1 = *(_DWORD *)(a1 + 256);
  v2 = *(unsigned int *)(a1 + 272);
  v4 = *(unsigned int *)(a1 + 276);
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 264);
  LODWORD(v7) = *(_DWORD *)(a1 + 272);
  *(_DWORD *)(a1 + 256) = 0;
  if ( (*(_DWORD *)(a1 + 112) & 0x40000000) != 0 )
  {
    *(_DWORD *)(a1 + 256) = 2;
    result = STATUS_WAIT_2;
  }
  else
  {
    v9 = *(unsigned int *)(a1 + 128);
    if ( (unsigned int)(v9 - 1) > 0xFFFFFFFD )
    {
      *(_QWORD *)(a1 + 272) = 0LL;
      result = 4;
      *(_DWORD *)(a1 + 256) = 4;
    }
    else
    {
      v10 = *(unsigned int *)(a1 + 168);
      if ( (_DWORD)v10 == -1 )
      {
        *(_DWORD *)(a1 + 256) = 8;
        result = 8;
      }
      else if ( (_DWORD)v4 )
      {
        if ( (_DWORD)v4 != (_DWORD)v9 )
        {
          *(_DWORD *)(a1 + 276) = v9;
          v7 = v9 * (unsigned int)(100000 * v2 / v4) / 100000;
        }
        v5 = v10 - (unsigned int)v7;
        *(_DWORD *)(a1 + 272) = v10;
        *(_QWORD *)(a1 + 264) += v5;
        result = 0;
      }
      else
      {
        *(_DWORD *)(a1 + 276) = v9;
        *(_DWORD *)(a1 + 256) = 1;
        result = STATUS_WAIT_1;
        *(_DWORD *)(a1 + 272) = v10;
      }
    }
  }
  if ( result != v1 || *(_QWORD *)(a1 + 264) != v6 )
  {
    result = Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline();
    if ( result )
    {
      if ( (unsigned int)dword_140E075F8 <= 5 )
      {
        return result;
      }
      v94 = 2LL;
      v93 = &v96;
      v11 = "Energy Counter Unavailable";
      v95 = *(_QWORD *)(a1 + 40);
      v96 = *(unsigned __int16 *)(a1 + 32);
      v90 = *(_QWORD *)(a1 + 264);
      v98 = &v90;
      v12 = *(_DWORD *)(a1 + 256);
      v97 = 0;
      if ( (v12 & 1) == 0 )
      {
        v11 = "-";
      }
      v99 = 8LL;
      tlgCreate1Sz_char((__int64)v100, v11);
      v14 = "Relative Capacity Unit";
      if ( (*(_DWORD *)(a1 + 256) & 2) == 0 )
      {
        v14 = v13;
      }
      tlgCreate1Sz_char((__int64)v101, v14);
      v16 = "FCC Unavailable";
      if ( (*(_DWORD *)(a1 + 256) & 4) == 0 )
      {
        v16 = v15;
      }
      tlgCreate1Sz_char((__int64)v102, v16);
      v18 = "Capacity Unavailable";
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 256) & v19) == 0 )
      {
        v18 = v17;
      }
      tlgCreate1Sz_char((__int64)v103, v18);
      v91[0] = v5;
      v104 = v91;
      v20 = "AC Power";
      v105 = v21;
      v106 = &v80;
      v80 = v2;
      v108 = &v81;
      v110 = &v82;
      v83 = dword_140F11434;
      v112 = &v83;
      v22 = (*(_DWORD *)(a1 + 164) & 1) == 0;
      v107 = 4LL;
      if ( v22 )
      {
        v20 = "DC Power";
      }
      v81 = v7;
      v109 = 4LL;
      v82 = v4;
      v111 = 4LL;
      v113 = 4LL;
      tlgCreate1Sz_char((__int64)v114, v20);
      v24 = "Battery Discharging";
      if ( (*(_DWORD *)(a1 + 164) & 2) == 0 )
      {
        v24 = v23;
      }
      tlgCreate1Sz_char((__int64)v115, v24);
      v26 = "Battery Charging";
      if ( (*(_DWORD *)(a1 + 164) & 4) == 0 )
      {
        v26 = v25;
      }
      tlgCreate1Sz_char((__int64)v116, v26);
      v29 = "Battery Critical";
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 164) & v28) == 0 )
      {
        v29 = v27;
      }
      tlgCreate1Sz_char((__int64)v117, v29);
      v31 = "Battery charge limiting mode";
      if ( (*(_DWORD *)(a1 + 164) & 0x10) == 0 )
      {
        v31 = v30;
      }
      tlgCreate1Sz_char((__int64)v118, v31);
      v33 = "Battery charging state power supply present";
      if ( (*(_DWORD *)(a1 + 164) & 0x20) == 0 )
      {
        v33 = v32;
      }
      tlgCreate1Sz_char((__int64)v119, v33);
      v35 = "Battery charging state adequate";
      if ( (*(_DWORD *)(a1 + 164) & 0x40) == 0 )
      {
        v35 = v34;
      }
      tlgCreate1Sz_char((__int64)v120, v35);
      v37 = "Battery trip point supported";
      if ( (*(_DWORD *)(a1 + 164) & 0x80u) == 0 )
      {
        v37 = v36;
      }
      tlgCreate1Sz_char((__int64)v121, v37);
      v39 = "Platform BCL Enabled";
      if ( (word_140F116C0 & 1) == 0 )
      {
        v39 = v38;
      }
      tlgCreate1Sz_char((__int64)v122, v39);
      v41 = "Platform BCL V2 Enabled";
      if ( (word_140F116C0 & 0x100) == 0 )
      {
        v41 = v40;
      }
      tlgCreate1Sz_char((__int64)v123, v41);
      v42 = *(unsigned int *)(a1 + 128);
      if ( (_DWORD)v42 )
      {
        v43 = (((unsigned int)v42 >> 1) + 100 * *(_DWORD *)(a1 + 168)) / (unsigned int)v42;
      }
      else
      {
        v43 = 0;
      }
      v44 = *(unsigned int *)(a1 + 168);
      v84 = v43;
      v124 = &v84;
      v125 = 4LL;
      if ( (_DWORD)v42 )
      {
        v45 = 100000 * v44 / v42;
      }
      else
      {
        LODWORD(v45) = 0;
      }
      v85 = v45;
      v46 = byte_14004F5ED;
      v86 = v44;
      v126 = &v85;
      v128 = &v86;
      v130 = &v87;
      v88 = *(_DWORD *)(a1 + 172);
      v132 = &v88;
      v89 = *(_DWORD *)(a1 + 176);
      v134 = &v89;
      v79 = 30;
      v87 = v42;
      v135 = 4LL;
    }
    else
    {
      if ( (unsigned int)dword_140E075F8 <= 5 )
      {
        return result;
      }
      v94 = 2LL;
      v93 = &v96;
      v47 = "Energy Counter Unavailable";
      v95 = *(_QWORD *)(a1 + 40);
      v96 = *(unsigned __int16 *)(a1 + 32);
      v91[0] = *(_QWORD *)(a1 + 264);
      v98 = v91;
      v48 = *(_DWORD *)(a1 + 256);
      v97 = 0;
      if ( (v48 & 1) == 0 )
      {
        v47 = "-";
      }
      v99 = 8LL;
      tlgCreate1Sz_char((__int64)v100, v47);
      v50 = "Relative Capacity Unit";
      if ( (*(_DWORD *)(a1 + 256) & 2) == 0 )
      {
        v50 = v49;
      }
      tlgCreate1Sz_char((__int64)v101, v50);
      v52 = "FCC Unavailable";
      if ( (*(_DWORD *)(a1 + 256) & 4) == 0 )
      {
        v52 = v51;
      }
      tlgCreate1Sz_char((__int64)v102, v52);
      v54 = "Capacity Unavailable";
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 256) & v55) == 0 )
      {
        v54 = v53;
      }
      tlgCreate1Sz_char((__int64)v103, v54);
      v90 = v5;
      v104 = &v90;
      v56 = "AC Power";
      v105 = v57;
      v106 = &v89;
      v89 = v2;
      v108 = &v88;
      v110 = &v87;
      v86 = dword_140F11434;
      v112 = &v86;
      v22 = (*(_DWORD *)(a1 + 164) & 1) == 0;
      v107 = 4LL;
      if ( v22 )
      {
        v56 = "DC Power";
      }
      v88 = v7;
      v109 = 4LL;
      v87 = v4;
      v111 = 4LL;
      v113 = 4LL;
      tlgCreate1Sz_char((__int64)v114, v56);
      v59 = "Battery Discharging";
      if ( (*(_DWORD *)(a1 + 164) & 2) == 0 )
      {
        v59 = v58;
      }
      tlgCreate1Sz_char((__int64)v115, v59);
      v61 = "Battery Charging";
      if ( (*(_DWORD *)(a1 + 164) & 4) == 0 )
      {
        v61 = v60;
      }
      tlgCreate1Sz_char((__int64)v116, v61);
      v64 = "Battery Critical";
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 164) & v63) == 0 )
      {
        v64 = v62;
      }
      tlgCreate1Sz_char((__int64)v117, v64);
      v66 = "Battery charge limiting mode";
      if ( (*(_DWORD *)(a1 + 164) & 0x10) == 0 )
      {
        v66 = v65;
      }
      tlgCreate1Sz_char((__int64)v118, v66);
      v68 = "Battery charging state power supply present";
      if ( (*(_DWORD *)(a1 + 164) & 0x20) == 0 )
      {
        v68 = v67;
      }
      tlgCreate1Sz_char((__int64)v119, v68);
      v70 = "Battery charging state adequate";
      if ( (*(_DWORD *)(a1 + 164) & 0x40) == 0 )
      {
        v70 = v69;
      }
      tlgCreate1Sz_char((__int64)v120, v70);
      v72 = "Battery trip point supported";
      if ( (*(_DWORD *)(a1 + 164) & 0x80u) == 0 )
      {
        v72 = v71;
      }
      tlgCreate1Sz_char((__int64)v121, v72);
      v74 = "Platform BCL Enabled";
      if ( (word_140F116C0 & 1) == 0 )
      {
        v74 = v73;
      }
      tlgCreate1Sz_char((__int64)v122, v74);
      v75 = *(unsigned int *)(a1 + 128);
      if ( (_DWORD)v75 )
      {
        v76 = (((unsigned int)v75 >> 1) + 100 * *(_DWORD *)(a1 + 168)) / (unsigned int)v75;
      }
      else
      {
        v76 = 0;
      }
      v77 = *(unsigned int *)(a1 + 168);
      v85 = v76;
      v123[0] = &v85;
      v123[1] = 4LL;
      if ( (_DWORD)v75 )
      {
        v78 = 100000 * v77 / v75;
      }
      else
      {
        LODWORD(v78) = 0;
      }
      v84 = v78;
      v46 = byte_14004EF30;
      v125 = 4LL;
      v124 = &v84;
      v126 = &v83;
      v128 = &v82;
      v81 = *(_DWORD *)(a1 + 172);
      v130 = &v81;
      v80 = *(_DWORD *)(a1 + 176);
      v132 = &v80;
      v79 = 29;
      v83 = v77;
      v82 = v75;
    }
    v127 = 4LL;
    v129 = 4LL;
    v131 = 4LL;
    v133 = 4LL;
    return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)v46, 0LL, 0LL, v79, &v92);
  }
  return result;
}
