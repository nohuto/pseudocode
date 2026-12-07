/*
 * XREFs of PciEtwLogDeviceAcsCapability
 * Callers:
 *     ExpressProcessExtendedPortCapabilities
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 *     PciReadDeviceConfig
 */

BOOLEAN __fastcall PciEtwLogDeviceAcsCapability(__int64 a1, _WORD *a2)
{
  BOOLEAN result; // al
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  int v8; // r11d
  int v9; // r9d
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
  __int64 v20; // rdx
  __int64 v21; // rax
  int v22; // ecx
  unsigned int v23; // r8d
  __int16 v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[2]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v27[2]; // [rsp+46h] [rbp-BAh] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  _EVENT_DATA_DESCRIPTOR v30[3]; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *p_Size; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  char *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  char *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  char *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  char *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  int *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  char *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  _BYTE *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  _DWORD *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  char *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  __int16 *v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h]
  char *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  char *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]

  v28 = 0LL;
  v29 = 0;
  result = PciEarlyRestoreInProgress;
  v26[1] = 0;
  memset(v30, 0, sizeof(v30));
  if ( PciEarlyRestoreInProgress )
  {
    return result;
  }
  if ( !PciDiagHandle )
  {
    return result;
  }
  result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_ACS);
  if ( !result )
  {
    return result;
  }
  v5 = *(_QWORD *)(a1 + 216);
  if ( !v5 || !*(_WORD *)(v5 + 268) )
  {
    return result;
  }
  v6 = *(_DWORD *)a1;
  HIBYTE(v30[0].Size) = -1;
  v7 = 0LL;
  HIDWORD(v30[0].Ptr) = 0;
  v8 = 1382638416;
  v9 = 1114202960;
  switch ( v6 )
  {
    case 1147757392:
      ExpressDetermineSlotNumber(v5, (_DWORD *)&v30[0].Ptr + 1, a1, 1114202960LL);
      break;
    case 1114202960:
      v10 = *(_QWORD *)(a1 + 312);
      if ( v10 )
      {
        if ( !*(_QWORD *)(a1 + 176) )
        {
          v7 = 0LL;
LABEL_14:
          HIBYTE(v30[0].Size) = *(_BYTE *)(a1 + 324);
          break;
        }
        v7 = *(_QWORD *)(v10 + 64);
        v11 = *(_QWORD *)(a1 + 176);
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 176);
        v7 = 0LL;
        if ( !v11 )
        {
          goto LABEL_14;
        }
      }
      if ( v7 )
      {
        v12 = *(_QWORD *)(v7 + 144);
        if ( v12 )
        {
          HIBYTE(v30[0].Size) = *(_BYTE *)(v12 + 324);
        }
      }
      v13 = *(_QWORD *)(v11 + 1008);
      if ( v13 )
      {
        ExpressBridgeDetermineSlotNumber(v13, (_DWORD *)&v30[0].Ptr + 1);
      }
      break;
    case 1382638416:
      v14 = *(_QWORD *)(a1 + 48);
      if ( v14 )
      {
        v7 = *(_QWORD *)(v14 + 64);
      }
      else
      {
        v7 = 0LL;
      }
      break;
  }
  LODWORD(v30[0].Ptr) = 0;
  LOWORD(v30[0].Size) = 0;
  BYTE2(v30[0].Size) = 0;
  if ( v7 )
  {
    LODWORD(v30[0].Ptr) = (unsigned __int16)(*(_DWORD *)(v7 + 32) >> 8);
    LOBYTE(v30[0].Size) = *(_BYTE *)(v7 + 32);
    BYTE1(v30[0].Size) = *(_BYTE *)(v7 + 36) & 0x1F;
    BYTE2(v30[0].Size) = (*(_DWORD *)(v7 + 36) >> 5) & 7;
    if ( HIBYTE(v30[0].Size) == 0xFF )
    {
      v15 = *(_QWORD *)(v7 + 144);
      if ( v15 )
      {
        HIBYTE(v30[0].Size) = *(_BYTE *)(v15 + 324);
      }
    }
  }
  else if ( *(_DWORD *)a1 == v9 && !*(_QWORD *)(a1 + 176) )
  {
    LODWORD(v30[0].Ptr) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
    LOBYTE(v30[0].Size) = *(_BYTE *)(a1 + 324);
  }
  v33 = 1LL;
  UserData.Ptr = (unsigned __int64)v30;
  *(_QWORD *)&UserData.Size = 4LL;
  p_Size = &v30[0].Size;
  v16 = 0LL;
  v35 = 1LL;
  v34 = (char *)&v30[0].Size + 1;
  v36 = (char *)&v30[0].Size + 2;
  v38 = (char *)&v30[0].Size + 3;
  v40 = (char *)&v30[0].Ptr + 4;
  v17 = *(_DWORD *)a1;
  v37 = 1LL;
  v39 = 1LL;
  v41 = 4LL;
  if ( v17 != 1147757392 )
  {
    if ( v17 == v9 )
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
      if ( v17 != v8 )
      {
        goto LABEL_42;
      }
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
  v25 = 0;
  v26[0] = 0;
  v27[0] = 0;
  if ( v16 )
  {
    v25 = *(_DWORD *)(v16 + 40);
    v26[0] = *(_BYTE *)(v16 + 44);
    v27[0] = *(_DWORD *)(v16 + 48);
  }
  v20 = *(_QWORD *)(a1 + 216);
  v43 = 2LL;
  v42 = &v25;
  v44 = (char *)&v25 + 2;
  v46 = v26;
  v48 = v27;
  v50 = (char *)v27 + 2;
  v45 = 2LL;
  v47 = 1LL;
  v49 = 2LL;
  v51 = 2LL;
  v24 = *(_WORD *)(v20 + 268);
  v52 = &v24;
  v53 = 2LL;
  if ( a2 )
  {
    WORD2(v28) = *a2;
  }
  else
  {
    PciReadDeviceConfig(*(_QWORD *)(v20 + 8), (unsigned __int8 *)&v28 + 4, *(unsigned __int16 *)(v20 + 268) + 4, 2u);
  }
  v21 = *(_QWORD *)(a1 + 216);
  v22 = *(unsigned __int16 *)(v21 + 268);
  v23 = v22 + 8;
  if ( !_bittest64((const signed __int64 *)(*(_QWORD *)(v21 + 8) + 1744LL), 0x30u) )
  {
    v23 = v22 + 6;
  }
  PciReadDeviceConfig(*(_QWORD *)(v21 + 8), (unsigned __int8 *)&v28 + 6, v23, 2u);
  v54 = (char *)&v28 + 4;
  v55 = 2LL;
  v56 = (char *)&v28 + 6;
  v57 = 2LL;
  return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_ACS, 0LL, 0xEu, &UserData);
}
