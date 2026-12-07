/*
 * XREFs of PciEtwLogDeviceAerEvent
 * Callers:
 *     PciRpRcecPreProcessAerInterrupt
 * Callees:
 *     __security_check_cookie
 *     ExpressDetermineSlotNumber
 */

BOOLEAN __fastcall PciEtwLogDeviceAerEvent(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  __int64 v5; // r9
  char v6; // dl
  __int64 v7; // r8
  int v8; // r11d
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
  int v20; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v21[2]; // [rsp+44h] [rbp-C4h] BYREF
  _DWORD v22[2]; // [rsp+46h] [rbp-C2h] BYREF
  _QWORD v23[6]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+80h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v26; // [rsp+A8h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-58h]
  char *v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  char *v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  char *v32; // [rsp+D8h] [rbp-30h]
  __int64 v33; // [rsp+E0h] [rbp-28h]
  char *v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  int *v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  char *v38; // [rsp+108h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+8h]
  _BYTE *v40; // [rsp+118h] [rbp+10h]
  __int64 v41; // [rsp+120h] [rbp+18h]
  _DWORD *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  char *v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h]
  __int128 *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  char *v48; // [rsp+158h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+58h]
  __int64 v50; // [rsp+168h] [rbp+60h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  __int64 v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  __int64 v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]

  result = PciEarlyRestoreInProgress;
  v21[1] = 0;
  memset(v23, 0, sizeof(v23));
  v24 = 0LL;
  if ( PciEarlyRestoreInProgress )
  {
    return result;
  }
  if ( !PciDiagHandle )
  {
    return result;
  }
  result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_AER_EVENT);
  if ( !result )
  {
    return result;
  }
  HIDWORD(v23[0]) = 0;
  v6 = -1;
  BYTE3(v23[1]) = -1;
  v7 = 0LL;
  v8 = 1382638416;
  v9 = 1114202960;
  if ( a1 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 0x44696350:
        v10 = *(_QWORD *)(a1 + 216);
        v7 = a1;
        if ( v10 )
        {
          ExpressDetermineSlotNumber(v10, (_DWORD *)v23 + 1, a1, v5);
          v6 = BYTE3(v23[1]);
        }
        break;
      case 0x42696350:
        v11 = *(_QWORD *)(a1 + 312);
        if ( v11 )
        {
          if ( *(_QWORD *)(a1 + 176) )
          {
            v7 = *(_QWORD *)(v11 + 64);
            v12 = *(_QWORD *)(a1 + 176);
            goto LABEL_16;
          }
          v7 = 0LL;
        }
        else
        {
          v12 = *(_QWORD *)(a1 + 176);
          v7 = 0LL;
          if ( v12 )
          {
LABEL_16:
            if ( v7 )
            {
              v13 = *(_QWORD *)(v7 + 144);
              if ( v13 )
              {
                v6 = *(_BYTE *)(v13 + 324);
                BYTE3(v23[1]) = v6;
              }
            }
            v14 = *(_QWORD *)(v12 + 1008);
            if ( v14
              && (*(_DWORD *)v14 == 4 || *(_DWORD *)v14 == 6)
              && _bittest16((const signed __int16 *)(v14 + 80), 8u)
              && *(_WORD *)(v14 + 2258) )
            {
              HIDWORD(v23[0]) = *(unsigned __int16 *)(v14 + 2258);
            }
            break;
          }
        }
        v6 = *(_BYTE *)(a1 + 324);
        BYTE3(v23[1]) = v6;
        break;
      case 0x52696350:
        v15 = *(_QWORD *)(a1 + 48);
        if ( v15 )
        {
          v7 = *(_QWORD *)(v15 + 64);
        }
        else
        {
          v7 = 0LL;
        }
        break;
    }
  }
  LODWORD(v23[0]) = 0;
  LOWORD(v23[1]) = 0;
  BYTE2(v23[1]) = 0;
  if ( v7 )
  {
    LODWORD(v23[0]) = (unsigned __int16)(*(_DWORD *)(v7 + 32) >> 8);
    LOBYTE(v23[1]) = *(_BYTE *)(v7 + 32);
    BYTE1(v23[1]) = *(_BYTE *)(v7 + 36) & 0x1F;
    BYTE2(v23[1]) = (*(_DWORD *)(v7 + 36) >> 5) & 7;
    if ( v6 == -1 )
    {
      v16 = *(_QWORD *)(v7 + 144);
      if ( v16 )
      {
        BYTE3(v23[1]) = *(_BYTE *)(v16 + 324);
      }
    }
  }
  else if ( a1 && *(_DWORD *)a1 == v9 && !*(_QWORD *)(a1 + 176) )
  {
    LODWORD(v23[0]) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
    LOBYTE(v23[1]) = *(_BYTE *)(a1 + 324);
  }
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (unsigned __int64)v23;
  v26 = &v23[1];
  v28 = (char *)&v23[1] + 1;
  v30 = (char *)&v23[1] + 2;
  v32 = (char *)&v23[1] + 3;
  v34 = (char *)v23 + 4;
  v17 = 0LL;
  v27 = 1LL;
  v29 = 1LL;
  v31 = 1LL;
  v33 = 1LL;
  v35 = 4LL;
  if ( !a1 )
  {
    goto LABEL_48;
  }
  if ( *(_DWORD *)a1 != 1147757392 )
  {
    if ( *(_DWORD *)a1 == v9 )
    {
      v18 = *(_QWORD *)(a1 + 312);
      if ( !v18 )
      {
LABEL_46:
        v17 = 0LL;
        goto LABEL_48;
      }
      v19 = *(_QWORD *)(a1 + 176) == 0LL;
    }
    else
    {
      if ( *(_DWORD *)a1 != v8 )
      {
        goto LABEL_48;
      }
      v18 = *(_QWORD *)(a1 + 48);
      v19 = v18 == 0;
    }
    if ( !v19 )
    {
      v17 = *(_QWORD *)(v18 + 64);
      goto LABEL_48;
    }
    goto LABEL_46;
  }
  v17 = a1;
LABEL_48:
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
  *(_QWORD *)&v24 = KeQueryInterruptTimePrecise((PULONG64)&v24 + 1);
  v47 = 8LL;
  v46 = &v24;
  v49 = 8LL;
  v48 = (char *)&v24 + 8;
  v50 = a2 + 24;
  v52 = a2 + 28;
  v54 = a2 + 32;
  v51 = 4LL;
  v53 = 4LL;
  v55 = 4LL;
  return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_AER_EVENT, 0LL, 0x10u, &UserData);
}
