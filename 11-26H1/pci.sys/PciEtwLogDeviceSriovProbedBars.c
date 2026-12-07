/*
 * XREFs of PciEtwLogDeviceSriovProbedBars
 * Callers:
 *     PciGetRequirementsForVfs
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 */

BOOLEAN __fastcall PciEtwLogDeviceSriovProbedBars(__int64 a1)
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
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v21[2]; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD v22[2]; // [rsp+3Eh] [rbp-C2h] BYREF
  _EVENT_DATA_DESCRIPTOR v23[3]; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *p_Size; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  char *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  char *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  char *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  char *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  int *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  char *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  _BYTE *v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  _DWORD *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  char *v43; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  __int64 v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  __int64 v47; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]
  __int64 v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  __int64 v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]
  __int64 v53; // [rsp+170h] [rbp+70h]
  __int64 v54; // [rsp+178h] [rbp+78h]
  __int64 v55; // [rsp+180h] [rbp+80h]
  __int64 v56; // [rsp+188h] [rbp+88h]

  result = PciEarlyRestoreInProgress;
  v21[1] = 0;
  memset(v23, 0, sizeof(v23));
  if ( PciEarlyRestoreInProgress )
  {
    return result;
  }
  if ( !PciDiagHandle )
  {
    return result;
  }
  result = EtwEventEnabled(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_SRIOV_PROBED_BARS);
  if ( !result )
  {
    return result;
  }
  v3 = *(_QWORD *)(a1 + 216);
  if ( !v3 || !*(_WORD *)(v3 + 400) )
  {
    return result;
  }
  v4 = *(_DWORD *)a1;
  v5 = 1147757392;
  HIBYTE(v23[0].Size) = -1;
  v6 = 0LL;
  HIDWORD(v23[0].Ptr) = 0;
  v7 = 1382638416;
  v8 = 1114202960;
  switch ( v4 )
  {
    case 1147757392:
      ExpressDetermineSlotNumber(v3, (_DWORD *)&v23[0].Ptr + 1, a1, 1114202960LL);
      break;
    case 1114202960:
      v9 = *(_QWORD *)(a1 + 312);
      if ( v9 )
      {
        if ( !*(_QWORD *)(a1 + 176) )
        {
          v6 = 0LL;
LABEL_14:
          HIBYTE(v23[0].Size) = *(_BYTE *)(a1 + 324);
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
          HIBYTE(v23[0].Size) = *(_BYTE *)(v11 + 324);
        }
      }
      v12 = *(_QWORD *)(v10 + 1008);
      if ( v12 )
      {
        ExpressBridgeDetermineSlotNumber(v12, (_DWORD *)&v23[0].Ptr + 1);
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
  LODWORD(v23[0].Ptr) = 0;
  LOWORD(v23[0].Size) = 0;
  BYTE2(v23[0].Size) = 0;
  if ( v6 )
  {
    LODWORD(v23[0].Ptr) = (unsigned __int16)(*(_DWORD *)(v6 + 32) >> 8);
    LOBYTE(v23[0].Size) = *(_BYTE *)(v6 + 32);
    BYTE1(v23[0].Size) = *(_BYTE *)(v6 + 36) & 0x1F;
    BYTE2(v23[0].Size) = (*(_DWORD *)(v6 + 36) >> 5) & 7;
    if ( HIBYTE(v23[0].Size) == 0xFF )
    {
      v14 = *(_QWORD *)(v6 + 144);
      if ( v14 )
      {
        HIBYTE(v23[0].Size) = *(_BYTE *)(v14 + 324);
      }
    }
  }
  else if ( *(_DWORD *)a1 == v8 && !*(_QWORD *)(a1 + 176) )
  {
    LODWORD(v23[0].Ptr) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
    LOBYTE(v23[0].Size) = *(_BYTE *)(a1 + 324);
  }
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (unsigned __int64)v23;
  v15 = 0LL;
  v26 = 1LL;
  p_Size = &v23[0].Size;
  v27 = (char *)&v23[0].Size + 1;
  v29 = (char *)&v23[0].Size + 2;
  v31 = (char *)&v23[0].Size + 3;
  v33 = (char *)&v23[0].Ptr + 4;
  v16 = *(_DWORD *)a1;
  v28 = 1LL;
  v30 = 1LL;
  v32 = 1LL;
  v34 = 4LL;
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
  v20 = 0;
  v21[0] = 0;
  v22[0] = 0;
  if ( v15 )
  {
    v20 = *(_DWORD *)(v15 + 40);
    v21[0] = *(_BYTE *)(v15 + 44);
    v22[0] = *(_DWORD *)(v15 + 48);
  }
  v19 = *(_QWORD *)(a1 + 216);
  v35 = &v20;
  v36 = 2LL;
  v37 = (char *)&v20 + 2;
  v38 = 2LL;
  v39 = v21;
  v40 = 1LL;
  v41 = v22;
  v43 = (char *)v22 + 2;
  v45 = v19 + 420;
  v47 = v19 + 424;
  v49 = v19 + 428;
  v51 = v19 + 432;
  v53 = v19 + 436;
  v55 = v19 + 440;
  v42 = 2LL;
  v44 = 2LL;
  v46 = 4LL;
  v48 = 4LL;
  v50 = 4LL;
  v52 = 4LL;
  v54 = 4LL;
  v56 = 4LL;
  return EtwWrite(PciDiagHandle, &PCI_ETW_EVENT_LOG_CAP_SRIOV_PROBED_BARS, 0LL, 0x11u, &UserData);
}
