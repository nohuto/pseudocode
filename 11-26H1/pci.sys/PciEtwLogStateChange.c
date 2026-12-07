/*
 * XREFs of PciEtwLogStateChange
 * Callers:
 *     PciBeginStateTransition
 *     PciCancelStateTransition
 *     PciCommitStateTransition
 *     PciEtwLogStateInit
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 *     PciEtwGetPnpStateName
 */

void __fastcall PciEtwLogStateChange(__int64 a1, int a2, int a3, int a4)
{
  char v5; // si
  const EVENT_DESCRIPTOR *v7; // rdi
  const wchar_t *PnpStateName; // r15
  const wchar_t *v9; // rax
  int v10; // ecx
  const wchar_t *v11; // r12
  int v12; // r11d
  int v13; // r9d
  __int64 v14; // r10
  const wchar_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  bool v27; // zf
  char v28; // [rsp+30h] [rbp-D0h] BYREF
  char v29; // [rsp+31h] [rbp-CFh] BYREF
  char v30; // [rsp+32h] [rbp-CEh] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  int v32[4]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v33; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v34; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v35; // [rsp+68h] [rbp-98h]
  unsigned __int64 QpcTimeStamp[3]; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  char *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  char *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  char *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  char *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  char *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  char *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  char *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  __int128 *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  char *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  char *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  char *v58; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]
  __int64 v60; // [rsp+150h] [rbp+50h]
  int v61; // [rsp+158h] [rbp+58h]
  int v62; // [rsp+15Ch] [rbp+5Ch]
  unsigned __int64 *v63; // [rsp+160h] [rbp+60h]
  __int64 v64; // [rsp+168h] [rbp+68h]
  unsigned __int64 *v65; // [rsp+170h] [rbp+70h]
  __int64 v66; // [rsp+178h] [rbp+78h]
  char *v67; // [rsp+180h] [rbp+80h]
  __int64 v68; // [rsp+188h] [rbp+88h]
  const wchar_t *v69; // [rsp+190h] [rbp+90h]
  int v70; // [rsp+198h] [rbp+98h]
  int v71; // [rsp+19Ch] [rbp+9Ch]
  char *v72; // [rsp+1A0h] [rbp+A0h]
  __int64 v73; // [rsp+1A8h] [rbp+A8h]
  const wchar_t *v74; // [rsp+1B0h] [rbp+B0h]
  int v75; // [rsp+1B8h] [rbp+B8h]
  int v76; // [rsp+1BCh] [rbp+BCh]
  char *v77; // [rsp+1C0h] [rbp+C0h]
  __int64 v78; // [rsp+1C8h] [rbp+C8h]
  int *v79; // [rsp+1D0h] [rbp+D0h]
  __int64 v80; // [rsp+1D8h] [rbp+D8h]
  int v81; // [rsp+248h] [rbp+148h] BYREF

  v81 = a4;
  v30 = 0;
  v31 = 0;
  v5 = a3;
  v28 = 0;
  v32[0] = 0;
  v29 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  *(_OWORD *)QpcTimeStamp = 0LL;
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1:
        v7 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_STATE_BEGIN;
        break;
      case 2:
        v7 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_STATE_COMMIT;
        break;
      case 3:
        v7 = &PCI_ETW_EVENT_LOG_STATE_CANCEL;
        break;
      default:
        return;
    }
  }
  else
  {
    v7 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_STATE_INIT;
  }
  if ( !PciEarlyRestoreInProgress && PciDiagHandle && EtwEventEnabled(PciDiagHandle, v7) )
  {
    PnpStateName = PciEtwGetPnpStateName(*(_DWORD *)(a1 + 4), &v31);
    v9 = PciEtwGetPnpStateName(a2, v32);
    v10 = *(_DWORD *)a1;
    v11 = v9;
    v12 = 1382638416;
    *(_QWORD *)&v35 = &PciEtwTypeNameUnknown;
    DWORD2(v35) = 2;
    v13 = 1114202960;
    v14 = 1LL;
    switch ( v10 )
    {
      case 1147757392:
        DWORD2(v34) = 2;
        v15 = L"PDO";
LABEL_14:
        DWORD2(v35) = 4;
LABEL_22:
        *(_QWORD *)&v35 = v15;
LABEL_23:
        BYTE11(v33) = -1;
        v16 = 0LL;
        DWORD1(v33) = 0;
        if ( v10 == 1147757392 )
        {
          v17 = *(_QWORD *)(a1 + 216);
          v16 = a1;
          if ( v17 )
          {
            ExpressDetermineSlotNumber(v17, (_DWORD *)&v33 + 1, a1, 1114202960LL);
          }
          goto LABEL_43;
        }
        if ( v10 != 1114202960 )
        {
          if ( v10 == 1382638416 )
          {
            v22 = *(_QWORD *)(a1 + 48);
            if ( v22 )
            {
              v16 = *(_QWORD *)(v22 + 64);
            }
            else
            {
              v16 = 0LL;
            }
          }
LABEL_43:
          LODWORD(v33) = 0;
          WORD4(v33) = 0;
          BYTE10(v33) = 0;
          if ( v16 )
          {
            LODWORD(v33) = (unsigned __int16)(*(_DWORD *)(v16 + 32) >> 8);
            BYTE8(v33) = *(_BYTE *)(v16 + 32);
            BYTE9(v33) = *(_BYTE *)(v16 + 36) & 0x1F;
            BYTE10(v33) = (*(_DWORD *)(v16 + 36) >> 5) & 7;
            if ( BYTE11(v33) == 0xFF )
            {
              v23 = *(_QWORD *)(v16 + 144);
              if ( v23 )
              {
                BYTE11(v33) = *(_BYTE *)(v23 + 324);
              }
            }
          }
          else if ( *(_DWORD *)a1 == v13 && !*(_QWORD *)(a1 + 176) )
          {
            LODWORD(v33) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
            BYTE8(v33) = *(_BYTE *)(a1 + 324);
          }
          *(_QWORD *)&UserData.Size = 4LL;
          UserData.Ptr = (unsigned __int64)&v33;
          v24 = 0LL;
          v39 = v14;
          v38 = (char *)&v33 + 8;
          v40 = (char *)&v33 + 9;
          v42 = (char *)&v33 + 10;
          v44 = (char *)&v33 + 11;
          v46 = (char *)&v33 + 4;
          v25 = *(_DWORD *)a1;
          v41 = v14;
          v43 = v14;
          v45 = v14;
          v47 = 4LL;
          if ( v25 == 1147757392 )
          {
            v24 = a1;
LABEL_60:
            HIDWORD(v33) = 0;
            LOBYTE(v34) = 0;
            *(_DWORD *)((char *)&v34 + 2) = 0;
            if ( v24 )
            {
              HIDWORD(v33) = *(_DWORD *)(v24 + 40);
              LOBYTE(v34) = *(_BYTE *)(v24 + 44);
              *(_DWORD *)((char *)&v34 + 2) = *(_DWORD *)(v24 + 48);
            }
            v49 = 2LL;
            v48 = (char *)&v33 + 12;
            v51 = 2LL;
            v50 = (char *)&v33 + 14;
            v52 = &v34;
            v54 = (char *)&v34 + 2;
            v56 = (char *)&v34 + 4;
            v58 = (char *)&v34 + 8;
            v60 = v35;
            v53 = v14;
            v61 = 2 * DWORD2(v35);
            v55 = 2LL;
            v57 = 2LL;
            v59 = 4LL;
            v62 = 0;
            QpcTimeStamp[0] = KeQueryInterruptTimePrecise(&QpcTimeStamp[1]);
            v64 = 8LL;
            v63 = QpcTimeStamp;
            v66 = 8LL;
            v65 = &QpcTimeStamp[1];
            v28 = *(_BYTE *)(a1 + 4);
            v67 = &v28;
            v68 = 1LL;
            v70 = 2 * v31;
            v72 = &v29;
            v69 = PnpStateName;
            v75 = 2 * v32[0];
            v77 = &v30;
            v79 = &v81;
            v71 = 0;
            v29 = a2;
            v73 = 1LL;
            v74 = v11;
            v76 = 0;
            v30 = v5;
            v78 = 1LL;
            v80 = 4LL;
            EtwWrite(PciDiagHandle, v7, 0LL, 0x15u, &UserData);
            return;
          }
          if ( v25 == v13 )
          {
            v26 = *(_QWORD *)(a1 + 312);
            if ( !v26 )
            {
LABEL_58:
              v24 = 0LL;
              goto LABEL_60;
            }
            v27 = *(_QWORD *)(a1 + 176) == 0LL;
          }
          else
          {
            if ( v25 != v12 )
            {
              goto LABEL_60;
            }
            v26 = *(_QWORD *)(a1 + 48);
            v27 = v26 == 0;
          }
          if ( !v27 )
          {
            v24 = *(_QWORD *)(v26 + 64);
            goto LABEL_60;
          }
          goto LABEL_58;
        }
        v18 = *(_QWORD *)(a1 + 312);
        if ( v18 )
        {
          if ( *(_QWORD *)(a1 + 176) )
          {
            v16 = *(_QWORD *)(v18 + 64);
            v19 = *(_QWORD *)(a1 + 176);
            goto LABEL_34;
          }
          v16 = 0LL;
        }
        else
        {
          v19 = *(_QWORD *)(a1 + 176);
          v16 = 0LL;
          if ( v19 )
          {
LABEL_34:
            if ( v16 )
            {
              v20 = *(_QWORD *)(v16 + 144);
              if ( v20 )
              {
                BYTE11(v33) = *(_BYTE *)(v20 + 324);
              }
            }
            v21 = *(_QWORD *)(v19 + 1008);
            if ( v21 )
            {
              ExpressBridgeDetermineSlotNumber(v21, (_DWORD *)&v33 + 1);
            }
            goto LABEL_43;
          }
        }
        BYTE11(v33) = *(_BYTE *)(a1 + 324);
        goto LABEL_43;
      case 1114202960:
        if ( *(_QWORD *)(a1 + 176) )
        {
          DWORD2(v34) = 3;
          v15 = L"FDO";
          goto LABEL_14;
        }
        DWORD2(v34) = 1;
        v15 = L"ROOT";
        break;
      case 1382638416:
        DWORD2(v34) = 4;
        v15 = L"RCEC";
        break;
      default:
        goto LABEL_23;
    }
    DWORD2(v35) = 5;
    goto LABEL_22;
  }
}
