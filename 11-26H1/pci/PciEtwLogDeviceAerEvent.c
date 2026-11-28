/*
 * XREFs of PciEtwLogDeviceAerEvent @ 0x1400235A8
 * Callers:
 *     PciRpRcecPreProcessAerInterrupt @ 0x14000D0D8 (PciRpRcecPreProcessAerInterrupt.c)
 * Callees:
 *     ExpressDetermineSlotNumber @ 0x140017690 (ExpressDetermineSlotNumber.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

BOOLEAN __fastcall PciEtwLogDeviceAerEvent(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  char v5; // dl
  __int64 v6; // r8
  int v7; // r11d
  int v8; // r10d
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  bool v18; // zf
  int v19; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v20[2]; // [rsp+44h] [rbp-C4h] BYREF
  _DWORD v21[2]; // [rsp+46h] [rbp-C2h] BYREF
  _QWORD v22[6]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+80h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v25; // [rsp+A8h] [rbp-60h]
  __int64 v26; // [rsp+B0h] [rbp-58h]
  char *v27; // [rsp+B8h] [rbp-50h]
  __int64 v28; // [rsp+C0h] [rbp-48h]
  char *v29; // [rsp+C8h] [rbp-40h]
  __int64 v30; // [rsp+D0h] [rbp-38h]
  char *v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  char *v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]
  int *v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h]
  char *v37; // [rsp+108h] [rbp+0h]
  __int64 v38; // [rsp+110h] [rbp+8h]
  _BYTE *v39; // [rsp+118h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+18h]
  _DWORD *v41; // [rsp+128h] [rbp+20h]
  __int64 v42; // [rsp+130h] [rbp+28h]
  char *v43; // [rsp+138h] [rbp+30h]
  __int64 v44; // [rsp+140h] [rbp+38h]
  __int128 *v45; // [rsp+148h] [rbp+40h]
  __int64 v46; // [rsp+150h] [rbp+48h]
  char *v47; // [rsp+158h] [rbp+50h]
  __int64 v48; // [rsp+160h] [rbp+58h]
  __int64 v49; // [rsp+168h] [rbp+60h]
  __int64 v50; // [rsp+170h] [rbp+68h]
  __int64 v51; // [rsp+178h] [rbp+70h]
  __int64 v52; // [rsp+180h] [rbp+78h]
  __int64 v53; // [rsp+188h] [rbp+80h]
  __int64 v54; // [rsp+190h] [rbp+88h]

  result = PciEarlyRestoreInProgress;
  v20[1] = 0;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  if ( PciEarlyRestoreInProgress )
    return result;
  if ( !PciDiagHandle )
    return result;
  result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_AER_EVENT);
  if ( !result )
    return result;
  HIDWORD(v22[0]) = 0;
  v5 = -1;
  BYTE3(v22[1]) = -1;
  v6 = 0LL;
  v7 = 1382638416;
  v8 = 1114202960;
  if ( a1 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0x44696350:
        v9 = *(_QWORD *)(a1 + 216);
        v6 = a1;
        if ( v9 )
        {
          ExpressDetermineSlotNumber(v9);
          v5 = BYTE3(v22[1]);
        }
        break;
      case 0x42696350:
        v10 = *(_QWORD *)(a1 + 312);
        if ( v10 )
        {
          if ( *(_QWORD *)(a1 + 176) )
          {
            v6 = *(_QWORD *)(v10 + 64);
            v11 = *(_QWORD *)(a1 + 176);
            goto LABEL_16;
          }
          v6 = 0LL;
        }
        else
        {
          v11 = *(_QWORD *)(a1 + 176);
          v6 = 0LL;
          if ( v11 )
          {
LABEL_16:
            if ( v6 )
            {
              v12 = *(_QWORD *)(v6 + 144);
              if ( v12 )
              {
                v5 = *(_BYTE *)(v12 + 324);
                BYTE3(v22[1]) = v5;
              }
            }
            v13 = *(_QWORD *)(v11 + 1008);
            if ( v13
              && (*(_DWORD *)v13 == 4 || *(_DWORD *)v13 == 6)
              && _bittest16((const signed __int16 *)(v13 + 80), 8u)
              && *(_WORD *)(v13 + 2258) )
            {
              HIDWORD(v22[0]) = *(unsigned __int16 *)(v13 + 2258);
            }
            break;
          }
        }
        v5 = *(_BYTE *)(a1 + 324);
        BYTE3(v22[1]) = v5;
        break;
      case 0x52696350:
        v14 = *(_QWORD *)(a1 + 48);
        if ( v14 )
          v6 = *(_QWORD *)(v14 + 64);
        else
          v6 = 0LL;
        break;
    }
  }
  LODWORD(v22[0]) = 0;
  LOWORD(v22[1]) = 0;
  BYTE2(v22[1]) = 0;
  if ( v6 )
  {
    LODWORD(v22[0]) = (unsigned __int16)(*(_DWORD *)(v6 + 32) >> 8);
    LOBYTE(v22[1]) = *(_BYTE *)(v6 + 32);
    BYTE1(v22[1]) = *(_BYTE *)(v6 + 36) & 0x1F;
    BYTE2(v22[1]) = (*(_DWORD *)(v6 + 36) >> 5) & 7;
    if ( v5 == -1 )
    {
      v15 = *(_QWORD *)(v6 + 144);
      if ( v15 )
        BYTE3(v22[1]) = *(_BYTE *)(v15 + 324);
    }
  }
  else if ( a1 && *(_DWORD *)a1 == v8 && !*(_QWORD *)(a1 + 176) )
  {
    LODWORD(v22[0]) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
    LOBYTE(v22[1]) = *(_BYTE *)(a1 + 324);
  }
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (unsigned __int64)v22;
  v25 = &v22[1];
  v27 = (char *)&v22[1] + 1;
  v29 = (char *)&v22[1] + 2;
  v31 = (char *)&v22[1] + 3;
  v33 = (char *)v22 + 4;
  v16 = 0LL;
  v26 = 1LL;
  v28 = 1LL;
  v30 = 1LL;
  v32 = 1LL;
  v34 = 4LL;
  if ( !a1 )
    goto LABEL_48;
  if ( *(_DWORD *)a1 != 1147757392 )
  {
    if ( *(_DWORD *)a1 == v8 )
    {
      v17 = *(_QWORD *)(a1 + 312);
      if ( !v17 )
      {
LABEL_46:
        v16 = 0LL;
        goto LABEL_48;
      }
      v18 = *(_QWORD *)(a1 + 176) == 0LL;
    }
    else
    {
      if ( *(_DWORD *)a1 != v7 )
        goto LABEL_48;
      v17 = *(_QWORD *)(a1 + 48);
      v18 = v17 == 0;
    }
    if ( !v18 )
    {
      v16 = *(_QWORD *)(v17 + 64);
      goto LABEL_48;
    }
    goto LABEL_46;
  }
  v16 = a1;
LABEL_48:
  v19 = 0;
  v20[0] = 0;
  v21[0] = 0;
  if ( v16 )
  {
    v19 = *(_DWORD *)(v16 + 40);
    v20[0] = *(_BYTE *)(v16 + 44);
    v21[0] = *(_DWORD *)(v16 + 48);
  }
  v36 = 2LL;
  v35 = &v19;
  v38 = 2LL;
  v37 = (char *)&v19 + 2;
  v39 = v20;
  v41 = v21;
  v43 = (char *)v21 + 2;
  v40 = 1LL;
  v42 = 2LL;
  v44 = 2LL;
  *(_QWORD *)&v23 = KeQueryInterruptTimePrecise((char *)&v23 + 8);
  v46 = 8LL;
  v45 = &v23;
  v48 = 8LL;
  v47 = (char *)&v23 + 8;
  v49 = a2 + 24;
  v51 = a2 + 28;
  v53 = a2 + 32;
  v50 = 4LL;
  v52 = 4LL;
  v54 = 4LL;
  return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_AER_EVENT, 0LL, 0x10u, &UserData);
}
