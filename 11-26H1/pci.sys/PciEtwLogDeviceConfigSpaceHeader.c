/*
 * XREFs of PciEtwLogDeviceConfigSpaceHeader
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeDetermineSlotNumber
 *     ExpressDetermineSlotNumber
 *     memset
 *     PciReadDeviceConfig
 */

char __fastcall PciEtwLogDeviceConfigSpaceHeader(__int64 a1)
{
  __int64 v2; // rax
  ULONG v3; // edi
  const EVENT_DESCRIPTOR *v4; // r14
  int v5; // eax
  int v6; // r11d
  __int64 v7; // r8
  int v8; // r10d
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  bool v20; // zf
  unsigned int v21; // ebx
  unsigned __int8 *v22; // rcx
  bool v23; // zf
  __int64 v24; // rax
  ULONG v25; // ebx
  ULONG v26; // ebx
  int v28; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v29[2]; // [rsp+44h] [rbp-C4h] BYREF
  _DWORD v30[2]; // [rsp+46h] [rbp-C2h] BYREF
  _QWORD v31[7]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 v32[64]; // [rsp+88h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD *v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  char *v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  char *v38; // [rsp+F8h] [rbp-10h]
  __int64 v39; // [rsp+100h] [rbp-8h]
  char *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  char *v42; // [rsp+118h] [rbp+10h]
  __int64 v43; // [rsp+120h] [rbp+18h]
  int *v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  char *v46; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  _BYTE *v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  _DWORD *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  char *v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+170h] [rbp+68h]
  unsigned __int8 *v54; // [rsp+178h] [rbp+70h]
  __int64 v55; // [rsp+180h] [rbp+78h]
  unsigned __int8 *v56; // [rsp+188h] [rbp+80h]
  __int64 v57; // [rsp+190h] [rbp+88h]
  unsigned __int8 *v58; // [rsp+198h] [rbp+90h]
  __int64 v59; // [rsp+1A0h] [rbp+98h]
  unsigned __int8 *v60; // [rsp+1A8h] [rbp+A0h]
  __int64 v61; // [rsp+1B0h] [rbp+A8h]
  unsigned __int8 *v62; // [rsp+1B8h] [rbp+B0h]
  __int64 v63; // [rsp+1C0h] [rbp+B8h]
  unsigned __int8 *v64; // [rsp+1C8h] [rbp+C0h]
  __int64 v65; // [rsp+1D0h] [rbp+C8h]
  unsigned __int8 *v66; // [rsp+1D8h] [rbp+D0h]
  __int64 v67; // [rsp+1E0h] [rbp+D8h]
  unsigned __int8 *v68; // [rsp+1E8h] [rbp+E0h]
  __int64 v69; // [rsp+1F0h] [rbp+E8h]
  unsigned __int8 *v70; // [rsp+1F8h] [rbp+F0h]
  __int64 v71; // [rsp+200h] [rbp+F8h]
  unsigned __int8 *v72; // [rsp+208h] [rbp+100h]
  __int64 v73; // [rsp+210h] [rbp+108h]
  unsigned __int8 *v74; // [rsp+218h] [rbp+110h]
  __int64 v75; // [rsp+220h] [rbp+118h]
  unsigned __int8 *v76; // [rsp+228h] [rbp+120h]
  __int64 v77; // [rsp+230h] [rbp+128h]
  unsigned __int8 *v78; // [rsp+238h] [rbp+130h]
  __int64 v79; // [rsp+240h] [rbp+138h]
  unsigned __int8 *v80; // [rsp+248h] [rbp+140h]
  __int64 v81; // [rsp+250h] [rbp+148h]
  unsigned __int8 *v82; // [rsp+258h] [rbp+150h]
  __int64 v83; // [rsp+260h] [rbp+158h]
  unsigned __int8 *v84; // [rsp+268h] [rbp+160h]
  __int64 v85; // [rsp+270h] [rbp+168h]
  unsigned __int8 *v86; // [rsp+278h] [rbp+170h]
  __int64 v87; // [rsp+280h] [rbp+178h]

  v29[1] = 0;
  memset(v31, 0, 48);
  memset(v32, 0, sizeof(v32));
  LOBYTE(v2) = *(_BYTE *)(a1 + 52);
  v3 = 31;
  if ( (_BYTE)v2 )
  {
    if ( (_BYTE)v2 != 1 )
    {
      return v2;
    }
    v4 = (const EVENT_DESCRIPTOR *)"h";
  }
  else
  {
    v4 = &PCI_ETW_EVENT_LOG_CAP_TYPE0_HEADER;
    v3 = 21;
  }
  LOBYTE(v2) = PciEarlyRestoreInProgress;
  if ( !PciEarlyRestoreInProgress )
  {
    if ( PciDiagHandle )
    {
      LOBYTE(v2) = EtwEventEnabled(PciDiagHandle, v4);
      if ( (_BYTE)v2 )
      {
        v5 = *(_DWORD *)a1;
        v6 = 1147757392;
        BYTE3(v31[1]) = -1;
        v7 = 0LL;
        HIDWORD(v31[0]) = 0;
        v8 = 1382638416;
        v9 = 1114202960;
        if ( v5 == 1147757392 )
        {
          v10 = *(_QWORD *)(a1 + 216);
          v7 = a1;
          if ( v10 )
          {
            ExpressDetermineSlotNumber(v10, (_DWORD *)v31 + 1, a1, 1114202960LL);
          }
          goto LABEL_28;
        }
        if ( v5 != 1114202960 )
        {
          if ( v5 == 1382638416 )
          {
            v15 = *(_QWORD *)(a1 + 48);
            if ( v15 )
            {
              v7 = *(_QWORD *)(v15 + 64);
            }
            else
            {
              v7 = 0LL;
            }
          }
LABEL_28:
          LODWORD(v31[0]) = 0;
          LOWORD(v31[1]) = 0;
          BYTE2(v31[1]) = 0;
          if ( v7 )
          {
            LODWORD(v31[0]) = (unsigned __int16)(*(_DWORD *)(v7 + 32) >> 8);
            LOBYTE(v31[1]) = *(_BYTE *)(v7 + 32);
            BYTE1(v31[1]) = *(_BYTE *)(v7 + 36) & 0x1F;
            BYTE2(v31[1]) = (*(_DWORD *)(v7 + 36) >> 5) & 7;
            if ( BYTE3(v31[1]) == 0xFF )
            {
              v16 = *(_QWORD *)(v7 + 144);
              if ( v16 )
              {
                BYTE3(v31[1]) = *(_BYTE *)(v16 + 324);
              }
            }
          }
          else if ( *(_DWORD *)a1 == v9 && !*(_QWORD *)(a1 + 176) )
          {
            LODWORD(v31[0]) = (unsigned __int16)(*(_DWORD *)(a1 + 324) >> 8);
            LOBYTE(v31[1]) = *(_BYTE *)(a1 + 324);
          }
          *(_QWORD *)&UserData.Size = 4LL;
          UserData.Ptr = (unsigned __int64)v31;
          v17 = 0LL;
          v35 = 1LL;
          v34 = &v31[1];
          v36 = (char *)&v31[1] + 1;
          v38 = (char *)&v31[1] + 2;
          v40 = (char *)&v31[1] + 3;
          v42 = (char *)v31 + 4;
          v18 = *(_DWORD *)a1;
          v37 = 1LL;
          v39 = 1LL;
          v41 = 1LL;
          v43 = 4LL;
          if ( v18 == v6 )
          {
            v17 = a1;
            goto LABEL_45;
          }
          if ( v18 == v9 )
          {
            v19 = *(_QWORD *)(a1 + 312);
            if ( !v19 )
            {
              goto LABEL_43;
            }
            v20 = *(_QWORD *)(a1 + 176) == 0LL;
          }
          else
          {
            if ( v18 != v8 )
            {
              goto LABEL_45;
            }
            v19 = *(_QWORD *)(a1 + 48);
            v20 = v19 == 0;
          }
          if ( !v20 )
          {
            v17 = *(_QWORD *)(v19 + 64);
LABEL_45:
            v28 = 0;
            v29[0] = 0;
            v30[0] = 0;
            if ( v17 )
            {
              v28 = *(_DWORD *)(v17 + 40);
              v29[0] = *(_BYTE *)(v17 + 44);
              v30[0] = *(_DWORD *)(v17 + 48);
            }
            v45 = 2LL;
            v44 = &v28;
            v47 = 2LL;
            v46 = (char *)&v28 + 2;
            v49 = 1LL;
            v48 = v29;
            v51 = 2LL;
            v50 = v30;
            v53 = 2LL;
            v52 = (char *)v30 + 2;
            PciReadDeviceConfig(a1, v32, 0, 0x40u);
            v54 = &v32[4];
            v55 = 2LL;
            if ( *(_BYTE *)(a1 + 52) )
            {
              v56 = &v32[16];
              v57 = 4LL;
              v58 = &v32[20];
              v59 = 4LL;
              v60 = &v32[24];
              v61 = 1LL;
              v62 = &v32[25];
              v63 = 1LL;
              v64 = &v32[26];
              v65 = 1LL;
              v66 = &v32[28];
              v67 = 1LL;
              v68 = &v32[29];
              v69 = 1LL;
              v70 = &v32[48];
              v71 = 2LL;
              LOBYTE(v2) = 40;
              v72 = &v32[50];
              v73 = 2LL;
              v23 = v3 == 21;
              if ( v3 <= 0x15 )
              {
LABEL_54:
                if ( v23 )
                {
                  LOBYTE(v2) = EtwWrite(PciDiagHandle, v4, 0LL, v3, &UserData);
                }
                return v2;
              }
              v74 = &v32[30];
              v75 = 2LL;
              v76 = &v32[32];
              v77 = 2LL;
              v78 = &v32[34];
              v79 = 2LL;
              v80 = &v32[36];
              v81 = 2LL;
              v82 = &v32[38];
              v83 = 2LL;
              v84 = &v32[40];
              v85 = 4LL;
              v21 = 28;
              v86 = &v32[44];
              v87 = 4LL;
              v22 = &v32[56];
            }
            else
            {
              v56 = &v32[16];
              v57 = 4LL;
              v58 = &v32[20];
              v59 = 4LL;
              v60 = &v32[24];
              v61 = 4LL;
              v62 = &v32[28];
              v63 = 4LL;
              v64 = &v32[32];
              v65 = 4LL;
              v21 = 18;
              v66 = &v32[36];
              v67 = 4LL;
              v22 = &v32[48];
            }
            v24 = v21;
            v25 = v21 + 1;
            v2 = 2 * v24;
            *((_QWORD *)&UserData.Size + v2) = 4LL;
            *(&UserData.Ptr + v2) = (unsigned __int64)v22;
            v23 = v25 == v3;
            if ( v25 < v3 )
            {
              v2 = 2LL * v25;
              v26 = v25 + 1;
              *((_QWORD *)&UserData.Size + v2) = 1LL;
              *(&UserData.Ptr + v2) = (unsigned __int64)&v32[60];
              v23 = v26 == v3;
              if ( v26 < v3 )
              {
                v2 = 2LL * v26;
                v23 = v26 + 1 == v3;
                *((_QWORD *)&UserData.Size + v2) = 1LL;
                *(&UserData.Ptr + v2) = (unsigned __int64)&v32[61];
              }
            }
            goto LABEL_54;
          }
LABEL_43:
          v17 = 0LL;
          goto LABEL_45;
        }
        v11 = *(_QWORD *)(a1 + 312);
        if ( v11 )
        {
          if ( *(_QWORD *)(a1 + 176) )
          {
            v7 = *(_QWORD *)(v11 + 64);
            v12 = *(_QWORD *)(a1 + 176);
            goto LABEL_19;
          }
          v7 = 0LL;
        }
        else
        {
          v12 = *(_QWORD *)(a1 + 176);
          v7 = 0LL;
          if ( v12 )
          {
LABEL_19:
            if ( v7 )
            {
              v13 = *(_QWORD *)(v7 + 144);
              if ( v13 )
              {
                BYTE3(v31[1]) = *(_BYTE *)(v13 + 324);
              }
            }
            v14 = *(_QWORD *)(v12 + 1008);
            if ( v14 )
            {
              ExpressBridgeDetermineSlotNumber(v14, (_DWORD *)v31 + 1);
            }
            goto LABEL_28;
          }
        }
        BYTE3(v31[1]) = *(_BYTE *)(a1 + 324);
        goto LABEL_28;
      }
    }
  }
  return v2;
}
