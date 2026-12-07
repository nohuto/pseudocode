/*
 * XREFs of FastExpAA_CY
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AlphaBlendBGRF
 *     Do1141
 *     Do1319
 *     Do3121
 *     Do3263
 *     Do35
 *     Do5225
 *     Do6251
 *     GetFixupScan
 *     MappingBGRF
 *     memmove
 */

__int64 __fastcall FastExpAA_CY(__int64 a1)
{
  __int64 v1; // rdx
  _OWORD *v3; // rax
  int *v4; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 v16; // rax
  __int64 v17; // r8
  int v18; // r11d
  __int64 v19; // r9
  __int64 v20; // r10
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rcx
  int v24; // eax
  char v25; // r10
  int v26; // r8d
  int v27; // edi
  __int64 i; // rdx
  unsigned __int8 v29; // bl
  __int64 (__fastcall *v30)(int, int, int, int, int); // rax
  int v31; // edi
  __int64 (__fastcall *v32)(int, int, int, int, __int64, int); // r15
  int v33; // ebx
  void *v34; // r14
  __int64 j; // rcx
  unsigned __int8 *v36; // r12
  bool v37; // sf
  unsigned int v38; // eax
  int v40; // r13d
  int v41; // ecx
  _BYTE *v42; // rsi
  unsigned __int8 *v43; // r15
  int v44; // ecx
  int v45; // ecx
  unsigned __int8 *v46; // r8
  unsigned __int8 *v47; // r11
  int v48; // r9d
  int v49; // ebx
  _BYTE *v50; // r10
  __int64 v51; // r12
  int v52; // eax
  int v53; // edx
  signed __int64 v54; // r11
  __int64 v55; // r10
  size_t v56; // rbx
  __int16 v57; // ax
  __int64 v58; // rcx
  int v59; // ecx
  unsigned __int8 *v60; // r8
  _BYTE *v61; // rcx
  unsigned __int8 *v62; // rdx
  int v63; // ecx
  unsigned __int8 *v64; // rdx
  unsigned __int8 *v65; // r9
  unsigned __int8 *v66; // rdx
  unsigned __int8 *v67; // r9
  unsigned __int8 *v68; // rdx
  unsigned __int8 *v69; // rax
  char v70; // [rsp+58h] [rbp-B0h]
  int v71; // [rsp+5Ch] [rbp-ACh]
  int v72; // [rsp+60h] [rbp-A8h]
  int v73; // [rsp+64h] [rbp-A4h]
  unsigned __int16 *v74; // [rsp+68h] [rbp-A0h]
  __int64 v75; // [rsp+70h] [rbp-98h]
  __int128 v76; // [rsp+78h] [rbp-90h]
  __int128 v77; // [rsp+88h] [rbp-80h]
  __int128 v78; // [rsp+98h] [rbp-70h]
  __int64 v79; // [rsp+B0h] [rbp-58h]
  __int64 v80; // [rsp+B8h] [rbp-50h]
  __int64 (__fastcall *v81)(int, int, int, int, int); // [rsp+C0h] [rbp-48h]
  __int64 (__fastcall *v82)(int, int, int, int, __int64, int); // [rsp+C8h] [rbp-40h]
  __int64 v83; // [rsp+D0h] [rbp-38h]
  int v84; // [rsp+D8h] [rbp-30h] BYREF
  char v85; // [rsp+E0h] [rbp-28h]
  int v86; // [rsp+118h] [rbp+10h]
  __int64 v87; // [rsp+160h] [rbp+58h]
  unsigned int v88; // [rsp+16Ch] [rbp+64h]
  int v89; // [rsp+174h] [rbp+6Ch]
  void (__fastcall *v90)(int *); // [rsp+198h] [rbp+90h]
  void (__fastcall *v91)(int *, __int64, __int64, __int64, __int64, __int64, __int64, int, __int64); // [rsp+1E8h] [rbp+E0h]
  __int64 v92; // [rsp+1F0h] [rbp+E8h]
  __int64 v93; // [rsp+208h] [rbp+100h]
  __int64 v94; // [rsp+210h] [rbp+108h]
  __int64 v95; // [rsp+258h] [rbp+150h]
  __int64 v96; // [rsp+260h] [rbp+158h]
  __int64 v97; // [rsp+270h] [rbp+168h]
  __int64 v98; // [rsp+278h] [rbp+170h]
  __int64 v99; // [rsp+280h] [rbp+178h]
  int v100; // [rsp+288h] [rbp+180h]
  int v101; // [rsp+28Ch] [rbp+184h]
  int v102; // [rsp+290h] [rbp+188h]
  unsigned __int8 *v103; // [rsp+298h] [rbp+190h]
  unsigned __int8 *v104; // [rsp+2A0h] [rbp+198h]
  unsigned __int8 *v105; // [rsp+2A8h] [rbp+1A0h]
  int v106; // [rsp+2B0h] [rbp+1A8h]
  void *Src; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int8 *v108; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v109; // [rsp+300h] [rbp+1F8h]
  __int64 v110; // [rsp+308h] [rbp+200h]
  __int64 v111; // [rsp+310h] [rbp+208h]
  __int64 v112; // [rsp+318h] [rbp+210h]
  __int64 v113; // [rsp+320h] [rbp+218h]
  int v114; // [rsp+328h] [rbp+220h]

  v1 = 4LL;
  v83 = a1;
  v3 = (_OWORD *)a1;
  v4 = &v84;
  do
  {
    v5 = v3[1];
    *(_OWORD *)v4 = *v3;
    v6 = v3[2];
    *((_OWORD *)v4 + 1) = v5;
    v7 = v3[3];
    *((_OWORD *)v4 + 2) = v6;
    v8 = v3[4];
    *((_OWORD *)v4 + 3) = v7;
    v9 = v3[5];
    *((_OWORD *)v4 + 4) = v8;
    v10 = v3[6];
    *((_OWORD *)v4 + 5) = v9;
    v11 = v3[7];
    v3 += 8;
    *((_OWORD *)v4 + 6) = v10;
    v4 += 32;
    *((_OWORD *)v4 - 1) = v11;
    --v1;
  }
  while ( v1 );
  v12 = v3[1];
  *(_OWORD *)v4 = *v3;
  v13 = v3[2];
  *((_OWORD *)v4 + 1) = v12;
  v14 = v3[3];
  *((_OWORD *)v4 + 2) = v13;
  v15 = v3[4];
  v16 = *((_QWORD *)v3 + 10);
  *((_OWORD *)v4 + 3) = v14;
  *((_OWORD *)v4 + 4) = v15;
  *((_QWORD *)v4 + 10) = v16;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  if ( *(_QWORD *)(a1 + 536) )
  {
    v17 = v93;
    v18 = v114;
    v19 = v112;
    v20 = v113;
    v21 = *(_QWORD *)(v93 + 96);
    v72 = v114;
    **(_WORD **)(v93 + 88) += *(unsigned __int8 *)(v93 + 82);
    *(_WORD *)(v21 - 2) += *(unsigned __int8 *)(v17 + 83);
    v22 = v94;
    v75 = v94;
    v23 = *(_QWORD *)(v94 + 96);
    v24 = v18 * *(unsigned __int8 *)(v17 + 83);
    v80 = v19 - v18 * *(unsigned __int8 *)(v17 + 82);
    v74 = *(unsigned __int16 **)(v94 + 88);
    *(_WORD *)(v23 - 2) += *(unsigned __int8 *)(v94 + 83);
    v79 = v24 + v20;
    v25 = v85 & 4;
    v70 = v85 & 4;
    *(_QWORD *)&v76 = *(_QWORD *)(v22 + 32) + (-(__int64)((v85 & 4) != 0) & 0xFFFFFFFFFFFFFFFAuLL) + 9;
    v26 = (v85 & 4) != 0 ? 6 : 18;
    v27 = v26 + v86;
    for ( i = 0LL; i < 4; ++i )
    {
      *((_QWORD *)&v76 + i + 1) = v27 + *((_QWORD *)&v76 + i);
    }
    v29 = *(_BYTE *)(v22 + 80);
    v30 = GrayFastExpAA_CX;
    v31 = v27 - v26;
    v32 = GraySharpenInput;
    if ( !v25 )
    {
      v30 = FastExpAA_CX;
    }
    v81 = v30;
    if ( !v25 )
    {
      v32 = SharpenInput;
    }
    v82 = v32;
    GetFixupScan((__int64)&v84, *((void **)&v77 + 1));
    if ( !v29 )
    {
      v84 |= 0x20u;
    }
    GetFixupScan((__int64)&v84, (void *)v78);
    if ( v29 < 2u )
    {
      v84 |= 0x20u;
    }
    Src = (char *)Src + 9;
    v33 = -3;
    v34 = (void *)v76;
    while ( 1 )
    {
      for ( j = 0LL; j < 4; ++j )
      {
        *((_QWORD *)&v76 + j) = *((_QWORD *)&v76 + j + 1);
      }
      *(_QWORD *)&v78 = v34;
      GetFixupScan((__int64)&v84, v34);
      v36 = (unsigned __int8 *)v77;
      v32(0, v77, v77, *((_QWORD *)&v77 + 1), (__int64)v34, v31);
      v34 = (void *)v76;
      v37 = ++v33 < 0;
      v73 = v33;
      if ( !v37 )
      {
        v40 = *v74++;
        v41 = v40;
        v71 = v40;
        if ( !v33 )
        {
          v41 = *(unsigned __int8 *)(v75 + 82) + v40;
          v71 = v41;
        }
        v42 = Src;
        if ( v40 )
        {
          break;
        }
      }
      v38 = v88;
LABEL_19:
      if ( !v38 )
      {
        return *(unsigned int *)(v83 + 148);
      }
    }
    v43 = (unsigned __int8 *)*((_QWORD *)&v76 + 1);
    v38 = v88;
    while ( 1 )
    {
      --v40;
      if ( !v38 )
      {
        return *(unsigned int *)(v83 + 148);
      }
      v44 = v41 - 1;
      if ( v44 )
      {
        v45 = v44 - 1;
        if ( !v45 )
        {
          v46 = v36;
          if ( v40 == 1 )
          {
            v46 = (unsigned __int8 *)v34;
          }
          v47 = v43;
          v48 = v31 & 3;
          v49 = v31 >> 2;
          v50 = v42;
          if ( v31 >> 2 )
          {
            v51 = v43 - v42;
            do
            {
              v52 = *v47;
              v47 += 4;
              *v50 = (v52 + 2 * (v52 + 1) + (unsigned int)*v46) >> 2;
              v50[1] = ((unsigned __int8)v50[v51 + 1] + 2 * ((unsigned __int8)v50[v51 + 1] + 1) + (unsigned int)v46[1]) >> 2;
              v50[2] = ((unsigned __int8)v50[v51 + 2] + 2 * ((unsigned __int8)v50[v51 + 2] + 1) + (unsigned int)v46[2]) >> 2;
              v53 = v46[3];
              v46 += 4;
              v50[3] = (3 * (unsigned int)(unsigned __int8)v50[v51 + 3] + v53 + 2) >> 2;
              v50 += 4;
              --v49;
            }
            while ( v49 );
            v36 = (unsigned __int8 *)v77;
          }
          if ( (v31 & 3) != 0 )
          {
            v54 = v47 - v46;
            v55 = v50 - v46;
            do
            {
              v46[v55] = (3 * v46[v54] + (unsigned int)*v46 + 2) >> 2;
              ++v46;
              --v48;
            }
            while ( v48 );
          }
          goto LABEL_37;
        }
        v59 = v45 - 1;
        if ( !v59 )
        {
          v60 = v43;
          v61 = v42;
          if ( v40 == 1 )
          {
            Do1141(v42, (unsigned __int8 *)v34, v43, v36, v31);
            goto LABEL_37;
          }
          v62 = v36;
          if ( v40 == 2 )
          {
            v62 = (unsigned __int8 *)v34;
          }
          goto LABEL_51;
        }
        v63 = v59 - 1;
        if ( v63 )
        {
          if ( v63 == 1 )
          {
            switch ( v40 )
            {
              case 0:
                v64 = v36;
                goto LABEL_67;
              case 1:
                v65 = (unsigned __int8 *)v34;
                v66 = v36;
                goto LABEL_64;
              case 2:
                Do3263(v42, (unsigned __int8 *)v34, v43, v36, v31);
                break;
              case 3:
                v65 = v36;
                v66 = (unsigned __int8 *)v34;
LABEL_64:
                Do6251(v42, v66, v43, v65, v31);
                break;
              case 4:
                v64 = (unsigned __int8 *)v34;
LABEL_67:
                Do1319(v42, v64, v43, v31);
                break;
            }
          }
        }
        else
        {
          switch ( v40 )
          {
            case 0:
              v62 = v36;
LABEL_74:
              v60 = v43;
              v61 = v42;
LABEL_51:
              Do35(v61, v62, v60, v31);
              break;
            case 1:
              v67 = (unsigned __int8 *)v34;
              v68 = v36;
              goto LABEL_77;
            case 2:
              v67 = v36;
              v68 = (unsigned __int8 *)v34;
LABEL_77:
              Do3121(v42, v68, v43, v67, v31);
              break;
            case 3:
              v62 = (unsigned __int8 *)v34;
              goto LABEL_74;
          }
        }
      }
      else
      {
        Do5225(v42, (unsigned __int8 *)v34, v43, v36, v31);
      }
LABEL_37:
      v56 = (-(__int64)(v70 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 3;
      memmove(&v42[-v56], v42, v56);
      memmove(&v42[v31], &v42[v31 - v56], v56);
      v81(v93, (int)v42, v80, v79, v72);
      v57 = v84;
      if ( (v84 & 0x80u) != 0 )
      {
        v90(&v84);
        v57 = v84;
      }
      if ( (v57 & 0x800) != 0 )
      {
        AlphaBlendBGRF(&v84);
        LOBYTE(v57) = v84;
      }
      if ( (v57 & 0x10) != 0 )
      {
        MappingBGRF(v108, v109, v96, v103);
        v69 = &v103[v106];
        if ( v69 == v104 )
        {
          v69 = v105;
        }
        v103 = v69;
      }
      v91(&v84, v110, v111, v87, v95, v97, v97 + v101, v102, v92);
      v58 = v100 + v97;
      if ( v58 == v98 )
      {
        v58 = v99;
      }
      v87 += v89;
      v38 = v88 - 1;
      v97 = v58;
      v41 = v71;
      --v88;
      if ( !v40 )
      {
        v33 = v73;
        v32 = v82;
        goto LABEL_19;
      }
    }
  }
  return v88;
}
