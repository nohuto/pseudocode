/*
 * XREFs of PciEtwLogDeviceAerCapabilityCommon @ 0x1400230A8
 * Callers:
 *     PciCollectAerErrorInfo @ 0x14000E950 (PciCollectAerErrorInfo.c)
 *     ExpressProcessAerCapability @ 0x14007EEE8 (ExpressProcessAerCapability.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     ExpressBridgeDetermineSlotNumber @ 0x1400239B8 (ExpressBridgeDetermineSlotNumber.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 */

BOOLEAN __fastcall PciEtwLogDeviceAerCapabilityCommon(int *a1, __int128 *a2, char a3)
{
  const EVENT_DESCRIPTOR *v6; // r14
  BOOLEAN result; // al
  __int64 v8; // r10
  int v9; // r9d
  char v10; // dl
  int *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  int *v19; // rcx
  __int64 v20; // rcx
  bool v21; // zf
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int16 v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[2]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v29[2]; // [rsp+46h] [rbp-BAh] BYREF
  _OWORD v30[3]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v31[5]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-30h] BYREF
  char *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  char *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]
  char *v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  char *v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  char *v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+128h] [rbp+28h]
  int *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  char *v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]
  _BYTE *v47; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+158h] [rbp+58h]
  _DWORD *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]
  char *v51; // [rsp+170h] [rbp+70h]
  __int64 v52; // [rsp+178h] [rbp+78h]
  __int16 *v53; // [rsp+180h] [rbp+80h]
  __int64 v54; // [rsp+188h] [rbp+88h]
  char *v55; // [rsp+190h] [rbp+90h]
  __int64 v56; // [rsp+198h] [rbp+98h]
  char *v57; // [rsp+1A0h] [rbp+A0h]
  __int64 v58; // [rsp+1A8h] [rbp+A8h]
  char *v59; // [rsp+1B0h] [rbp+B0h]
  __int64 v60; // [rsp+1B8h] [rbp+B8h]
  _OWORD *v61; // [rsp+1C0h] [rbp+C0h]
  __int64 v62; // [rsp+1C8h] [rbp+C8h]
  char *v63; // [rsp+1D0h] [rbp+D0h]
  __int64 v64; // [rsp+1D8h] [rbp+D8h]
  char *v65; // [rsp+1E0h] [rbp+E0h]
  __int64 v66; // [rsp+1E8h] [rbp+E8h]
  char *v67; // [rsp+1F0h] [rbp+F0h]
  __int64 v68; // [rsp+1F8h] [rbp+F8h]
  _OWORD *v69; // [rsp+200h] [rbp+100h]
  __int64 v70; // [rsp+208h] [rbp+108h]
  char *v71; // [rsp+210h] [rbp+110h]
  __int64 v72; // [rsp+218h] [rbp+118h]
  char *v73; // [rsp+220h] [rbp+120h]
  __int64 v74; // [rsp+228h] [rbp+128h]

  memset(v31, 0, 0x4CuLL);
  v28[1] = 0;
  v6 = (const EVENT_DESCRIPTOR *)&PCI_ETW_EVENT_LOG_CAP_AER_DEVICE_INIT;
  v30[0] = 0LL;
  if ( !a3 )
    v6 = &PCI_ETW_EVENT_LOG_CAP_AER_DEVICE;
  result = PciEarlyRestoreInProgress;
  memset(&v30[1], 0, 32);
  if ( !PciEarlyRestoreInProgress )
  {
    if ( PciDiagHandle )
    {
      result = EtwEventEnabled(PciDiagHandle, v6);
      if ( result )
      {
        v8 = *((_QWORD *)a1 + 27);
        if ( v8 )
        {
          if ( *(_WORD *)(v8 + 112) )
          {
            v9 = *a1;
            DWORD1(v30[0]) = 0;
            v10 = -1;
            BYTE11(v30[0]) = -1;
            v11 = 0LL;
            if ( v9 == 1147757392 )
            {
              v12 = *(_QWORD *)(v8 + 32);
              v11 = a1;
              if ( v12
                && (*(_DWORD *)v12 == 4 || *(_DWORD *)v12 == 6)
                && _bittest16((const signed __int16 *)(v12 + 80), 8u)
                && *(_WORD *)(v12 + 2258) )
              {
                DWORD1(v30[0]) = *(unsigned __int16 *)(v12 + 2258);
              }
              goto LABEL_32;
            }
            if ( v9 != 1114202960 )
            {
              if ( v9 == 1382638416 )
              {
                v17 = *((_QWORD *)a1 + 6);
                if ( v17 )
                  v11 = *(int **)(v17 + 64);
                else
                  v11 = 0LL;
              }
LABEL_32:
              LODWORD(v30[0]) = 0;
              WORD4(v30[0]) = 0;
              BYTE10(v30[0]) = 0;
              if ( v11 )
              {
                LODWORD(v30[0]) = (unsigned __int16)((unsigned int)v11[8] >> 8);
                BYTE8(v30[0]) = *((_BYTE *)v11 + 32);
                BYTE9(v30[0]) = v11[9] & 0x1F;
                BYTE10(v30[0]) = ((unsigned int)v11[9] >> 5) & 7;
                if ( v10 == -1 )
                {
                  v18 = *((_QWORD *)v11 + 18);
                  if ( v18 )
                    BYTE11(v30[0]) = *(_BYTE *)(v18 + 324);
                }
              }
              else if ( v9 == 1114202960 && !*((_QWORD *)a1 + 22) )
              {
                LODWORD(v30[0]) = (unsigned __int16)((unsigned int)a1[81] >> 8);
                BYTE8(v30[0]) = *((_BYTE *)a1 + 324);
              }
              *(_QWORD *)&UserData.Size = 4LL;
              UserData.Ptr = (unsigned __int64)v30;
              v33 = (char *)v30 + 8;
              v35 = (char *)v30 + 9;
              v37 = (char *)v30 + 10;
              v39 = (char *)v30 + 11;
              v41 = (char *)v30 + 4;
              v19 = 0LL;
              v34 = 1LL;
              v36 = 1LL;
              v38 = 1LL;
              v40 = 1LL;
              v42 = 4LL;
              switch ( v9 )
              {
                case 1147757392:
                  v19 = a1;
LABEL_49:
                  v27 = 0;
                  v28[0] = 0;
                  v29[0] = 0;
                  if ( v19 )
                  {
                    v27 = v19[10];
                    v28[0] = *((_BYTE *)v19 + 44);
                    v29[0] = v19[12];
                  }
                  v44 = 2LL;
                  v43 = &v27;
                  v45 = (char *)&v27 + 2;
                  v47 = v28;
                  v49 = v29;
                  v51 = (char *)v29 + 2;
                  v46 = 2LL;
                  v48 = 1LL;
                  v50 = 2LL;
                  v52 = 2LL;
                  v26 = *(_WORD *)(v8 + 112);
                  v53 = &v26;
                  v54 = 2LL;
                  if ( a2 )
                  {
                    v22 = *a2;
                    v23 = a2[1];
                    DWORD2(v31[4]) = *((_DWORD *)a2 + 18);
                    v31[0] = v22;
                    v24 = a2[2];
                    v31[1] = v23;
                    v25 = a2[3];
                    v31[2] = v24;
                    *(_QWORD *)&v31[4] = *((_QWORD *)a2 + 8);
                    v31[3] = v25;
                  }
                  else
                  {
                    PciReadDeviceConfig(
                      *(_QWORD *)(v8 + 8),
                      (unsigned __int8 *)v31,
                      *(unsigned __int16 *)(v8 + 112),
                      0x2Cu);
                  }
                  v55 = (char *)v31 + 4;
                  v56 = 4LL;
                  v57 = (char *)v31 + 8;
                  v58 = 4LL;
                  v59 = (char *)v31 + 12;
                  v60 = 4LL;
                  v61 = &v31[1];
                  v63 = (char *)&v31[1] + 4;
                  v65 = (char *)&v31[1] + 8;
                  v67 = (char *)&v31[1] + 12;
                  v69 = &v31[2];
                  v71 = (char *)&v31[2] + 4;
                  v73 = (char *)&v31[2] + 8;
                  v62 = 4LL;
                  v64 = 4LL;
                  v66 = 4LL;
                  v68 = 4LL;
                  v70 = 4LL;
                  v72 = 4LL;
                  v74 = 4LL;
                  return EtwWrite(PciDiagHandle, v6, 0LL, 0x16u, &UserData);
                case 1114202960:
                  v20 = *((_QWORD *)a1 + 39);
                  if ( !v20 )
                  {
LABEL_47:
                    v19 = 0LL;
                    goto LABEL_49;
                  }
                  v21 = *((_QWORD *)a1 + 22) == 0LL;
                  break;
                case 1382638416:
                  v20 = *((_QWORD *)a1 + 6);
                  v21 = v20 == 0;
                  break;
                default:
                  goto LABEL_49;
              }
              if ( !v21 )
              {
                v19 = *(int **)(v20 + 64);
                goto LABEL_49;
              }
              goto LABEL_47;
            }
            v13 = *((_QWORD *)a1 + 39);
            if ( v13 )
            {
              if ( *((_QWORD *)a1 + 22) )
              {
                v11 = *(int **)(v13 + 64);
                v14 = *((_QWORD *)a1 + 22);
                goto LABEL_23;
              }
              v11 = 0LL;
            }
            else
            {
              v14 = *((_QWORD *)a1 + 22);
              v11 = 0LL;
              if ( v14 )
              {
LABEL_23:
                if ( v11 )
                {
                  v15 = *((_QWORD *)v11 + 18);
                  if ( v15 )
                  {
                    v10 = *(_BYTE *)(v15 + 324);
                    BYTE11(v30[0]) = v10;
                  }
                }
                v16 = *(_QWORD *)(v14 + 1008);
                if ( v16 )
                {
                  ExpressBridgeDetermineSlotNumber(v16, (char *)v30 + 4);
                  v10 = BYTE11(v30[0]);
                }
                goto LABEL_32;
              }
            }
            v10 = *((_BYTE *)a1 + 324);
            BYTE11(v30[0]) = v10;
            goto LABEL_32;
          }
        }
      }
    }
  }
  return result;
}
