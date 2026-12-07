/*
 * XREFs of PciEtwLogDeviceDpcCapabilityCommon
 * Callers:
 *     ExpressProcessAerCapability
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 *     memset
 *     PciReadDeviceConfig
 */

BOOLEAN __fastcall PciEtwLogDeviceDpcCapabilityCommon(__int64 a1)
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
  __int64 v19; // rcx
  __int16 v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v22[2]; // [rsp+4Ch] [rbp-BCh] BYREF
  _DWORD v23[2]; // [rsp+4Eh] [rbp-BAh] BYREF
  _QWORD v24[6]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int8 v25[80]; // [rsp+88h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v27; // [rsp+E8h] [rbp-20h]
  __int64 v28; // [rsp+F0h] [rbp-18h]
  char *v29; // [rsp+F8h] [rbp-10h]
  __int64 v30; // [rsp+100h] [rbp-8h]
  char *v31; // [rsp+108h] [rbp+0h]
  __int64 v32; // [rsp+110h] [rbp+8h]
  char *v33; // [rsp+118h] [rbp+10h]
  __int64 v34; // [rsp+120h] [rbp+18h]
  char *v35; // [rsp+128h] [rbp+20h]
  __int64 v36; // [rsp+130h] [rbp+28h]
  int *v37; // [rsp+138h] [rbp+30h]
  __int64 v38; // [rsp+140h] [rbp+38h]
  char *v39; // [rsp+148h] [rbp+40h]
  __int64 v40; // [rsp+150h] [rbp+48h]
  _BYTE *v41; // [rsp+158h] [rbp+50h]
  __int64 v42; // [rsp+160h] [rbp+58h]
  _DWORD *v43; // [rsp+168h] [rbp+60h]
  __int64 v44; // [rsp+170h] [rbp+68h]
  char *v45; // [rsp+178h] [rbp+70h]
  __int64 v46; // [rsp+180h] [rbp+78h]
  __int16 *v47; // [rsp+188h] [rbp+80h]
  __int64 v48; // [rsp+190h] [rbp+88h]
  unsigned __int8 *v49; // [rsp+198h] [rbp+90h]
  __int64 v50; // [rsp+1A0h] [rbp+98h]
  unsigned __int8 *v51; // [rsp+1A8h] [rbp+A0h]
  __int64 v52; // [rsp+1B0h] [rbp+A8h]
  unsigned __int8 *v53; // [rsp+1B8h] [rbp+B0h]
  __int64 v54; // [rsp+1C0h] [rbp+B8h]
  unsigned __int8 *v55; // [rsp+1C8h] [rbp+C0h]
  __int64 v56; // [rsp+1D0h] [rbp+C8h]

  memset(v25, 0, 0x44uLL);
  result = PciEarlyRestoreInProgress;
  v22[1] = 0;
  memset(v24, 0, sizeof(v24));
  if ( PciEarlyRestoreInProgress )
  {
    return result;
  }
  if ( !PciDiagHandle )
  {
    return result;
  }
  result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_DPC);
  if ( !result )
  {
    return result;
  }
  v3 = *(_QWORD *)(a1 + 216);
  if ( !v3 || !*(_WORD *)(v3 + 114) )
  {
    return result;
  }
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
      ExpressDetermineSlotNumber(v3, (_DWORD *)v24 + 1, a1, 1114202960LL);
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
        {
          goto LABEL_14;
        }
      }
      if ( v6 )
      {
        v11 = *(_QWORD *)(v6 + 144);
        if ( v11 )
        {
          BYTE3(v24[1]) = *(_BYTE *)(v11 + 324);
        }
      }
      v12 = *(_QWORD *)(v10 + 1008);
      if ( v12 )
      {
        ExpressBridgeDetermineSlotNumber(v12, (_DWORD *)v24 + 1);
      }
      break;
    case 1382638416:
      v13 = *(_QWORD *)(a1 + 48);
      if ( v13 )
      {
        v6 = *(_QWORD *)(v13 + 64);
      }
      else
      {
        v6 = 0LL;
      }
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
      {
        BYTE3(v24[1]) = *(_BYTE *)(v14 + 324);
      }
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
      {
        goto LABEL_42;
      }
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
  v20 = *(_WORD *)(v19 + 114);
  v47 = &v20;
  v48 = 2LL;
  PciReadDeviceConfig(*(_QWORD *)(v19 + 8), v25, *(unsigned __int16 *)(v19 + 114), 0xCu);
  v49 = &v25[4];
  v50 = 2LL;
  v51 = &v25[6];
  v52 = 2LL;
  v53 = &v25[8];
  v54 = 2LL;
  v55 = &v25[10];
  v56 = 2LL;
  return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_DPC, 0LL, 0x10u, &UserData);
}
