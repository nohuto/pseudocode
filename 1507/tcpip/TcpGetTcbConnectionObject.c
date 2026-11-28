/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C006A0A0
 * Callers:
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpTcbGetBestRttEstimate @ 0x1C006A7AC (TcpTcbGetBestRttEstimate.c)
 *     TcpTotalAvailableTcbInput @ 0x1C006C4E4 (TcpTotalAvailableTcbInput.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00B0398 (TcpBwIsBandwidthEstimatePeaked.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C011A17C (TcpTcbTotalReassembly.c)
 *     OlmGetOffloadState @ 0x1C0123978 (OlmGetOffloadState.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(bool *a1, int a2, __int64 a3)
{
  bool *v4; // rdi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  char v8; // r14
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  __int64 result; // rax
  int v12; // r11d
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  char *v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // rax
  char IsBandwidthEstimatePeaked; // al
  unsigned __int64 v19; // r9
  __int64 v20; // rcx
  char *v21; // rdx
  unsigned int v22; // ecx
  __int64 v23; // rax
  bool *v24; // rcx
  __int64 v25; // rcx
  _DWORD *v26; // r8
  unsigned int v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // edx
  _DWORD *v31; // rdx
  int v32; // eax
  bool *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  bool *v36; // rcx
  __int64 v37; // r9
  __int64 v38; // r8
  int v39; // r9d
  unsigned int v40; // eax
  int v41; // r9d
  unsigned int v42; // eax
  _DWORD *v43; // rax
  __int64 v44; // rbx
  __int64 v45; // r12
  unsigned __int64 MicrosecondCount; // rcx
  int v47; // eax
  unsigned __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rbx
  __int64 v51; // rdx
  int OffloadState; // eax
  bool *v53; // rcx
  int v54; // edx
  int *v55; // r8
  bool *v56; // rcx
  bool *v57; // rcx
  __int64 v58; // rdx
  bool *v59; // rcx
  unsigned int *v60; // r9
  unsigned int v61; // edx
  int v62; // eax
  __int64 v63; // r9
  int v64; // eax
  __int64 v65; // r9
  _QWORD v66[6]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v67[16]; // [rsp+50h] [rbp-59h] BYREF

  v4 = a1;
  if ( a2 <= 10 )
  {
    if ( a2 == 10 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v53 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v53 = (v4[552] & 8) != 0;
      }
      if ( (v4[552] & 8) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) >= 0x10u )
        {
          *(_DWORD *)(a3 + 24) = 16;
          v54 = *((_DWORD *)v4 + 33) - *((_DWORD *)v4 + 31);
          v55 = *(int **)(a3 + 16);
          *v55 = v54;
          v55[1] = **(_DWORD **)(*((_QWORD *)v4 + 83) + 24LL);
          v55[2] = *((_DWORD *)v4 + 66) - v54;
          v55[3] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 24LL) + 4LL);
        }
        return 0LL;
      }
      goto LABEL_70;
    }
    if ( a2 >= 3 )
    {
      if ( a2 <= 4 )
      {
        if ( *(_DWORD *)(a3 + 40) >= 0x20u )
        {
          v50 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v50 = (a1[568] & 4) != 0;
          *(_BYTE *)(v50 + 1) = (a1[568] & 0x10) != 0;
          *(_BYTE *)(v50 + 2) = (*((_DWORD *)a1 + 145) & 0x8000) != 0;
          *(_DWORD *)(v50 + 4) = a1[576];
          *(_DWORD *)(v50 + 8) = a1[577];
          *(_DWORD *)(v50 + 12) = (unsigned int)PsGetProcessId(*((PEPROCESS *)a1 + 75));
          *(_QWORD *)(v50 + 16) = *((_QWORD *)v4 + 77);
          *(_QWORD *)(v50 + 24) = *((_QWORD *)v4 + 78);
          *(_BYTE *)(v50 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x10u )
          return 0LL;
        v51 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_BYTE *)(v51 + 4) = (~v4[568] & 0x40) != 0;
        *(_DWORD *)v51 = *((_DWORD *)v4 + 27) + 1;
        OffloadState = OlmGetOffloadState(v4);
        v31[2] = OffloadState;
        v32 = (int)(*((_DWORD *)v4 + 133) << 8) >> 8;
        goto LABEL_64;
      }
      switch ( a2 )
      {
        case 7:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v33 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v33 = v4[552];
          }
          if ( v4[552] )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x60u )
            {
              v34 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 96;
              v35 = **((_QWORD **)v4 + 83);
              *(_QWORD *)v34 = *(_QWORD *)v35;
              *(_QWORD *)(v34 + 8) = *(_QWORD *)(v35 + 8);
              *(_QWORD *)(v34 + 16) = *(_QWORD *)(v35 + 16);
              *(_QWORD *)(v34 + 24) = *(_QWORD *)(v35 + 24);
              *(_QWORD *)(v34 + 32) = *(_QWORD *)(v35 + 32);
              *(_QWORD *)(v34 + 40) = *(_QWORD *)(v35 + 40);
              *(_DWORD *)(v34 + 48) = *(_DWORD *)(v35 + 48);
              *(_DWORD *)(v34 + 52) = *(_DWORD *)(v35 + 52);
              *(_DWORD *)(v34 + 56) = *((_DWORD *)v4 + 31);
              *(_DWORD *)(v34 + 60) = *((_DWORD *)v4 + 32);
              *(_DWORD *)(v34 + 64) = *((_DWORD *)v4 + 33);
              *(_QWORD *)(v34 + 72) = *(_QWORD *)(v35 + 56);
              *(_DWORD *)(v34 + 80) = *((_DWORD *)v4 + 79);
              *(_QWORD *)(v34 + 88) = *(_QWORD *)(v35 + 64);
            }
            return 0LL;
          }
          break;
        case 6:
          if ( *(_DWORD *)(a3 + 40) >= 0xCu )
          {
            v49 = *(_QWORD *)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 12;
            *(_BYTE *)v49 = v4[116];
            *(_DWORD *)(v49 + 4) = *((unsigned __int16 *)v4 + 83);
          }
          return 0LL;
        case 8:
          if ( *(_DWORD *)(a3 + 8) )
          {
            a1 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *a1 = (v4[552] & 4) != 0;
          }
          if ( *(_DWORD *)(a3 + 40) >= 4u )
          {
            v43 = *(_DWORD **)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 4;
            *v43 = -1;
          }
          if ( (v4[552] & 4) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0x58u )
            {
              v44 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 88;
              v45 = *(_QWORD *)(*((_QWORD *)v4 + 83) + 8LL);
              *(_DWORD *)v44 = *(_DWORD *)(v45 + 16);
              *(_DWORD *)(v44 + 4) = *(_DWORD *)(v45 + 20);
              *(_QWORD *)(v44 + 8) = *(_QWORD *)(v45 + 24);
              *(_DWORD *)(v44 + 16) = *(_DWORD *)(v45 + 32);
              *(_DWORD *)(v44 + 20) = *(_DWORD *)(v45 + 36);
              *(_QWORD *)(v44 + 24) = *(_QWORD *)(v45 + 40);
              *(_DWORD *)(v44 + 32) = *(_DWORD *)v45;
              *(_DWORD *)(v44 + 36) = *(_DWORD *)(v45 + 4);
              *(_QWORD *)(v44 + 40) = *(_QWORD *)(v45 + 8);
              LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
              MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
              v47 = *(_DWORD *)(v45 + 48);
              v48 = MicrosecondCount / 0x3E8;
              if ( v47 )
              {
                if ( v47 == 1 )
                {
                  *(_DWORD *)(v44 + 4) += v48 - *(_DWORD *)(v45 + 52);
                }
                else if ( v47 == 2 )
                {
                  *(_DWORD *)(v44 + 20) += v48 - *(_DWORD *)(v45 + 52);
                }
              }
              else
              {
                *(_DWORD *)(v44 + 36) += v48 - *(_DWORD *)(v45 + 52);
              }
              *(_DWORD *)(v44 + 48) = *(_DWORD *)(v45 + 60);
              *(_DWORD *)(v44 + 52) = *(_DWORD *)(v45 + 56);
              *(_DWORD *)(v44 + 56) = *(_DWORD *)(v45 + 64);
              *(_DWORD *)(v44 + 60) = *((_DWORD *)v4 + 48);
              *(_DWORD *)(v44 + 64) = *(_DWORD *)(v45 + 68);
              *(_DWORD *)(v44 + 68) = *(_DWORD *)(v45 + 72);
              *(_DWORD *)(v44 + 72) = *((_DWORD *)v4 + 49);
              *(_DWORD *)(v44 + 76) = *(_DWORD *)(v45 + 76);
              *(_DWORD *)(v44 + 80) = *(_DWORD *)(v45 + 80);
            }
            return 0LL;
          }
          break;
        case 9:
          if ( *(_DWORD *)(a3 + 8) )
          {
            v24 = *(bool **)a3;
            *(_DWORD *)(a3 + 8) = 1;
            *v24 = (v4[552] & 2) != 0;
          }
          if ( (v4[552] & 2) != 0 )
          {
            if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
            {
              v25 = *(_QWORD *)(a3 + 16);
              *(_DWORD *)(a3 + 24) = 160;
              v26 = *(_DWORD **)(*((_QWORD *)v4 + 83) + 16LL);
              *(_DWORD *)v25 = *v26;
              *(_DWORD *)(v25 + 4) = v26[1];
              *(_DWORD *)(v25 + 8) = v26[2];
              *(_DWORD *)(v25 + 12) = v4[528];
              *(_DWORD *)(v25 + 16) = v26[3];
              *(_DWORD *)(v25 + 20) = 0;
              *(_DWORD *)(v25 + 24) = v26[5];
              *(_DWORD *)(v25 + 28) = v26[6];
              *(_QWORD *)(v25 + 32) = 0LL;
              *(_DWORD *)(v25 + 40) = v26[9];
              *(_DWORD *)(v25 + 44) = v26[10];
              *(_DWORD *)(v25 + 48) = v26[11];
              *(_DWORD *)(v25 + 52) = v26[12];
              *(_DWORD *)(v25 + 56) = v26[13];
              *(_QWORD *)(v25 + 60) = 0LL;
              *(_QWORD *)(v25 + 68) = 0LL;
              *(_DWORD *)(v25 + 76) = 3;
              *(_DWORD *)(v25 + 80) = v26[19];
              *(_DWORD *)(v25 + 84) = 0;
              *(_DWORD *)(v25 + 88) = v26[21];
              *(_DWORD *)(v25 + 92) = v26[22];
              *(_DWORD *)(v25 + 96) = 0;
              *(_DWORD *)(v25 + 100) = v4[531];
              *(_DWORD *)(v25 + 104) = v26[25];
              *(_DWORD *)(v25 + 108) = *((_DWORD *)v4 + 124) >> 10;
              *(_DWORD *)(v25 + 112) = *((_DWORD *)v4 + 125) >> 10;
              *(_DWORD *)(v25 + 116) = v26[26];
              *(_DWORD *)(v25 + 120) = v26[27];
              *(_DWORD *)(v25 + 124) = v26[28];
              *(_DWORD *)(v25 + 128) = v26[29];
              LOWORD(v27) = *((_WORD *)v4 + 277);
              v28 = (unsigned int)(*((_DWORD *)v4 + 125) + (*((_DWORD *)v4 + 124) >> 3)) >> 10;
              if ( (_WORD)v27 )
              {
                v27 = (unsigned __int16)v27;
                if ( v28 > (unsigned __int16)v27 )
                  v27 = (unsigned int)(*((_DWORD *)v4 + 125) + (*((_DWORD *)v4 + 124) >> 3)) >> 10;
                v28 = v27;
              }
              else
              {
                v39 = *((_DWORD *)v4 + 133) << 8;
                if ( v39 >> 8 == 7 )
                  v40 = 300;
                else
                  v40 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v39 >> 8));
                if ( v28 <= v40 )
                {
                  if ( v39 >> 8 == 7 )
                    v28 = 300;
                  else
                    v28 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v39 >> 8));
                }
              }
              *(_DWORD *)(v25 + 132) = v28;
              LOWORD(v29) = *((_WORD *)v4 + 277);
              v30 = (unsigned int)(*((_DWORD *)v4 + 125) + (*((_DWORD *)v4 + 124) >> 3)) >> 10;
              if ( (_WORD)v29 )
              {
                v29 = (unsigned __int16)v29;
                if ( v30 > (unsigned __int16)v29 )
                  v29 = (unsigned int)(*((_DWORD *)v4 + 125) + (*((_DWORD *)v4 + 124) >> 3)) >> 10;
                v30 = v29;
              }
              else
              {
                v41 = *((_DWORD *)v4 + 133) << 8;
                if ( v41 >> 8 == 7 )
                  v42 = 300;
                else
                  v42 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v41 >> 8));
                if ( v30 <= v42 )
                {
                  if ( v41 >> 8 == 7 )
                    v30 = 300;
                  else
                    v30 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v41 >> 8));
                }
              }
              *(_DWORD *)(v25 + 132) = v30;
              *(_DWORD *)(v25 + 136) = v26[31];
              *(_DWORD *)(v25 + 140) = v26[32];
              *(_DWORD *)(v25 + 144) = *((_DWORD *)v4 + 42);
              *(_DWORD *)(v25 + 148) = v26[33];
              *(_DWORD *)(v25 + 152) = v26[34];
              *(_DWORD *)(v25 + 156) = v26[35];
            }
            return 0LL;
          }
          break;
        default:
          goto LABEL_118;
      }
      *(_DWORD *)(a3 + 24) = 0;
      return 0LL;
    }
LABEL_118:
    result = 3221225659LL;
    *(_DWORD *)(a3 + 24) = 0;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 8) = 0;
    return result;
  }
  v5 = a2 - 11;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v59 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v59 = (v4[552] & 0x20) != 0;
    }
    if ( (v4[552] & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v60 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v61 = 0xFFFF << v4[577];
        *v60 = v61;
        if ( *((_DWORD *)v4 + 83) < v61 )
          v61 = *((_DWORD *)v4 + 83);
        *v60 = v61;
        v60[1] = **(_DWORD **)(*((_QWORD *)v4 + 83) + 40LL);
        v60[2] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 40LL) + 4LL);
        v60[3] = 0xFFFF << v4[577];
        v60[4] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 40LL) + 8LL);
        v60[5] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 40LL) + 12LL);
        v60[6] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 40LL) + 20LL);
        v60[7] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 40LL) + 24LL);
        v60[8] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 40LL) + 28LL);
        v62 = TcpTcbTotalReassembly(v4);
        *(_DWORD *)(v63 + 36) = v62;
        *(_DWORD *)(v63 + 40) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 40LL) + 32LL);
        v64 = TcpTotalAvailableTcbInput(v4);
        *(_DWORD *)(v65 + 44) = v64;
        *(_DWORD *)(v65 + 48) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 40LL) + 36LL);
        *(_BYTE *)(v65 + 52) = v4[576];
      }
      return 0LL;
    }
    goto LABEL_70;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v57 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v57 = (v4[552] & 0x10) != 0;
    }
    if ( (v4[552] & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v58 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v58 = *((_DWORD *)v4 + 38);
        *(_DWORD *)(v58 + 4) = *((_DWORD *)v4 + 39);
        *(_DWORD *)(v58 + 8) = **(_DWORD **)(*((_QWORD *)v4 + 83) + 32LL);
        *(_BYTE *)(v58 + 12) = v4[577];
      }
      return 0LL;
    }
    goto LABEL_70;
  }
  v7 = v6 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v36 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v36 = (v4[552] & 0x40) != 0;
      }
      if ( (v4[552] & 0x40) == 0 )
        goto LABEL_70;
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
        return 0LL;
      v31 = *(_DWORD **)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      v31[1] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 48LL) + 16LL);
      v31[2] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 48LL) + 12LL);
      *v31 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 48LL) + 8LL) >> 2;
      v32 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 48LL) + 4LL) >> 3;
LABEL_64:
      v31[3] = v32;
      return 0LL;
    }
    goto LABEL_118;
  }
  v8 = 1;
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v56 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v56 = (unsigned __int8)v4[552] >> 7;
    *((_DWORD *)v56 + 1) = v4[553];
  }
  if ( (*((_WORD *)v4 + 276) & 0x180) == 0 )
  {
LABEL_70:
    *(_DWORD *)(a3 + 24) = 0;
    return 0LL;
  }
  if ( *(_DWORD *)(a3 + 24) >= 0x28u )
  {
    memset(v67, 0, 120);
    *(_DWORD *)(a3 + 24) = 40;
    v9 = *(_QWORD **)(a3 + 16);
    memset(v9, 0, 0x28uLL);
    v10 = *((_QWORD *)v4 + 2);
    memset(&v66[1], 0, 0x20uLL);
    v66[0] = *((_QWORD *)v4 + 3);
    v66[2] = v67;
    v66[1] = *((_QWORD *)v4 + 80);
    v66[4] = *((_QWORD *)v4 + 79);
    result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 88LL))(v66);
    if ( (int)result < 0 )
      return result;
    v12 = -1;
    if ( v4[552] >= 0 )
      goto LABEL_22;
    v13 = **(unsigned int **)(*((_QWORD *)v4 + 83) + 56LL);
    if ( v13 >= v67[9] >> 3 )
    {
      *v9 = v67[9];
      v9[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 56LL) + 4LL);
      IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                    v4,
                                    *(_QWORD *)(*((_QWORD *)v4 + 83) + 56LL),
                                    *((unsigned int *)v4 + 48));
    }
    else
    {
      if ( !(_DWORD)v13 && (unsigned int)TcpTcbGetBestRttEstimate(v4) <= 0x3E8 )
      {
        *v9 = v37;
        v9[2] = 0LL;
        *((_BYTE *)v9 + 32) = 1;
        goto LABEL_22;
      }
      *v9 = 8 * v13;
      v9[2] = 8LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 56LL) + 4LL);
      v14 = *((_QWORD *)v4 + 83);
      v15 = *(char **)(v14 + 56);
      if ( (v4[552] & 0x40) == 0 || (v16 = *(_DWORD *)(*(_QWORD *)(v14 + 48) + 4LL)) == 0 )
        v16 = *((_DWORD *)v4 + 124);
      v17 = (__int64)((v16 >> 3) * (unsigned __int64)*(unsigned int *)v15) >> 20;
      if ( HIDWORD(v17) )
        LODWORD(v17) = v12;
      if ( !(_DWORD)v17
        || *((_DWORD *)v4 + 48) <= 3 * ((unsigned int)v17 >> 2)
        || (IsBandwidthEstimatePeaked = 1, v15[8] <= 14) )
      {
        IsBandwidthEstimatePeaked = 0;
      }
    }
    *((_BYTE *)v9 + 32) = IsBandwidthEstimatePeaked;
LABEL_22:
    if ( v4[553] )
    {
      v19 = **(unsigned int **)(*((_QWORD *)v4 + 83) + 64LL);
      if ( v19 >= v67[10] >> 3 )
      {
        v9[1] = v67[10];
        v9[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 64LL) + 4LL);
        *((_BYTE *)v9 + 33) = TcpBwIsBandwidthEstimatePeaked(
                                v4,
                                *(_QWORD *)(*((_QWORD *)v4 + 83) + 64LL),
                                *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 64LL) + 48LL));
      }
      else
      {
        if ( (_DWORD)v19 || (unsigned int)TcpTcbGetBestRttEstimate(v4) > 0x3E8 )
        {
          v9[1] = 8 * v19;
          v9[3] = 8LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v4 + 83) + 64LL) + 4LL);
          v20 = *((_QWORD *)v4 + 83);
          v21 = *(char **)(v20 + 64);
          if ( (v4[552] & 0x40) == 0 || (v22 = *(_DWORD *)(*(_QWORD *)(v20 + 48) + 4LL)) == 0 )
            v22 = *((_DWORD *)v4 + 124);
          v23 = (__int64)((v22 >> 3) * (unsigned __int64)*(unsigned int *)v21) >> 20;
          if ( HIDWORD(v23) )
            LODWORD(v23) = v12;
          if ( !(_DWORD)v23 || *((_DWORD *)v21 + 12) <= 3 * ((unsigned int)v23 >> 2) || v21[8] <= 14 )
            v8 = 0;
        }
        else
        {
          v9[1] = v38;
          v9[3] = 0LL;
        }
        *((_BYTE *)v9 + 33) = v8;
      }
    }
    if ( v67[12] )
      (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)v4 + 2) + 48LL) + 160LL))();
  }
  return 0LL;
}
