/*
 * XREFs of PpmPerfRecordUtility
 * Callers:
 *     PpmCheckRecordAllUtility
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline
 *     PpmEventTraceRecordedUtility
 *     PpmPerfResetHistory
 */

void __fastcall PpmPerfRecordUtility(__int64 a1)
{
  __int64 *v1; // rbx
  int v3; // r10d
  int v4; // edx
  __int64 v5; // r12
  unsigned __int64 v6; // r8
  __int64 v7; // r13
  __int64 v8; // r14
  unsigned __int64 v9; // rdi
  __int64 v10; // r15
  unsigned __int8 *v11; // r11
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rax
  int v16; // r8d
  int v17; // eax
  int v18; // r13d
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // r12
  __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  const EVENT_DESCRIPTOR *v23; // rdi
  unsigned int *v24; // rdi
  int v25; // r8d
  int v26; // r15d
  int v27; // eax
  unsigned int v28; // r11d
  __int64 v29; // r10
  __int64 v30; // r9
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  unsigned __int8 v35; // dl
  unsigned int v36; // eax
  unsigned __int8 v37; // r11
  unsigned __int8 v38; // r10
  unsigned __int8 v39; // r9
  unsigned __int8 v40; // dl
  unsigned __int8 v41; // cl
  unsigned int v42; // ecx
  bool v43; // zf
  int v44; // eax
  int v45; // [rsp+68h] [rbp-A0h] BYREF
  char v46; // [rsp+6Ch] [rbp-9Ch]
  char v47; // [rsp+70h] [rbp-98h] BYREF
  char v48; // [rsp+78h] [rbp-90h] BYREF
  char v49; // [rsp+80h] [rbp-88h] BYREF
  __int16 v50; // [rsp+88h] [rbp-80h] BYREF
  __int16 v51; // [rsp+90h] [rbp-78h] BYREF
  int v52; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v53; // [rsp+A0h] [rbp-68h] BYREF
  int v54; // [rsp+A8h] [rbp-60h] BYREF
  int v55; // [rsp+B0h] [rbp-58h] BYREF
  int v56; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v57; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v58; // [rsp+C8h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 *v60; // [rsp+E8h] [rbp-20h]
  __int64 v61; // [rsp+F0h] [rbp-18h]
  unsigned __int64 *v62; // [rsp+F8h] [rbp-10h]
  __int64 v63; // [rsp+100h] [rbp-8h]
  int *v64; // [rsp+108h] [rbp+0h]
  __int64 v65; // [rsp+110h] [rbp+8h]
  int *v66; // [rsp+118h] [rbp+10h]
  __int64 v67; // [rsp+120h] [rbp+18h]
  int *v68; // [rsp+128h] [rbp+20h]
  __int64 v69; // [rsp+130h] [rbp+28h]
  __int16 *v70; // [rsp+138h] [rbp+30h]
  __int64 v71; // [rsp+140h] [rbp+38h]
  __int16 *v72; // [rsp+148h] [rbp+40h]
  __int64 v73; // [rsp+150h] [rbp+48h]
  char *v74; // [rsp+158h] [rbp+50h]
  __int64 v75; // [rsp+160h] [rbp+58h]
  __int64 v76; // [rsp+168h] [rbp+60h]
  __int64 v77; // [rsp+170h] [rbp+68h]
  unsigned __int64 *v78; // [rsp+178h] [rbp+70h]
  __int64 v79; // [rsp+180h] [rbp+78h]
  char *v80; // [rsp+188h] [rbp+80h]
  __int64 v81; // [rsp+190h] [rbp+88h]
  char *v82; // [rsp+198h] [rbp+90h]
  __int64 v83; // [rsp+1A0h] [rbp+98h]
  int *v84; // [rsp+1A8h] [rbp+A0h]
  __int64 v85; // [rsp+1B0h] [rbp+A8h]

  v1 = *(__int64 **)(a1 + 16);
  if ( v1 )
  {
    v3 = *((_DWORD *)v1 + 20);
    v4 = *((_DWORD *)v1 + 6);
    v5 = v1[2];
    v6 = v1[6] - v5;
    v7 = *(_QWORD *)(a1 + 8);
    v8 = v1[1];
    v9 = v1[4] - v8;
    v10 = *v1;
    v11 = *(unsigned __int8 **)(a1 + 24);
    if ( PpmCheckMakeupCount )
    {
      v12 = v9 / (unsigned int)(PpmCheckMakeupCount + 1);
      v4 = *((_DWORD *)v1 + 6);
      v13 = v12;
      v9 = v12;
      if ( v1[5] - *v1 < v12 )
      {
        v13 = v1[5] - *v1;
      }
      if ( v6 >= v12 )
      {
        v6 = v12;
      }
    }
    else
    {
      v13 = v1[5] - *v1;
    }
    *((_DWORD *)v1 + 6) = v3;
    v1[1] = v8 + v9;
    *v1 = v10 + v13;
    v14 = v9;
    if ( v13 <= v9 )
    {
      v14 = v13;
    }
    v1[2] = v5 + v6;
    v15 = v9;
    if ( v6 <= v9 )
    {
      v15 = v6;
    }
    v53 = v15;
    if ( v9 <= 1 )
    {
      v9 = 1LL;
    }
    if ( v11 )
    {
      *(_DWORD *)(a1 + 40) = *v11 * v11[1];
    }
    else
    {
      v16 = *(unsigned __int16 *)(a1 + 60);
      v46 = 0;
      v17 = 100;
      v56 = v3 - v4;
      if ( v7 )
      {
        v17 = *(_DWORD *)(v7 + 160);
        v18 = *(_DWORD *)(v7 + 164);
      }
      else
      {
        v18 = 100;
      }
      v45 = v17;
      v19 = v14 * (unsigned int)(100 * v18) / v9;
      v20 = v14 * (unsigned int)(v16 * v18) / v9;
      if ( (unsigned int)Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline() )
      {
        v21 = *(unsigned int *)(a1 + 64);
        if ( (_DWORD)v21 )
        {
          v22 = ((unsigned __int64)(unsigned int)v19 * v21) >> 16;
        }
        else
        {
          v22 = (unsigned int)v19;
        }
        v57 = v14;
        v47 = 100;
        if ( v22 > 0xFFFFFFFF )
        {
          LODWORD(v22) = -1;
        }
        v51 = v20;
        v49 = *((_BYTE *)v1 + 237);
        v48 = *((_BYTE *)v1 + 236);
        v54 = v45;
        v45 = 0;
        v52 = v22;
        v50 = v14 * (unsigned int)(100 * v18) / v9;
        v55 = v18;
        v58 = v53;
        v53 = v9 - v14;
        if ( *(_BYTE *)(a1 + 72) )
        {
          v23 = (const EVENT_DESCRIPTOR *)PPM_ETW_RECORDED_UTILITY;
          LOWORD(v45) = *(unsigned __int8 *)(a1 - 35184);
          BYTE2(v45) = *(_BYTE *)(a1 - 35183);
          v67 = 3LL;
        }
        else
        {
          v23 = &PPM_ETW_RECORDED_UTILITY_HV;
          v45 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
          v67 = 4LL;
        }
        v66 = &v45;
        if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, v23) )
        {
          UserData.Ptr = (ULONGLONG)&PpmCheckTime;
          *(_QWORD *)&UserData.Size = 8LL;
          v60 = &v53;
          v61 = 8LL;
          v62 = &v57;
          v63 = 8LL;
          v64 = &v54;
          v68 = &v55;
          v70 = &v50;
          v72 = &v51;
          v74 = &v47;
          v76 = (__int64)v1 + 233;
          v78 = &v58;
          v80 = &v48;
          v82 = &v49;
          v84 = &v52;
          v65 = 4LL;
          v69 = 4LL;
          v71 = 2LL;
          v73 = 2LL;
          v75 = 1LL;
          v77 = 1LL;
          v79 = 8LL;
          v81 = 1LL;
          v83 = 1LL;
          v85 = 4LL;
          EtwWriteEx(PpmEtwHandle, v23, 0LL, 0, 0LL, 0LL, 0xEu, &UserData);
        }
      }
      else
      {
        PpmEventTraceRecordedUtility(
          a1,
          v9 - v14,
          v14,
          v53,
          v45,
          v18,
          v19,
          v20,
          *((_BYTE *)v1 + 236),
          *((_BYTE *)v1 + 237));
      }
      v24 = *(unsigned int **)(a1 + 32);
      LOBYTE(v25) = *((_BYTE *)v1 + 237);
      v26 = *((unsigned __int8 *)v1 + 236);
      v52 = (unsigned __int8)v25;
      if ( v24 )
      {
        v28 = *v24;
        v29 = v24[1];
        v30 = 3 * v29;
        v24[2] += (unsigned __int16)v19 - LOWORD(v24[3 * v29 + 11]);
        v31 = HIWORD(v24[3 * v29 + 11]);
        LOWORD(v24[v30 + 11]) = v19;
        v24[3] += (unsigned __int16)v20 - v31;
        v32 = LOWORD(v24[3 * v29 + 12]);
        HIWORD(v24[v30 + 11]) = v20;
        v24[4] += (unsigned __int16)v18 - v32;
        v33 = BYTE2(v24[3 * v29 + 12]);
        LOWORD(v24[v30 + 12]) = v18;
        v24[5] += v26 - v33;
        v34 = HIBYTE(v24[3 * v29 + 12]);
        v35 = v52;
        BYTE2(v24[v30 + 12]) = v26;
        v24[6] += v35 - v34;
        HIBYTE(v24[v30 + 12]) = v35;
        v24[7] -= LOBYTE(v24[3 * v29 + 13]);
        v24[7] += *((unsigned __int8 *)v1 + 232);
        LOBYTE(v24[v30 + 13]) = *((_BYTE *)v1 + 232);
        v24[8] -= BYTE1(v24[3 * v29 + 13]);
        v24[8] += *((unsigned __int8 *)v1 + 233);
        BYTE1(v24[v30 + 13]) = *((_BYTE *)v1 + 233);
        v24[9] -= BYTE2(v24[3 * v29 + 13]);
        v24[9] += *((unsigned __int8 *)v1 + 234);
        BYTE2(v24[v30 + 13]) = *((_BYTE *)v1 + 234);
        v24[10] -= HIBYTE(v24[3 * v29 + 13]);
        v24[10] += *((unsigned __int8 *)v1 + 235);
        HIBYTE(v24[v30 + 13]) = *((_BYTE *)v1 + 235);
        v36 = 0;
        if ( (_DWORD)v29 + 1 != v28 )
        {
          v36 = v29 + 1;
        }
        v24[1] = v36;
        LODWORD(v19) = v24[2] / v28;
        LODWORD(v20) = v24[3] / v28;
        v18 = v24[4] / v28;
        v26 = v24[5] / v28;
        v25 = v24[6] / v28;
        v27 = v24[8] / v28;
      }
      else
      {
        v27 = *((_DWORD *)v1 + 58) >> 8;
      }
      v37 = v27;
      v38 = v27;
      if ( (unsigned __int8)v26 < 0x64u )
      {
        v37 = v27;
        v38 = v27;
      }
      else
      {
        LOBYTE(v26) = 100;
      }
      v39 = 100;
      *(_DWORD *)(a1 + 52) = (unsigned int)v19 * (unsigned __int8)v26 / 0x64;
      v40 = v25;
      if ( (unsigned __int8)v25 >= 0x64u )
      {
        v40 = 100;
      }
      v41 = v37;
      if ( (unsigned __int8)v25 < 0x64u )
      {
        v41 = v38;
      }
      *(_DWORD *)(a1 + 56) = (unsigned int)v19 * v40 / 0x64;
      if ( v41 < 0x64u )
      {
        v39 = v41;
      }
      v42 = (unsigned int)v19 * v39 / 0x64;
      if ( PpmCheckCurrentPipelineId == 5 )
      {
        LODWORD(v19) = v19 - v42;
        v46 = 1;
        LODWORD(v20) = v20 - (unsigned int)v20 * v39 / 0x64;
      }
      v43 = v46 == 0;
      v44 = v56;
      *(_DWORD *)(a1 + 40) = v19;
      *(_DWORD *)(a1 + 44) = v20;
      *(_DWORD *)(a1 + 48) = v42;
      *(_WORD *)(a1 + 62) = v18;
      *((_DWORD *)v1 + 60) = v44;
      if ( !v43 )
      {
        PpmPerfResetHistory(a1);
      }
    }
  }
}
