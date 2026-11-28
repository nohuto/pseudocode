/*
 * XREFs of PciEtwLogDeviceExpressCapability @ 0x14002DBE0
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     ExpressDetermineSlotNumber @ 0x140017690 (ExpressDetermineSlotNumber.c)
 *     ExpressBridgeDetermineSlotNumber @ 0x1400239B8 (ExpressBridgeDetermineSlotNumber.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

BOOLEAN __fastcall PciEtwLogDeviceExpressCapability(__int64 a1, char a2)
{
  BOOLEAN result; // al
  int v4; // eax
  int v5; // r11d
  __int64 v6; // r8
  int v7; // r10d
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  bool v19; // zf
  __int16 v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v22[2]; // [rsp+4Ch] [rbp-BCh] BYREF
  _DWORD v23[2]; // [rsp+4Eh] [rbp-BAh] BYREF
  _QWORD v24[6]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+88h] [rbp-80h] BYREF
  __int128 v26; // [rsp+98h] [rbp-70h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v28[4]; // [rsp+B8h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD *v30; // [rsp+D8h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  char *v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  char *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  char *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  char *v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  int *v40; // [rsp+128h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+28h]
  char *v42; // [rsp+138h] [rbp+30h]
  __int64 v43; // [rsp+140h] [rbp+38h]
  _BYTE *v44; // [rsp+148h] [rbp+40h]
  __int64 v45; // [rsp+150h] [rbp+48h]
  _DWORD *v46; // [rsp+158h] [rbp+50h]
  __int64 v47; // [rsp+160h] [rbp+58h]
  char *v48; // [rsp+168h] [rbp+60h]
  __int64 v49; // [rsp+170h] [rbp+68h]
  __int16 *v50; // [rsp+178h] [rbp+70h]
  __int64 v51; // [rsp+180h] [rbp+78h]
  char *v52; // [rsp+188h] [rbp+80h]
  __int64 v53; // [rsp+190h] [rbp+88h]
  char *v54; // [rsp+198h] [rbp+90h]
  __int64 v55; // [rsp+1A0h] [rbp+98h]
  char *v56; // [rsp+1A8h] [rbp+A0h]
  __int64 v57; // [rsp+1B0h] [rbp+A8h]
  char *v58; // [rsp+1B8h] [rbp+B0h]
  __int64 v59; // [rsp+1C0h] [rbp+B8h]
  char *v60; // [rsp+1C8h] [rbp+C0h]
  __int64 v61; // [rsp+1D0h] [rbp+C8h]
  __int128 *v62; // [rsp+1D8h] [rbp+D0h]
  __int64 v63; // [rsp+1E0h] [rbp+D8h]
  char *v64; // [rsp+1E8h] [rbp+E0h]
  __int64 v65; // [rsp+1F0h] [rbp+E8h]
  char *v66; // [rsp+1F8h] [rbp+F0h]
  __int64 v67; // [rsp+200h] [rbp+F8h]
  char *v68; // [rsp+208h] [rbp+100h]
  __int64 v69; // [rsp+210h] [rbp+108h]
  char *v70; // [rsp+218h] [rbp+110h]
  __int64 v71; // [rsp+220h] [rbp+118h]
  char *v72; // [rsp+228h] [rbp+120h]
  __int64 v73; // [rsp+230h] [rbp+128h]
  char *v74; // [rsp+238h] [rbp+130h]
  __int64 v75; // [rsp+240h] [rbp+138h]
  __int128 *v76; // [rsp+248h] [rbp+140h]
  __int64 v77; // [rsp+250h] [rbp+148h]
  char *v78; // [rsp+258h] [rbp+150h]
  __int64 v79; // [rsp+260h] [rbp+158h]
  char *v80; // [rsp+268h] [rbp+160h]
  __int64 v81; // [rsp+270h] [rbp+168h]
  char *v82; // [rsp+278h] [rbp+170h]
  __int64 v83; // [rsp+280h] [rbp+178h]
  char *v84; // [rsp+288h] [rbp+180h]
  __int64 v85; // [rsp+290h] [rbp+188h]
  _DWORD *v86; // [rsp+298h] [rbp+190h]
  __int64 v87; // [rsp+2A0h] [rbp+198h]
  char *v88; // [rsp+2A8h] [rbp+1A0h]
  __int64 v89; // [rsp+2B0h] [rbp+1A8h]
  char *v90; // [rsp+2B8h] [rbp+1B0h]
  __int64 v91; // [rsp+2C0h] [rbp+1B8h]
  char v92; // [rsp+2F0h] [rbp+1E8h] BYREF

  v92 = a2;
  v28[0] = 0;
  result = PciEarlyRestoreInProgress;
  v22[1] = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memset(v24, 0, sizeof(v24));
  if ( PciEarlyRestoreInProgress )
    return result;
  if ( !PciDiagHandle )
    return result;
  result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_EXPRESS);
  if ( !result )
    return result;
  result = *(_BYTE *)(a1 + 64);
  if ( !result )
    return result;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25, *(unsigned __int8 *)(a1 + 64), 0x34u);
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
      v9 = *(_QWORD *)(a1 + 216);
      v6 = a1;
      if ( v9 )
        ExpressDetermineSlotNumber(v9);
      break;
    case 1114202960:
      v10 = *(_QWORD *)(a1 + 312);
      if ( v10 )
      {
        if ( !*(_QWORD *)(a1 + 176) )
        {
          v6 = 0LL;
LABEL_14:
          BYTE3(v24[1]) = *(_BYTE *)(a1 + 324);
          break;
        }
        v6 = *(_QWORD *)(v10 + 64);
        v11 = *(_QWORD *)(a1 + 176);
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 176);
        v6 = 0LL;
        if ( !v11 )
          goto LABEL_14;
      }
      if ( v6 )
      {
        v12 = *(_QWORD *)(v6 + 144);
        if ( v12 )
          BYTE3(v24[1]) = *(_BYTE *)(v12 + 324);
      }
      v13 = *(_QWORD *)(v11 + 1008);
      if ( v13 )
        ExpressBridgeDetermineSlotNumber(v13, (_DWORD *)v24 + 1);
      break;
    case 1382638416:
      v14 = *(_QWORD *)(a1 + 48);
      if ( v14 )
        v6 = *(_QWORD *)(v14 + 64);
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
      v15 = *(_QWORD *)(v6 + 144);
      if ( v15 )
        BYTE3(v24[1]) = *(_BYTE *)(v15 + 324);
    }
  }
  else if ( *(_DWORD *)a1 == v8 && !*(_QWORD *)(a1 + 176) )
  {
    LODWORD(v24[0]) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
    LOBYTE(v24[1]) = *(_BYTE *)(a1 + 324);
  }
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (unsigned __int64)v24;
  v16 = 0LL;
  v31 = 1LL;
  v30 = &v24[1];
  v32 = (char *)&v24[1] + 1;
  v34 = (char *)&v24[1] + 2;
  v36 = (char *)&v24[1] + 3;
  v38 = (char *)v24 + 4;
  v17 = *(_DWORD *)a1;
  v33 = 1LL;
  v35 = 1LL;
  v37 = 1LL;
  v39 = 4LL;
  if ( v17 != v5 )
  {
    if ( v17 == v8 )
    {
      v18 = *(_QWORD *)(a1 + 312);
      if ( !v18 )
      {
LABEL_40:
        v16 = 0LL;
        goto LABEL_42;
      }
      v19 = *(_QWORD *)(a1 + 176) == 0LL;
    }
    else
    {
      if ( v17 != v7 )
        goto LABEL_42;
      v18 = *(_QWORD *)(a1 + 48);
      v19 = v18 == 0;
    }
    if ( !v19 )
    {
      v16 = *(_QWORD *)(v18 + 64);
      goto LABEL_42;
    }
    goto LABEL_40;
  }
  v16 = a1;
LABEL_42:
  v21 = 0;
  v22[0] = 0;
  v23[0] = 0;
  if ( v16 )
  {
    v21 = *(_DWORD *)(v16 + 40);
    v22[0] = *(_BYTE *)(v16 + 44);
    v23[0] = *(_DWORD *)(v16 + 48);
  }
  v41 = 2LL;
  v40 = &v21;
  v42 = (char *)&v21 + 2;
  v44 = v22;
  v46 = v23;
  v48 = (char *)v23 + 2;
  v20 = *(unsigned __int8 *)(a1 + 64);
  v50 = &v20;
  v52 = (char *)&v25 + 2;
  v54 = (char *)&v25 + 4;
  v56 = (char *)&v25 + 8;
  v58 = (char *)&v25 + 10;
  v60 = (char *)&v25 + 12;
  v62 = &v26;
  v64 = (char *)&v26 + 2;
  v66 = (char *)&v26 + 4;
  v68 = (char *)&v26 + 8;
  v70 = (char *)&v26 + 10;
  v72 = (char *)&v26 + 12;
  v74 = (char *)&v26 + 14;
  v76 = &v27;
  v78 = (char *)&v27 + 4;
  v80 = (char *)&v27 + 8;
  v82 = (char *)&v27 + 10;
  v84 = (char *)&v27 + 12;
  v86 = v28;
  v88 = (char *)v28 + 2;
  v90 = &v92;
  v43 = 2LL;
  v45 = 1LL;
  v47 = 2LL;
  v49 = 2LL;
  v51 = 2LL;
  v53 = 2LL;
  v55 = 4LL;
  v57 = 2LL;
  v59 = 2LL;
  v61 = 4LL;
  v63 = 2LL;
  v65 = 2LL;
  v67 = 4LL;
  v69 = 2LL;
  v71 = 2LL;
  v73 = 2LL;
  v75 = 2LL;
  v77 = 4LL;
  v79 = 4LL;
  v81 = 2LL;
  v83 = 2LL;
  v85 = 4LL;
  v87 = 2LL;
  v89 = 2LL;
  v91 = 1LL;
  return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_EXPRESS, 0LL, 0x20u, &UserData);
}
