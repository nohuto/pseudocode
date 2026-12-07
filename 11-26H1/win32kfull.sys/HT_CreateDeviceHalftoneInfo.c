/*
 * XREFs of HT_CreateDeviceHalftoneInfo
 * Callers:
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 * Callees:
 *     __security_check_cookie
 *     CleanUpDHI
 *     ComputeChecksum
 *     ComputeHTCell
 *     ComputeInverseMatrix3x3
 *     DivFD6
 *     GetCIEPrims
 *     memmove
 *     memset_0
 *     MulDivFD6Pairs
 *     MulFD6
 *     RaisePower
 */

__int64 __fastcall HT_CreateDeviceHalftoneInfo(_DWORD *Src, _QWORD *a2)
{
  size_t v3; // rbx
  _QWORD *v4; // r12
  HSEMAPHORE Semaphore; // rax
  __int64 v6; // rax
  __m128i *v7; // r10
  __int16 v8; // r15
  int v9; // r10d
  unsigned __int16 v10; // r13
  unsigned int v11; // edx
  unsigned __int16 v12; // bx
  unsigned __int16 v13; // r14
  unsigned __int16 v14; // cx
  __int16 v15; // si
  int v16; // eax
  unsigned __int16 v17; // ax
  unsigned int v18; // edx
  int v19; // ecx
  int v20; // eax
  unsigned __int16 v21; // r14
  unsigned int v22; // r13d
  int v23; // eax
  __int64 v24; // r8
  int v25; // ebx
  __int64 result; // rax
  bool v27; // cc
  int v28; // edx
  int v29; // ecx
  int v30; // eax
  _QWORD *v31; // rcx
  int v32; // eax
  int v33; // ecx
  unsigned __int64 v34; // rdx
  unsigned __int16 v35; // r9
  unsigned int v36; // r8d
  unsigned __int16 v37; // r10
  int v38; // r13d
  int v39; // eax
  int v40; // ebx
  int v41; // eax
  int v42; // ebx
  int v43; // eax
  int v44; // eax
  __int64 v45; // xmm1_8
  unsigned int v46; // ecx
  int v47; // esi
  unsigned int v48; // r14d
  unsigned int v49; // r15d
  char v50; // al
  unsigned int v51; // ebx
  __int64 v52; // rsi
  int v53; // eax
  int v54; // ebx
  unsigned int v55; // edx
  int v56; // ebx
  int v57; // edx
  int v58; // ecx
  int v59; // eax
  int v60; // ecx
  __int16 v61; // ax
  int v62; // ecx
  __int16 v63; // ax
  int v64; // ecx
  char v65; // [rsp+20h] [rbp-E0h]
  int v66; // [rsp+24h] [rbp-DCh]
  int v67; // [rsp+28h] [rbp-D8h]
  __m128i *v68; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v69; // [rsp+38h] [rbp-C8h]
  _BYTE v70[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v71; // [rsp+54h] [rbp-ACh]
  __int64 v72; // [rsp+58h] [rbp-A8h]
  __int64 v73; // [rsp+60h] [rbp-A0h]
  __m128i *v74; // [rsp+68h] [rbp-98h]
  __m128i *v75; // [rsp+70h] [rbp-90h]
  __int64 v76; // [rsp+78h] [rbp-88h]
  unsigned __int16 v77; // [rsp+82h] [rbp-7Eh]
  unsigned __int16 v78; // [rsp+84h] [rbp-7Ch]
  unsigned __int16 v79; // [rsp+86h] [rbp-7Ah]
  __int128 v80; // [rsp+88h] [rbp-78h]
  __int64 v81; // [rsp+98h] [rbp-68h]
  unsigned __int16 v82; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v83; // [rsp+A2h] [rbp-5Eh]
  unsigned __int16 v84; // [rsp+A4h] [rbp-5Ch]
  unsigned __int8 v85; // [rsp+A6h] [rbp-5Ah]
  _QWORD *v86; // [rsp+B8h] [rbp-48h]
  _DWORD v87[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v88; // [rsp+D0h] [rbp-30h]
  int v89; // [rsp+D4h] [rbp-2Ch]
  __int128 v90; // [rsp+D8h] [rbp-28h] BYREF
  int v91; // [rsp+E8h] [rbp-18h]
  int v92; // [rsp+ECh] [rbp-14h]
  int v93; // [rsp+F0h] [rbp-10h]
  int v94; // [rsp+F4h] [rbp-Ch]
  int v95; // [rsp+F8h] [rbp-8h]

  v86 = a2;
  v3 = 88LL;
  memset_0(v70, 0, 0x58uLL);
  if ( *Src == 1213491458 )
  {
    v3 = 80LL;
  }
  else if ( *Src != 1213491459 )
  {
    return 0xFFFFFFFFLL;
  }
  memmove(v70, Src, v3);
  v4 = EngAllocMem(1u, 0x1BC8u, 0x30345448u);
  if ( !v4 )
  {
    return 4294967294LL;
  }
  *((_DWORD *)v4 + 10) = 1414021956;
  Semaphore = EngCreateSemaphore();
  v4[6] = Semaphore;
  if ( !Semaphore )
  {
    EngFreeMem(v4);
    return 4294956296LL;
  }
  v6 = v72;
  v4[7] = v72;
  if ( !v6 )
  {
    v4[7] = IsMulDestroyBrushInternalSupported;
  }
  v7 = v75;
  v8 = v71 & 0x6FF;
  LOWORD(v71) = v71 & 0x6FF;
  *((_DWORD *)v4 + 16) = 305459218;
  v68 = v7;
  if ( v7 && v7[1].m128i_i16[3] == -2 )
  {
    v66 = 0;
    v9 = 1;
  }
  else
  {
    v68 = 0LL;
    v66 = 1;
    qmemcpy(v87, "THTN0002.naDuohC", sizeof(v87));
    *((_DWORD *)v4 + 16) = ComputeChecksum((char *)v87, 0x1234F012u, 0x10u);
  }
  v10 = v82;
  v11 = v79;
  v12 = v84;
  v13 = v83;
  if ( v82 == 0xFFFF && v83 == 0xFFFF && v84 == 0xFFFF )
  {
    v67 = 128;
LABEL_14:
    v12 = 10000;
    v13 = 10000;
    v10 = 10000;
    goto LABEL_15;
  }
  v67 = 0;
  if ( (unsigned __int16)(v82 - 100) > 0xFF78u
    || (unsigned __int16)(v83 - 100) > 0xFF78u
    || (unsigned __int16)(v84 - 100) > 0xFF78u )
  {
    goto LABEL_14;
  }
LABEL_15:
  v14 = v77;
  v15 = v71;
  v16 = v71;
  *((_WORD *)v4 + 114) = v77;
  *((_DWORD *)v4 + 56) = 8 * (v9 & v16);
  if ( v14 && (v17 = v78, *((_WORD *)v4 + 115) = v78, v17) )
  {
    if ( (v11 & 0x8000) != 0 )
    {
      v18 = v11 & 0x7FFF;
      if ( v18 <= 0x3A98 && v18 >= 0x14D )
      {
        v19 = 1000 * v18;
        goto LABEL_24;
      }
      goto LABEL_23;
    }
  }
  else
  {
    v17 = 300;
    *((_DWORD *)v4 + 57) = 19661100;
    v14 = 300;
    v11 = 0;
  }
  if ( v11 <= 3 * (unsigned int)v14 && v11 <= 3 * (unsigned int)v17 && v11 )
  {
    v87[1] = 2 * v11 * v11;
    v32 = DivFD6(v14 * v14 + v17 * (unsigned int)v17, v87[1]);
    v19 = RaisePower(v32, 2, 3);
    v9 = 1;
    goto LABEL_24;
  }
LABEL_23:
  v19 = 1000000;
LABEL_24:
  if ( (v8 & 4) != 0 )
  {
    *((_DWORD *)v4 + 56) |= 2u;
    *((_BYTE *)v4 + 73) = 0;
  }
  else
  {
    *((_BYTE *)v4 + 73) = v9;
    if ( (v8 & 0x80u) != 0 )
    {
      *((_DWORD *)v4 + 56) |= 0x400u;
    }
    if ( (v8 & 2) != 0 )
    {
      *((_DWORD *)v4 + 56) |= v9;
    }
  }
  *((_DWORD *)v4 + 58) = v19;
  v20 = v13;
  v21 = HIWORD(v71);
  *((_DWORD *)v4 + 46) = 100 * v10;
  *((_DWORD *)v4 + 47) = 100 * v20;
  *((_DWORD *)v4 + 48) = 100 * v12;
  if ( v66 || v21 > 0x12u || v21 == 18 && !v73 )
  {
    v22 = 1;
    if ( (unsigned __int16)(v21 - 6) > 1u )
    {
      HIWORD(v71) = 17;
      v21 = 17;
      v15 = v71;
    }
  }
  else
  {
    v22 = 1;
  }
  if ( (v8 & 4) != 0 && v21 <= 3u )
  {
    HIWORD(v71) = 17;
    v21 = 17;
    v15 = v71;
  }
  v23 = v15 & 0x70;
  if ( (v15 & 0x70) == 0 )
  {
    goto LABEL_54;
  }
  switch ( v23 )
  {
    case ' ':
      v87[0] = 4;
      break;
    case '0':
      v87[0] = 2;
      break;
    case '@':
      v87[0] = 5;
      break;
    case 'P':
      v87[0] = 1;
      break;
    case '`':
      v87[0] = 6;
      break;
    case 'p':
      v87[0] = 0;
      break;
    default:
LABEL_54:
      v87[0] = 3;
      break;
  }
  *((_BYTE *)v4 + 74) = v87[0];
  GetCIEPrims(v68, (_DWORD *)v4 + 28, 3LL, 1);
  GetCIEPrims(v74, (_DWORD *)v4 + 19, v24, 0);
  if ( (v4[28] & 4) != 0 )
  {
    v33 = v76;
    v34 = 0LL;
    v35 = 0;
    v36 = 0;
    if ( v76 )
    {
      v36 = *(_DWORD *)(v76 + 8);
      v35 = v36;
      v69 = *(_QWORD *)v76;
      v34 = *(_QWORD *)v76;
      v37 = *(_QWORD *)v76;
      if ( v37 > 0x2328u
        || WORD1(v69) > 0x2328u
        || WORD2(v69) > 0x2328u
        || HIWORD(v69) > 0x2328u
        || (unsigned __int16)v36 > 0x2328u
        || HIWORD(v36) > 0x2328u )
      {
        v33 = 0;
        v22 = 0;
      }
      else if ( (_WORD)v69 || *(_DWORD *)((char *)&v69 + 2) )
      {
        v33 = 0;
      }
      else
      {
        v33 = 0;
        if ( !HIWORD(v69) && !v36 )
        {
          *((_DWORD *)v4 + 56) &= 0xFFFBu;
        }
      }
    }
    else
    {
      v22 = 0;
      *((_DWORD *)v4 + 56) &= 0xFFFBu;
      v37 = 0;
    }
    if ( (v4[28] & 4) != 0 )
    {
      if ( v66 != v33 || !v22 )
      {
        v36 = 13762880;
        v35 = 320;
        v37 = DefaultSolidDyesInfo;
        v34 = DefaultSolidDyesInfo;
      }
      DWORD1(v90) = 100 * WORD2(v34);
      DWORD2(v90) = 100 * v35;
      HIDWORD(v90) = 100 * v37;
      v92 = 100 * HIWORD(v36);
      v93 = 100 * WORD1(v34);
      v94 = 100 * HIWORD(v34);
      v95 = 1000000;
      v91 = 1000000;
      LODWORD(v90) = 1000000;
      ComputeInverseMatrix3x3(&v90, (__int64)v4 + 148);
      v38 = *((_DWORD *)v4 + 56);
      if ( (v38 & 1) == 0 )
      {
        DWORD2(v90) = *((_DWORD *)v4 + 37);
        v91 = *((_DWORD *)v4 + 38);
        v93 = *((_DWORD *)v4 + 39);
        LODWORD(v90) = 3;
        HIDWORD(v90) = 1000000;
        v92 = 1000000;
        v94 = 1000000;
        v39 = MulDivFD6Pairs((int *)&v90);
        v40 = 1000000 - MulFD6(1000000 - v39, *((_DWORD *)v4 + 114));
        DWORD2(v90) = *((_DWORD *)v4 + 40);
        v91 = *((_DWORD *)v4 + 41);
        v93 = *((_DWORD *)v4 + 42);
        v41 = MulDivFD6Pairs((int *)&v90);
        v42 = v40 - MulFD6(1000000 - v41, *((_DWORD *)v4 + 115));
        DWORD2(v90) = *((_DWORD *)v4 + 43);
        v91 = *((_DWORD *)v4 + 44);
        v93 = *((_DWORD *)v4 + 45);
        *((_DWORD *)v4 + 56) = v38 | 1;
        v43 = MulDivFD6Pairs((int *)&v90);
        v44 = MulFD6(1000000 - v43, *((_DWORD *)v4 + 116));
        *((_DWORD *)v4 + 36) = MulFD6(*((_DWORD *)v4 + 36), v42 - v44);
      }
    }
    LOBYTE(v22) = 1;
  }
  v25 = ComputeHTCell(v21, v73, (__int64)(v4 + 5));
  if ( v25 >= 0 )
  {
    v27 = WORD2(v80) <= 8u;
    *((_DWORD *)v4 + 216) = 603980031;
    *((_DWORD *)v4 + 222) = 75497503;
    *v4 = 0LL;
    *((_WORD *)v4 + 4) = *((_WORD *)v4 + 103);
    *((_WORD *)v4 + 5) = *((_WORD *)v4 + 105);
    if ( v27 && (_WORD)v80 == 24 && (*(_DWORD *)((char *)&v80 + 6) != 655370000 || WORD5(v80) != 10000) )
    {
      v45 = v81;
      *(_OWORD *)((char *)v4 + 12) = v80;
      *(_QWORD *)((char *)v4 + 28) = v45;
    }
    else
    {
      *(_OWORD *)((char *)v4 + 12) = DefaultCA;
      *(_QWORD *)((char *)v4 + 28) = 0LL;
    }
    if ( (v8 & 0x204) == 0x200 )
    {
      *((_DWORD *)v4 + 56) |= 0x1000u;
    }
    if ( (v8 & 8) != 0 )
    {
      v46 = v85;
      v65 = v85;
      v47 = *((_DWORD *)v4 + 56) | (8 * (v15 & 0x400 | 0x20));
      v48 = v85 & 3;
      v49 = (v85 >> 2) & 7;
      *((_DWORD *)v4 + 56) = v47;
      v87[2] = v49;
      v22 = v46 >> 5;
      v87[3] = v48;
      if ( (_BYTE)v46 == 1 )
      {
        v65 = 124;
        v48 = 4;
        v87[3] = 4;
        v49 = 4;
        v87[2] = 4;
        v22 = 4;
      }
      else if ( (_BYTE)v46 == 2 )
      {
        v65 = -41;
        v48 = 5;
        v87[3] = 5;
        v49 = 5;
        v87[2] = 5;
        v22 = 5;
      }
      else if ( !v22 || !v49 || !v48 )
      {
        v47 |= 0x200u;
        v87[3] = 255;
        *((_DWORD *)v4 + 56) = v47;
        v48 = 255;
        v49 = 255;
        v87[2] = 255;
        v22 = 255;
        v65 = -1;
      }
      *((_BYTE *)v4 + 844) = (v47 & 0x2000) != 0;
      if ( v22 == v49 && v22 == v48 )
      {
        v50 = v22;
        *((_DWORD *)v4 + 56) = v47 | 0x800;
      }
      else
      {
        v50 = 0;
      }
      *((_BYTE *)v4 + 493) = v50;
      v51 = v22;
      *((_DWORD *)v4 + 128) = 0xFFFF;
      if ( v22 < v49 )
      {
        v51 = v49;
      }
      if ( v51 < v48 )
      {
        v51 = v48;
      }
      v88 = v51;
      if ( v51 <= 6 && (v52 = *((_QWORD *)Src + 4)) != 0 && *(_WORD *)(v52 + 16) == 0xFFFE )
      {
        *((_DWORD *)v4 + 56) |= 0x4000u;
        *((_DWORD *)v4 + 129) = DivFD6((unsigned int)*(unsigned __int8 *)(v52 + 19) + 1, 256);
        *((_DWORD *)v4 + 130) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v52 + 18) + 1, 256);
        *((_DWORD *)v4 + 131) = DivFD6((unsigned int)*(unsigned __int8 *)(v52 + 21) + 1, 256);
        *((_DWORD *)v4 + 132) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v52 + 20) + 1, 256);
        *((_DWORD *)v4 + 133) = DivFD6((unsigned int)*(unsigned __int8 *)(v52 + 5) + 1, 256);
        *((_DWORD *)v4 + 134) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v52 + 4) + 1, 256);
        *((_DWORD *)v4 + 135) = DivFD6((unsigned int)*(unsigned __int8 *)(v52 + 25) + 1, 256);
        *((_DWORD *)v4 + 136) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v52 + 24) + 1, 256);
        *((_DWORD *)v4 + 137) = DivFD6((unsigned int)*(unsigned __int8 *)(v52 + 27) + 1, 256);
        *((_DWORD *)v4 + 138) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v52 + 26) + 1, 256);
        *((_DWORD *)v4 + 139) = DivFD6((unsigned int)*(unsigned __int8 *)(v52 + 29) + 1, 256);
        *((_DWORD *)v4 + 140) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v52 + 28) + 1, 256);
        *((_DWORD *)v4 + 141) = DivFD6((unsigned int)*(unsigned __int8 *)(v52 + 31) + 1, 256);
        *((_DWORD *)v4 + 142) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v52 + 30) + 1, 256);
        *((_DWORD *)v4 + 143) = DivFD6((unsigned int)*(unsigned __int8 *)(v52 + 33) + 1, 256);
        *((_DWORD *)v4 + 144) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v52 + 32) + 1, 256);
        *((_DWORD *)v4 + 145) = DivFD6((unsigned int)*(unsigned __int8 *)(v52 + 35) + 1, 256);
        *((_DWORD *)v4 + 146) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v52 + 34) + 1, 256);
        v53 = *(unsigned __int16 *)(v52 + 10);
        if ( (unsigned __int16)v53 < 0x2710u )
        {
          if ( (_WORD)v53 )
          {
            *((_DWORD *)v4 + 128) = 100 * v53;
          }
        }
        else
        {
          *((_DWORD *)v4 + 128) = 0;
        }
        v54 = DivFD6(1000000, *((_DWORD *)v4 + 58));
        *((_DWORD *)v4 + 125) = MulFD6(*((_DWORD *)v4 + v22 + 128), v54);
        *((_DWORD *)v4 + 126) = MulFD6(*((_DWORD *)v4 + v49 + 134), v54);
        *((_DWORD *)v4 + 127) = MulFD6(*((_DWORD *)v4 + v48 + 140), v54);
        v55 = 6;
        do
        {
          if ( v55 >= v22 )
          {
            *((_DWORD *)v4 + v55 + 128) = 1000000;
          }
          if ( v55 >= v49 )
          {
            *((_DWORD *)v4 + v55 + 134) = 1000000;
          }
          if ( v55 >= v48 )
          {
            *((_DWORD *)v4 + v55 + 140) = 1000000;
          }
          --v55;
        }
        while ( v55 );
        v89 = 0;
      }
      else
      {
        v56 = *((_DWORD *)v4 + 58) * v51;
        *((_DWORD *)v4 + 125) = DivFD6(1000000 * v22, v56);
        *((_DWORD *)v4 + 126) = DivFD6(1000000 * v49, v56);
        *((_DWORD *)v4 + 127) = DivFD6(1000000 * v48, v56);
      }
      v57 = *((_DWORD *)v4 + 125);
      v58 = *((_DWORD *)v4 + 128);
      if ( v57 < *((_DWORD *)v4 + 126) )
      {
        v57 = *((_DWORD *)v4 + 126);
      }
      if ( v57 < *((_DWORD *)v4 + 127) )
      {
        v57 = *((_DWORD *)v4 + 127);
      }
      if ( v58 == 0xFFFF )
      {
        if ( v57 == 1000000 && (v4[28] & 0x800) != 0 )
        {
          v58 = 0;
        }
        else
        {
          v58 = 666667;
        }
        *((_DWORD *)v4 + 128) = v58;
      }
      if ( !v58 )
      {
        if ( v57 != 1000000 || (v58 = 0, (v4[28] & 0x800) == 0) )
        {
          *((_DWORD *)v4 + 128) = 1000000;
          v58 = 1000000;
        }
      }
      v59 = RaisePower(v58, v57, 0);
      v60 = *((_DWORD *)v4 + 125);
      *((_DWORD *)v4 + 128) = v59;
      v61 = MulFD6(v60, 4095);
      v62 = *((_DWORD *)v4 + 126);
      *((_WORD *)v4 + 247) = v61 + 1;
      v63 = MulFD6(v62, 4095);
      v64 = *((_DWORD *)v4 + 127);
      *((_WORD *)v4 + 248) = v63 + 1;
      *((_WORD *)v4 + 249) = MulFD6(v64, 4095) + 1;
    }
    else
    {
      v88 = 1;
      v87[3] = 1;
      v87[2] = 1;
      v65 = -1;
    }
    v28 = *((unsigned __int16 *)v4 + 114);
    v29 = *((unsigned __int16 *)v4 + 115);
    *((_BYTE *)v4 + 489) = v87[2];
    *((_BYTE *)v4 + 490) = v87[3];
    *((_BYTE *)v4 + 491) = v88;
    *((_BYTE *)v4 + 492) = v65;
    v87[2] = *((_DWORD *)v4 + 58);
    v87[0] = v28;
    v87[1] = v29;
    v87[3] = v29 + v28;
    *((_BYTE *)v4 + 488) = v22;
    v30 = ComputeChecksum((char *)v87, 0xA819203F, 0x10u);
    v27 = *((_BYTE *)v4 + 74) <= 6u;
    *((_DWORD *)v4 + 17) = v30;
    if ( !v27 )
    {
      *((_BYTE *)v4 + 74) = 3;
    }
    *((_DWORD *)v4 + 56) |= v67;
    result = 1414021956LL;
    v31 = v86;
    *((_WORD *)v4 + 118) = 0x8000;
    *((_WORD *)v4 + 120) = -1;
    *v31 = v4;
  }
  else
  {
    CleanUpDHI((HSEMAPHORE *)v4);
    return (unsigned int)v25;
  }
  return result;
}
