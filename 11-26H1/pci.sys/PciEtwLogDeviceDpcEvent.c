/*
 * XREFs of PciEtwLogDeviceDpcEvent
 * Callers:
 *     ExpressBridgeFindPcTriggeredDevice
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 */

BOOLEAN __fastcall PciEtwLogDeviceDpcEvent(__int64 a1, __int64 a2, __int64 a3)
{
  BOOLEAN result; // al
  __int64 v7; // r8
  int v8; // r11d
  int v9; // r9d
  int v10; // r10d
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  bool v20; // zf
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v22[2]; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v23[2]; // [rsp+36h] [rbp-CAh] BYREF
  _OWORD v24[3]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 QpcTimeStamp[2]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  char *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  char *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  char *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  char *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  char *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  int *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  char *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  _BYTE *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  _DWORD *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  char *v45; // [rsp+120h] [rbp+20h]
  __int64 v46; // [rsp+128h] [rbp+28h]
  unsigned __int64 *v47; // [rsp+130h] [rbp+30h]
  __int64 v48; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  __int64 v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  __int64 v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]

  result = PciEarlyRestoreInProgress;
  v22[1] = 0;
  memset(v24, 0, sizeof(v24));
  *(_OWORD *)QpcTimeStamp = 0LL;
  if ( PciEarlyRestoreInProgress )
  {
    return result;
  }
  if ( !PciDiagHandle )
  {
    return result;
  }
  result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_DPC_EVENT);
  if ( !result )
  {
    return result;
  }
  BYTE11(v24[0]) = -1;
  v7 = 0LL;
  DWORD1(v24[0]) = 0;
  v8 = 1382638416;
  v9 = 1114202960;
  v10 = 1147757392;
  if ( a1 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0x44696350:
        v11 = *(_QWORD *)(a1 + 216);
        v7 = a1;
        if ( v11 )
        {
          ExpressDetermineSlotNumber(v11, (_DWORD *)v24 + 1, a1, 1114202960LL);
        }
        break;
      case 0x42696350:
        v12 = *(_QWORD *)(a1 + 312);
        if ( v12 && *(_QWORD *)(a1 + 176) )
        {
          v7 = *(_QWORD *)(v12 + 64);
        }
        else
        {
          v7 = 0LL;
        }
        v13 = *(_QWORD *)(a1 + 176);
        if ( v13 )
        {
          if ( v7 )
          {
            v14 = *(_QWORD *)(v7 + 144);
            if ( v14 )
            {
              BYTE11(v24[0]) = *(_BYTE *)(v14 + 324);
            }
          }
          v15 = *(_QWORD *)(v13 + 1008);
          if ( v15 )
          {
            ExpressBridgeDetermineSlotNumber(v15, (_DWORD *)v24 + 1);
          }
        }
        else
        {
          BYTE11(v24[0]) = *(_BYTE *)(a1 + 324);
        }
        break;
      case 0x52696350:
        v16 = *(_QWORD *)(a1 + 48);
        if ( v16 )
        {
          v7 = *(_QWORD *)(v16 + 64);
        }
        else
        {
          v7 = 0LL;
        }
        break;
    }
  }
  LODWORD(v24[0]) = 0;
  WORD4(v24[0]) = 0;
  BYTE10(v24[0]) = 0;
  if ( v7 )
  {
    LODWORD(v24[0]) = (unsigned __int16)(*(_DWORD *)(v7 + 32) >> 8);
    BYTE8(v24[0]) = *(_BYTE *)(v7 + 32);
    BYTE9(v24[0]) = *(_BYTE *)(v7 + 36) & 0x1F;
    BYTE10(v24[0]) = (*(_DWORD *)(v7 + 36) >> 5) & 7;
    if ( BYTE11(v24[0]) == 0xFF )
    {
      v17 = *(_QWORD *)(v7 + 144);
      if ( v17 )
      {
        BYTE11(v24[0]) = *(_BYTE *)(v17 + 324);
      }
    }
  }
  else if ( a1 && *(_DWORD *)a1 == v9 && !*(_QWORD *)(a1 + 176) )
  {
    LODWORD(v24[0]) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
    BYTE8(v24[0]) = *(_BYTE *)(a1 + 324);
  }
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (unsigned __int64)v24;
  v27 = (char *)v24 + 8;
  v29 = (char *)v24 + 9;
  v31 = (char *)v24 + 10;
  v33 = (char *)v24 + 11;
  v35 = (char *)v24 + 4;
  v18 = 0LL;
  v28 = 1LL;
  v30 = 1LL;
  v32 = 1LL;
  v34 = 1LL;
  v36 = 4LL;
  if ( a1 )
  {
    if ( *(_DWORD *)a1 == v10 )
    {
      v18 = a1;
      goto LABEL_43;
    }
    if ( *(_DWORD *)a1 == v9 )
    {
      v19 = *(_QWORD *)(a1 + 312);
      if ( !v19 )
      {
LABEL_41:
        v18 = 0LL;
        goto LABEL_43;
      }
      v20 = *(_QWORD *)(a1 + 176) == 0LL;
    }
    else
    {
      if ( *(_DWORD *)a1 != v8 )
      {
        goto LABEL_43;
      }
      v19 = *(_QWORD *)(a1 + 48);
      v20 = v19 == 0;
    }
    if ( !v20 )
    {
      v18 = *(_QWORD *)(v19 + 64);
      goto LABEL_43;
    }
    goto LABEL_41;
  }
LABEL_43:
  v21 = 0;
  v22[0] = 0;
  v23[0] = 0;
  if ( v18 )
  {
    v21 = *(_DWORD *)(v18 + 40);
    v22[0] = *(_BYTE *)(v18 + 44);
    v23[0] = *(_DWORD *)(v18 + 48);
  }
  v38 = 2LL;
  v37 = &v21;
  v40 = 2LL;
  v39 = (char *)&v21 + 2;
  v41 = v22;
  v43 = v23;
  v45 = (char *)v23 + 2;
  v42 = 1LL;
  v44 = 2LL;
  v46 = 2LL;
  QpcTimeStamp[0] = KeQueryInterruptTimePrecise(&QpcTimeStamp[1]);
  v48 = 8LL;
  v47 = QpcTimeStamp;
  v50 = 8LL;
  v49 = &QpcTimeStamp[1];
  v51 = a2;
  v52 = 2LL;
  v53 = a3;
  v54 = 2LL;
  return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_DPC_EVENT, 0LL, 0xFu, &UserData);
}
