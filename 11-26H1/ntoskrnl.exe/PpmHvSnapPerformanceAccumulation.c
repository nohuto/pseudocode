/*
 * XREFs of PpmHvSnapPerformanceAccumulation
 * Callers:
 *     PpmPerfSnapDeliveredPerformance
 *     PpmResetPerfTimes
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlGetReferenceTime
 *     HvlpGetLpcbByLpIndex
 *     PpmConvertTime
 */

char __fastcall PpmHvSnapPerformanceAccumulation(__int64 a1, char a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // rax
  char v6; // r15
  unsigned __int64 v7; // r13
  unsigned int v8; // r9d
  char v9; // si
  __int128 *LpcbByLpIndex; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 *v13; // rax
  __int64 v14; // r12
  char v15; // r14
  __int64 i; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int128 *v19; // rax
  __int64 v20; // r10
  unsigned __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rcx
  unsigned __int64 v27; // r8
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  char v30; // al
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // r12
  __int64 v33; // r11
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r10
  __int64 v37; // rcx
  unsigned int v38; // eax
  unsigned __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 *v41; // rcx
  char v43; // [rsp+30h] [rbp-D0h] BYREF
  char v44; // [rsp+31h] [rbp-CFh] BYREF
  char v45; // [rsp+32h] [rbp-CEh] BYREF
  unsigned int v46; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int64 v47; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 ReferenceTime; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v51; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v53; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v54; // [rsp+70h] [rbp-90h]
  _QWORD v55[7]; // [rsp+78h] [rbp-88h] BYREF
  char v56[32]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  unsigned int *v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  unsigned __int64 *v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  char *v63; // [rsp+100h] [rbp+0h]
  __int64 v64; // [rsp+108h] [rbp+8h]
  char *v65; // [rsp+110h] [rbp+10h]
  __int64 v66; // [rsp+118h] [rbp+18h]
  __int64 *v67; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  __int64 *v69; // [rsp+130h] [rbp+30h]
  __int64 v70; // [rsp+138h] [rbp+38h]
  __int64 *v71; // [rsp+140h] [rbp+40h]
  __int64 v72; // [rsp+148h] [rbp+48h]
  char *v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  __int64 v75; // [rsp+160h] [rbp+60h]
  __int64 v76; // [rsp+168h] [rbp+68h]
  __int64 v77; // [rsp+170h] [rbp+70h]
  __int64 v78; // [rsp+178h] [rbp+78h]
  __int64 v79; // [rsp+180h] [rbp+80h]
  __int64 v80; // [rsp+188h] [rbp+88h]

  v4 = *(_QWORD *)(a1 + 8);
  v54 = a4;
  v53 = a3;
  v6 = 0;
  v43 = a2;
  v7 = 0LL;
  v8 = *(_DWORD *)(v4 + 20);
  v9 = 1;
  v46 = v8;
  v47 = 0LL;
  while ( 1 )
  {
    do
    {
      LpcbByLpIndex = HvlpGetLpcbByLpIndex(v8);
      if ( !LpcbByLpIndex )
      {
        break;
      }
      v12 = *((_QWORD *)LpcbByLpIndex + 3);
      v11 = *(_QWORD *)(v12 + 8LL * (unsigned int)dword_140E3F070);
      v6 = *(_QWORD *)(v12 + 8LL * DWORD2(xmmword_140E3F048)) & 1;
      v7 = *(_QWORD *)(v12 + 8LL * (unsigned int)dword_140E3F074);
    }
    while ( (v11 & 1) != 0 );
    ReferenceTime = HvlGetReferenceTime(v12, v11);
    v13 = HvlpGetLpcbByLpIndex(v46);
    if ( v13 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)v13 + 3) + 8LL * (unsigned int)qword_140E3F078);
    }
    else
    {
      v14 = 0LL;
    }
    v15 = v43;
    for ( i = 0LL; i != 2; ++i )
    {
      v17 = *(_QWORD *)(a1 + 8 * i + 104);
      if ( v17 )
      {
        if ( v7 <= *(_QWORD *)(a1 + 88) )
        {
          LODWORD(v55[3 * i + 2]) = *(_DWORD *)(v17 + 24);
          v55[3 * i] = *(_QWORD *)(v17 + 16);
          v55[3 * i + 1] = *(_QWORD *)(v17 + 8);
        }
        else
        {
          v18 = *(_QWORD *)(v17 + 40);
          if ( *(_BYTE *)(v17 + 33) )
          {
            LOBYTE(v17) = v15;
            guard_dispatch_icall_no_overrides(v18, v17, &v55[3 * i], &v55[3 * i + 1]);
          }
          else
          {
            guard_dispatch_icall_no_overrides(v18, &v55[3 * i + 2]);
          }
        }
      }
    }
    v19 = HvlpGetLpcbByLpIndex(v46);
    v21 = v47;
    if ( v19 )
    {
      v22 = *((_QWORD *)v19 + 3);
      v23 = *(_QWORD *)(v22 + 8LL * (unsigned int)dword_140E3F070);
      v6 = *(_QWORD *)(v22 + 8LL * DWORD2(xmmword_140E3F048)) & 1;
      v21 = *(_QWORD *)(v22 + 8LL * (unsigned int)dword_140E3F074);
      v47 = v21;
      if ( (v23 & 1) != 0 )
      {
        continue;
      }
    }
    if ( v21 == v7 )
    {
      break;
    }
  }
  v24 = *(unsigned int *)(a1 + 144);
  v25 = a1 + 72 * v24;
  *(_DWORD *)(a1 + 144) = v24 + 1;
  if ( (_DWORD)v24 == 7 )
  {
    *(_DWORD *)(a1 + 144) = v20;
  }
  v26 = v20;
  v27 = ReferenceTime;
  *(_DWORD *)(v25 + 152) = KeGetPcr()->Prcb.Number;
  *(_BYTE *)(v25 + 157) = v43;
  *(_BYTE *)(v25 + 158) = v6;
  *(_QWORD *)(v25 + 160) = v21;
  *(_QWORD *)(v25 + 168) = v27;
  *(_QWORD *)(v25 + 176) = v14;
  *(_BYTE *)(v25 + 156) = v7 <= *(_QWORD *)(a1 + 88);
  do
  {
    v28 = *(_QWORD *)(a1 + 8 * v26 + 104);
    if ( v28 )
    {
      if ( *(_BYTE *)(v28 + 33) == (_BYTE)v20 )
      {
        *(_DWORD *)(v25 + 4 * v26 + 216) = v55[3 * v26 + 2];
      }
      else
      {
        *(_QWORD *)(v25 + 8 * v26 + 184) = v55[3 * v26];
        *(_QWORD *)(v25 + 8 * v26 + 200) = v55[3 * v26 + 1];
      }
    }
    ++v26;
  }
  while ( v26 != 2 );
  if ( (unsigned int)dword_140E07550 > 5 )
  {
    v46 = *(_DWORD *)(a1 + 144);
    v48 = v8;
    v57 = &v46;
    v58 = 4LL;
    v59 = &v48;
    LODWORD(v47) = *(_DWORD *)(v25 + 152);
    v61 = &v47;
    v43 = *(_BYTE *)(v25 + 157);
    v63 = &v43;
    v44 = *(_BYTE *)(v25 + 158);
    v65 = &v44;
    v50 = *(_QWORD *)(v25 + 160);
    v67 = &v50;
    v51 = *(_QWORD *)(v25 + 168);
    v69 = &v51;
    v52 = *(_QWORD *)(v25 + 176);
    v71 = &v52;
    v45 = *(_BYTE *)(v25 + 156);
    v73 = &v45;
    v75 = v25 + 216;
    v77 = v25 + 184;
    v79 = v25 + 200;
    v60 = 4LL;
    v62 = 4LL;
    v64 = 1LL;
    v66 = 1LL;
    v68 = 8LL;
    v70 = 8LL;
    v72 = 8LL;
    v74 = 1LL;
    v76 = 8LL;
    v78 = 16LL;
    v80 = 16LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E07550,
      (unsigned __int8 *)byte_140052A13,
      0LL,
      0LL,
      0xEu,
      (PEVENT_DATA_DESCRIPTOR)v56);
    v27 = ReferenceTime;
    v20 = 0LL;
  }
  if ( v6 && v27 > v21 )
  {
    v29 = v27 - v21;
    v21 = v27;
    v14 += v29;
  }
  if ( v21 >= v53 )
  {
    *(_QWORD *)(a1 + 88) = v21;
    v31 = v21 - v14;
    v32 = v21 - v14 - *(_QWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 96) = v31;
    if ( v32 )
    {
      v33 = v20;
      do
      {
        v34 = *(_QWORD *)(a1 + 8 * v33 + 104);
        if ( v34 )
        {
          if ( *(_BYTE *)(v34 + 33) == (_BYTE)v20 )
          {
            v39 = v32 * LODWORD(v55[3 * v33 + 2]);
          }
          else
          {
            v35 = *(_QWORD *)(v34 + 16);
            v36 = v55[3 * v33];
            if ( v36 != v35 )
            {
              v37 = v55[3 * v33 + 1] - *(_QWORD *)(v34 + 8);
              *(_QWORD *)(v34 + 16) = v36;
              *(_QWORD *)(v34 + 8) = v55[3 * v33 + 1];
              *(_DWORD *)(v34 + 24) = v37 * (unsigned __int64)*(unsigned int *)(v34 + 36) / (v36 - v35);
            }
            v38 = *(_DWORD *)(v34 + 24);
            LODWORD(v55[3 * v33 + 2]) = v38;
            v39 = PpmConvertTime(v32 * v38, 0x10000uLL, 0x64uLL);
            v20 = 0LL;
          }
          *(_QWORD *)(a1 + 8 * v33 + 128) += v39;
        }
        ++v33;
      }
      while ( v33 != 2 );
    }
    if ( *(_QWORD *)(a1 + 104) == v20 )
    {
      if ( *(_QWORD *)(a1 + 112) == v20 )
      {
        v40 = 100LL * *(_QWORD *)(a1 + 120);
      }
      else
      {
        v40 = *(_QWORD *)(a1 + 136);
      }
    }
    else
    {
      v40 = *(_QWORD *)(a1 + 128);
    }
    v41 = v54;
    v54[3] = v40;
    if ( *(_QWORD *)(a1 + 112) != v20 )
    {
      v40 = *(_QWORD *)(a1 + 136);
    }
    v41[4] = v40;
    v30 = v20;
    *v41 = v21;
    v41[1] = v31;
  }
  else
  {
    v30 = 1;
    v9 = v20;
  }
  *(_BYTE *)(v25 + 159) = v30;
  return v9;
}
