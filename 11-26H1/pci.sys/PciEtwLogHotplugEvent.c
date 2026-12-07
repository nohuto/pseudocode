/*
 * XREFs of PciEtwLogHotplugEvent
 * Callers:
 *     ExpressBridgeHotPlugInterruptRoutine
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 */

BOOLEAN __fastcall PciEtwLogHotplugEvent(__int64 a1, __int64 a2, int a3)
{
  BOOLEAN result; // al
  __int64 v6; // r8
  int v7; // r11d
  int v8; // r9d
  int v9; // r10d
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  bool v19; // zf
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[2]; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v22[2]; // [rsp+36h] [rbp-CAh] BYREF
  _OWORD v23[3]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 QpcTimeStamp[2]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  char *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  char *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  char *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  char *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  char *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  char *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  _BYTE *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  _DWORD *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  char *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  unsigned __int64 *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  __int64 v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]
  int *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  int v54; // [rsp+1B0h] [rbp+B0h] BYREF

  v54 = a3;
  result = PciEarlyRestoreInProgress;
  v21[1] = 0;
  memset(v23, 0, sizeof(v23));
  *(_OWORD *)QpcTimeStamp = 0LL;
  if ( PciEarlyRestoreInProgress )
  {
    return result;
  }
  if ( !PciDiagHandle )
  {
    return result;
  }
  result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_HOTPLUG_EVENT);
  if ( !result )
  {
    return result;
  }
  BYTE11(v23[0]) = -1;
  v6 = 0LL;
  DWORD1(v23[0]) = 0;
  v7 = 1382638416;
  v8 = 1114202960;
  v9 = 1147757392;
  if ( a1 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0x44696350:
        v10 = *(_QWORD *)(a1 + 216);
        v6 = a1;
        if ( v10 )
        {
          ExpressDetermineSlotNumber(v10, (_DWORD *)v23 + 1, a1, 1114202960LL);
        }
        break;
      case 0x42696350:
        v11 = *(_QWORD *)(a1 + 312);
        if ( v11 && *(_QWORD *)(a1 + 176) )
        {
          v6 = *(_QWORD *)(v11 + 64);
        }
        else
        {
          v6 = 0LL;
        }
        v12 = *(_QWORD *)(a1 + 176);
        if ( v12 )
        {
          if ( v6 )
          {
            v13 = *(_QWORD *)(v6 + 144);
            if ( v13 )
            {
              BYTE11(v23[0]) = *(_BYTE *)(v13 + 324);
            }
          }
          v14 = *(_QWORD *)(v12 + 1008);
          if ( v14 )
          {
            ExpressBridgeDetermineSlotNumber(v14, (_DWORD *)v23 + 1);
          }
        }
        else
        {
          BYTE11(v23[0]) = *(_BYTE *)(a1 + 324);
        }
        break;
      case 0x52696350:
        v15 = *(_QWORD *)(a1 + 48);
        if ( v15 )
        {
          v6 = *(_QWORD *)(v15 + 64);
        }
        else
        {
          v6 = 0LL;
        }
        break;
    }
  }
  LODWORD(v23[0]) = 0;
  WORD4(v23[0]) = 0;
  BYTE10(v23[0]) = 0;
  if ( v6 )
  {
    LODWORD(v23[0]) = (unsigned __int16)(*(_DWORD *)(v6 + 32) >> 8);
    BYTE8(v23[0]) = *(_BYTE *)(v6 + 32);
    BYTE9(v23[0]) = *(_BYTE *)(v6 + 36) & 0x1F;
    BYTE10(v23[0]) = (*(_DWORD *)(v6 + 36) >> 5) & 7;
    if ( BYTE11(v23[0]) == 0xFF )
    {
      v16 = *(_QWORD *)(v6 + 144);
      if ( v16 )
      {
        BYTE11(v23[0]) = *(_BYTE *)(v16 + 324);
      }
    }
  }
  else if ( a1 && *(_DWORD *)a1 == v8 && !*(_QWORD *)(a1 + 176) )
  {
    LODWORD(v23[0]) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
    BYTE8(v23[0]) = *(_BYTE *)(a1 + 324);
  }
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (unsigned __int64)v23;
  v26 = (char *)v23 + 8;
  v28 = (char *)v23 + 9;
  v30 = (char *)v23 + 10;
  v32 = (char *)v23 + 11;
  v34 = (char *)v23 + 4;
  v17 = 0LL;
  v27 = 1LL;
  v29 = 1LL;
  v31 = 1LL;
  v33 = 1LL;
  v35 = 4LL;
  if ( a1 )
  {
    if ( *(_DWORD *)a1 == v9 )
    {
      v17 = a1;
      goto LABEL_43;
    }
    if ( *(_DWORD *)a1 == v8 )
    {
      v18 = *(_QWORD *)(a1 + 312);
      if ( !v18 )
      {
LABEL_41:
        v17 = 0LL;
        goto LABEL_43;
      }
      v19 = *(_QWORD *)(a1 + 176) == 0LL;
    }
    else
    {
      if ( *(_DWORD *)a1 != v7 )
      {
        goto LABEL_43;
      }
      v18 = *(_QWORD *)(a1 + 48);
      v19 = v18 == 0;
    }
    if ( !v19 )
    {
      v17 = *(_QWORD *)(v18 + 64);
      goto LABEL_43;
    }
    goto LABEL_41;
  }
LABEL_43:
  v20 = 0;
  v21[0] = 0;
  v22[0] = 0;
  if ( v17 )
  {
    v20 = *(_DWORD *)(v17 + 40);
    v21[0] = *(_BYTE *)(v17 + 44);
    v22[0] = *(_DWORD *)(v17 + 48);
  }
  v37 = 2LL;
  v36 = &v20;
  v39 = 2LL;
  v38 = (char *)&v20 + 2;
  v40 = v21;
  v42 = v22;
  v44 = (char *)v22 + 2;
  v41 = 1LL;
  v43 = 2LL;
  v45 = 2LL;
  QpcTimeStamp[0] = KeQueryInterruptTimePrecise(&QpcTimeStamp[1]);
  v47 = 8LL;
  v46 = QpcTimeStamp;
  v49 = 8LL;
  v48 = &QpcTimeStamp[1];
  v52 = &v54;
  v50 = a2;
  v51 = 2LL;
  v53 = 4LL;
  return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_HOTPLUG_EVENT, 0LL, 0xFu, &UserData);
}
