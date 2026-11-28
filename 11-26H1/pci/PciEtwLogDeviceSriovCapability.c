/*
 * XREFs of PciEtwLogDeviceSriovCapability @ 0x14002F574
 * Callers:
 *     ExpressProcessSriovCapability @ 0x14007F7EC (ExpressProcessSriovCapability.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     ExpressDetermineSlotNumber @ 0x140017690 (ExpressDetermineSlotNumber.c)
 *     ExpressBridgeDetermineSlotNumber @ 0x1400239B8 (ExpressBridgeDetermineSlotNumber.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 */

BOOLEAN __fastcall PciEtwLogDeviceSriovCapability(__int64 a1)
{
  BOOLEAN result; // al
  __int64 v3; // rcx
  int v4; // eax
  int v5; // r11d
  __int64 v6; // r8
  int v7; // r10d
  int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  bool v18; // zf
  __int64 v19; // rdx
  __int16 v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v22[2]; // [rsp+4Ch] [rbp-BCh] BYREF
  _DWORD v23[2]; // [rsp+4Eh] [rbp-BAh] BYREF
  _QWORD v24[6]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int8 v25[64]; // [rsp+88h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD *v27; // [rsp+D8h] [rbp-30h]
  __int64 v28; // [rsp+E0h] [rbp-28h]
  char *v29; // [rsp+E8h] [rbp-20h]
  __int64 v30; // [rsp+F0h] [rbp-18h]
  char *v31; // [rsp+F8h] [rbp-10h]
  __int64 v32; // [rsp+100h] [rbp-8h]
  char *v33; // [rsp+108h] [rbp+0h]
  __int64 v34; // [rsp+110h] [rbp+8h]
  char *v35; // [rsp+118h] [rbp+10h]
  __int64 v36; // [rsp+120h] [rbp+18h]
  int *v37; // [rsp+128h] [rbp+20h]
  __int64 v38; // [rsp+130h] [rbp+28h]
  char *v39; // [rsp+138h] [rbp+30h]
  __int64 v40; // [rsp+140h] [rbp+38h]
  _BYTE *v41; // [rsp+148h] [rbp+40h]
  __int64 v42; // [rsp+150h] [rbp+48h]
  _DWORD *v43; // [rsp+158h] [rbp+50h]
  __int64 v44; // [rsp+160h] [rbp+58h]
  char *v45; // [rsp+168h] [rbp+60h]
  __int64 v46; // [rsp+170h] [rbp+68h]
  __int16 *v47; // [rsp+178h] [rbp+70h]
  __int64 v48; // [rsp+180h] [rbp+78h]
  unsigned __int8 *v49; // [rsp+188h] [rbp+80h]
  __int64 v50; // [rsp+190h] [rbp+88h]
  unsigned __int8 *v51; // [rsp+198h] [rbp+90h]
  __int64 v52; // [rsp+1A0h] [rbp+98h]
  unsigned __int8 *v53; // [rsp+1A8h] [rbp+A0h]
  __int64 v54; // [rsp+1B0h] [rbp+A8h]
  unsigned __int8 *v55; // [rsp+1B8h] [rbp+B0h]
  __int64 v56; // [rsp+1C0h] [rbp+B8h]
  unsigned __int8 *v57; // [rsp+1C8h] [rbp+C0h]
  __int64 v58; // [rsp+1D0h] [rbp+C8h]
  unsigned __int8 *v59; // [rsp+1D8h] [rbp+D0h]
  __int64 v60; // [rsp+1E0h] [rbp+D8h]
  unsigned __int8 *v61; // [rsp+1E8h] [rbp+E0h]
  __int64 v62; // [rsp+1F0h] [rbp+E8h]
  unsigned __int8 *v63; // [rsp+1F8h] [rbp+F0h]
  __int64 v64; // [rsp+200h] [rbp+F8h]
  unsigned __int8 *v65; // [rsp+208h] [rbp+100h]
  __int64 v66; // [rsp+210h] [rbp+108h]
  unsigned __int8 *v67; // [rsp+218h] [rbp+110h]
  __int64 v68; // [rsp+220h] [rbp+118h]
  unsigned __int8 *v69; // [rsp+228h] [rbp+120h]
  __int64 v70; // [rsp+230h] [rbp+128h]
  unsigned __int8 *v71; // [rsp+238h] [rbp+130h]
  __int64 v72; // [rsp+240h] [rbp+138h]
  unsigned __int8 *v73; // [rsp+248h] [rbp+140h]
  __int64 v74; // [rsp+250h] [rbp+148h]
  unsigned __int8 *v75; // [rsp+258h] [rbp+150h]
  __int64 v76; // [rsp+260h] [rbp+158h]
  unsigned __int8 *v77; // [rsp+268h] [rbp+160h]
  __int64 v78; // [rsp+270h] [rbp+168h]
  unsigned __int8 *v79; // [rsp+278h] [rbp+170h]
  __int64 v80; // [rsp+280h] [rbp+178h]
  unsigned __int8 *v81; // [rsp+288h] [rbp+180h]
  __int64 v82; // [rsp+290h] [rbp+188h]
  unsigned __int8 *v83; // [rsp+298h] [rbp+190h]
  __int64 v84; // [rsp+2A0h] [rbp+198h]
  unsigned __int8 *v85; // [rsp+2A8h] [rbp+1A0h]
  __int64 v86; // [rsp+2B0h] [rbp+1A8h]

  memset(v25, 0, sizeof(v25));
  result = PciEarlyRestoreInProgress;
  v22[1] = 0;
  memset(v24, 0, sizeof(v24));
  if ( PciEarlyRestoreInProgress )
    return result;
  if ( !PciDiagHandle )
    return result;
  result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_SRIOV);
  if ( !result )
    return result;
  v3 = *(_QWORD *)(a1 + 216);
  if ( !v3 || !*(_WORD *)(v3 + 400) )
    return result;
  v4 = *(_DWORD *)a1;
  v5 = 1147757392;
  BYTE3(v24[1]) = -1;
  v6 = 0LL;
  HIDWORD(v24[0]) = 0;
  v7 = 1382638416;
  v8 = 1114202960;
  switch ( v4 )
  {
    case 1147757392:
      ExpressDetermineSlotNumber(v3);
      break;
    case 1114202960:
      v9 = *(_QWORD *)(a1 + 312);
      if ( v9 )
      {
        if ( !*(_QWORD *)(a1 + 176) )
        {
          v6 = 0LL;
LABEL_14:
          BYTE3(v24[1]) = *(_BYTE *)(a1 + 324);
          break;
        }
        v6 = *(_QWORD *)(v9 + 64);
        v10 = *(_QWORD *)(a1 + 176);
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 176);
        v6 = 0LL;
        if ( !v10 )
          goto LABEL_14;
      }
      if ( v6 )
      {
        v11 = *(_QWORD *)(v6 + 144);
        if ( v11 )
          BYTE3(v24[1]) = *(_BYTE *)(v11 + 324);
      }
      v12 = *(_QWORD *)(v10 + 1008);
      if ( v12 )
        ExpressBridgeDetermineSlotNumber(v12, (_DWORD *)v24 + 1);
      break;
    case 1382638416:
      v13 = *(_QWORD *)(a1 + 48);
      if ( v13 )
        v6 = *(_QWORD *)(v13 + 64);
      else
        v6 = 0LL;
      break;
  }
  LODWORD(v24[0]) = 0;
  LOWORD(v24[1]) = 0;
  BYTE2(v24[1]) = 0;
  if ( v6 )
  {
    LODWORD(v24[0]) = (unsigned __int16)(*(_DWORD *)(v6 + 32) >> 8);
    LOBYTE(v24[1]) = *(_BYTE *)(v6 + 32);
    BYTE1(v24[1]) = *(_BYTE *)(v6 + 36) & 0x1F;
    BYTE2(v24[1]) = (*(_DWORD *)(v6 + 36) >> 5) & 7;
    if ( BYTE3(v24[1]) == 0xFF )
    {
      v14 = *(_QWORD *)(v6 + 144);
      if ( v14 )
        BYTE3(v24[1]) = *(_BYTE *)(v14 + 324);
    }
  }
  else if ( *(_DWORD *)a1 == v8 && !*(_QWORD *)(a1 + 176) )
  {
    LODWORD(v24[0]) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
    LOBYTE(v24[1]) = *(_BYTE *)(a1 + 324);
  }
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (unsigned __int64)v24;
  v15 = 0LL;
  v28 = 1LL;
  v27 = &v24[1];
  v29 = (char *)&v24[1] + 1;
  v31 = (char *)&v24[1] + 2;
  v33 = (char *)&v24[1] + 3;
  v35 = (char *)v24 + 4;
  v16 = *(_DWORD *)a1;
  v30 = 1LL;
  v32 = 1LL;
  v34 = 1LL;
  v36 = 4LL;
  if ( v16 != v5 )
  {
    if ( v16 == v8 )
    {
      v17 = *(_QWORD *)(a1 + 312);
      if ( !v17 )
      {
LABEL_40:
        v15 = 0LL;
        goto LABEL_42;
      }
      v18 = *(_QWORD *)(a1 + 176) == 0LL;
    }
    else
    {
      if ( v16 != v7 )
        goto LABEL_42;
      v17 = *(_QWORD *)(a1 + 48);
      v18 = v17 == 0;
    }
    if ( !v18 )
    {
      v15 = *(_QWORD *)(v17 + 64);
      goto LABEL_42;
    }
    goto LABEL_40;
  }
  v15 = a1;
LABEL_42:
  v21 = 0;
  v22[0] = 0;
  v23[0] = 0;
  if ( v15 )
  {
    v21 = *(_DWORD *)(v15 + 40);
    v22[0] = *(_BYTE *)(v15 + 44);
    v23[0] = *(_DWORD *)(v15 + 48);
  }
  v19 = *(_QWORD *)(a1 + 216);
  v37 = &v21;
  v38 = 2LL;
  v39 = (char *)&v21 + 2;
  v40 = 2LL;
  v41 = v22;
  v43 = v23;
  v45 = (char *)v23 + 2;
  v42 = 1LL;
  v44 = 2LL;
  v46 = 2LL;
  v20 = *(_WORD *)(v19 + 400);
  v47 = &v20;
  v48 = 2LL;
  PciReadDeviceConfig(a1, v25, *(unsigned __int16 *)(v19 + 400), 0x40u);
  v50 = 4LL;
  v49 = &v25[4];
  v51 = &v25[8];
  v53 = &v25[10];
  v55 = &v25[12];
  v57 = &v25[14];
  v59 = &v25[16];
  v61 = &v25[18];
  v63 = &v25[20];
  v65 = &v25[22];
  v67 = &v25[26];
  v69 = &v25[28];
  v71 = &v25[32];
  v73 = &v25[36];
  v75 = &v25[40];
  v77 = &v25[44];
  v79 = &v25[48];
  v81 = &v25[52];
  v83 = &v25[56];
  v52 = 2LL;
  v54 = 2LL;
  v56 = 2LL;
  v58 = 2LL;
  v60 = 2LL;
  v62 = 1LL;
  v64 = 2LL;
  v66 = 2LL;
  v68 = 2LL;
  v70 = 4LL;
  v72 = 4LL;
  v74 = 4LL;
  v76 = 4LL;
  v78 = 4LL;
  v80 = 4LL;
  v82 = 4LL;
  v84 = 4LL;
  v85 = &v25[60];
  v86 = 4LL;
  return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_SRIOV, 0LL, 0x1Fu, &UserData);
}
