/*
 * XREFs of FlpCheckAndCoalesceNBLChain
 * Callers:
 *     FlReceiveNetBufferListChain
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     RscLibExFlushScu
 *     RscLibExIsNBLFitForCoalescing
 */

__int64 __fastcall FlpCheckAndCoalesceNBLChain(__int64 a1, __int64 *a2, _DWORD *a3, char a4)
{
  __int64 v4; // rbx
  __int64 *v5; // rsi
  _DWORD *v6; // r12
  __int64 *v7; // r15
  int v10; // edi
  int v11; // edx
  __int16 v12; // r9
  unsigned int v13; // r8d
  int v14; // r10d
  __int64 v15; // rax
  char v16; // r13
  __int64 v17; // rcx
  __int16 v18; // cx
  __int64 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // edx
  __int16 v23; // ax
  unsigned __int16 v24; // r9
  int v25; // edx
  __int64 v26; // r13
  int v27; // eax
  __int64 v28; // r14
  char v29; // r15
  __int64 v30; // r11
  __int64 v31; // r8
  __int64 v32; // r12
  unsigned __int8 v33; // r8
  unsigned __int64 v34; // rcx
  char v35; // r10
  unsigned __int8 v36; // r8
  unsigned __int32 v37; // edx
  bool v38; // zf
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 *v41; // rax
  unsigned int v42; // r14d
  unsigned int *v43; // rax
  unsigned int v44; // ebx
  unsigned int *v45; // rax
  __int64 result; // rax
  __int64 *v47; // r14
  unsigned int *v48; // rax
  char v49; // cl
  unsigned __int8 v50; // r8
  unsigned __int16 v51; // ax
  unsigned int v52; // edx
  __int64 v53; // rax
  unsigned __int32 v54; // ecx
  unsigned int v55; // r14d
  unsigned int *v56; // rax
  unsigned __int16 v57; // ax
  unsigned int v58; // edx
  _WORD v59[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v60; // [rsp+44h] [rbp-BCh]
  __int16 v61[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v62; // [rsp+4Ch] [rbp-B4h] BYREF
  int v63; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v64; // [rsp+54h] [rbp-ACh]
  __int64 v65; // [rsp+58h] [rbp-A8h]
  int v66; // [rsp+60h] [rbp-A0h]
  unsigned int v67; // [rsp+64h] [rbp-9Ch]
  int v68; // [rsp+68h] [rbp-98h]
  __int64 *v69; // [rsp+70h] [rbp-90h]
  __int64 v70; // [rsp+78h] [rbp-88h]
  __int64 v71; // [rsp+80h] [rbp-80h] BYREF
  __int64 v72; // [rsp+88h] [rbp-78h]
  __int64 *v73; // [rsp+90h] [rbp-70h]
  _DWORD *v74; // [rsp+98h] [rbp-68h]
  _OWORD v75[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v76; // [rsp+C0h] [rbp-40h]
  __int64 v77; // [rsp+D0h] [rbp-30h]
  __int64 v78[48]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *a2;
  v5 = &v71;
  v6 = a3;
  v74 = a3;
  v7 = a2;
  v73 = a2;
  v71 = 0LL;
  v10 = 0;
  memset(v78, 0, 0x178uLL);
  v11 = *(_DWORD *)(a1 + 312);
  v12 = __ROR2__(Fl6tTeredoPortReadWrite, 8);
  v13 = 14;
  v64 = v12;
  v14 = 14;
  v66 = v11;
  if ( v11 )
  {
    v14 = 0;
  }
  v78[0] = (__int64)&TcpipGlobalTriageBlock;
  v68 = v14;
  memset(&v78[1], 0, 32);
  v78[8] = 0LL;
  v78[15] = 0LL;
  v78[22] = 0LL;
  v78[29] = 0LL;
  v78[36] = 0LL;
  v78[43] = 0LL;
  if ( v4 )
  {
    v15 = *(_QWORD *)(a1 + 32);
    v16 = a4 | 2;
    v60 = v16;
    v17 = *(_WORD *)(v15 + 92) & 1;
    if ( v11 )
    {
      v13 = 0;
    }
    v67 = v13;
    v18 = *((_WORD *)&AddressFamilyInformation + 9 * v17);
    v61[0] = v18;
    while ( 1 )
    {
      v19 = *(_QWORD *)v4;
      v65 = *(_QWORD *)v4;
      if ( !v11 )
      {
        break;
      }
      v23 = *(_WORD *)(v4 + 200);
      v22 = 0;
LABEL_14:
      if ( v22 < v13 || v23 != v18 || (*(_DWORD *)(v4 + 176) & 0xFFF0) != 0 || (*(_DWORD *)(v4 + 304) & 0xFFFFFF) != 0 )
      {
        v42 = 0;
        do
        {
          if ( !*((_DWORD *)&v78[2] + v42) )
          {
            break;
          }
          *((_DWORD *)&v78[2] + v42) = 0;
          v59[0] = 0;
          v62 = 0;
          v43 = RscLibExFlushScu((unsigned __int8 *)&v78[7 * v42 + 5], v78[0], v59, &v62);
          ++v10;
          LOWORD(v78[1]) += v59[0];
          ++v42;
          HIDWORD(v78[1]) += v62;
          ++WORD1(v78[1]);
          *v5 = (__int64)v43;
          v5 = (__int64 *)v43;
        }
        while ( (int)v42 < 6 );
        *v5 = v4;
        ++v10;
        v5 = (__int64 *)v4;
        *(_QWORD *)v4 = 0LL;
        goto LABEL_51;
      }
      v63 = 0;
      v77 = 0LL;
      LOBYTE(v59[0]) = 0;
      *(_QWORD *)v4 = 0LL;
      memset(v75, 0, sizeof(v75));
      v76 = 0LL;
      if ( !RscLibExIsNBLFitForCoalescing(v4, v14, v16, v12, (__int64)v75, v59, &v63) )
      {
        if ( !LOBYTE(v59[0]) )
        {
          v55 = 0;
          do
          {
            if ( !*((_DWORD *)&v78[2] + v55) )
            {
              break;
            }
            *((_DWORD *)&v78[2] + v55) = 0;
            v59[0] = 0;
            v63 = 0;
            v56 = RscLibExFlushScu((unsigned __int8 *)&v78[7 * v55 + 5], v78[0], v59, &v63);
            ++v10;
            LOWORD(v78[1]) += v59[0];
            ++v55;
            HIDWORD(v78[1]) += v63;
            ++WORD1(v78[1]);
            *v5 = (__int64)v56;
            v5 = (__int64 *)v56;
          }
          while ( (int)v55 < 6 );
        }
        *v5 = v4;
        ++v10;
        v5 = (__int64 *)v4;
        goto LABEL_51;
      }
      v24 = v76;
      v25 = 0;
      v26 = *((_QWORD *)&v76 + 1);
      v70 = v76;
      while ( 1 )
      {
        v62 = v25;
        if ( v25 >= 6 )
        {
          break;
        }
        v27 = *((_DWORD *)&v78[2] + v25);
        if ( v27 != v63 )
        {
          if ( !v27 )
          {
            goto LABEL_58;
          }
          goto LABEL_68;
        }
        v28 = 7LL * v25;
        v29 = 0;
        v69 = &v78[v28 + 5];
        v30 = v78[v28 + 8];
        v31 = LOBYTE(v78[v28 + 5]);
        v72 = v30;
        v32 = v31
            + *(unsigned int *)(*(_QWORD *)(v30 + 8) + 40LL)
            + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL);
        v33 = BYTE1(v78[v28 + 5]);
        LOBYTE(v59[0]) = v33;
        if ( v33 == 20 )
        {
          v34 = *(_QWORD *)(v32 + 12) - *(_QWORD *)(*((_QWORD *)&v75[1] + 1) + 12LL);
          if ( !v34 )
          {
            v34 = *(unsigned int *)(v32 + 20) - (unsigned __int64)*(unsigned int *)(*((_QWORD *)&v75[1] + 1) + 20LL);
          }
          if ( !v34 )
          {
            v35 = BYTE5(v75[0]);
            if ( BYTE5(v75[0]) == BYTE5(v78[7 * v25 + 5]) )
            {
              v29 = 1;
              if ( v24 + (unsigned int)LOWORD(v78[7 * v25 + 10]) <= 0xFFEB
                && *(_BYTE *)(v32 + 1) == *(_BYTE *)(*((_QWORD *)&v75[1] + 1) + 1LL) )
              {
                if ( *(_WORD *)(v32 + 6) != *(_WORD *)(*((_QWORD *)&v75[1] + 1) + 6LL) )
                {
                  goto LABEL_86;
                }
                goto LABEL_30;
              }
            }
          }
        }
        else if ( !memcmp((const void *)(v32 + 8), (const void *)(*((_QWORD *)&v75[1] + 1) + 8LL), 0x24uLL) )
        {
          v35 = BYTE5(v75[0]);
          if ( BYTE5(v75[0]) == BYTE5(v78[v28 + 5]) )
          {
            v24 = v70;
            v29 = 1;
            if ( (unsigned __int16)v70 + (unsigned int)LOWORD(v78[v28 + 10]) <= 0xFFFF
              && *(_DWORD *)v32 == **((_DWORD **)&v75[1] + 1) )
            {
              v30 = v72;
              v33 = v59[0];
LABEL_30:
              v29 = 1;
              if ( BYTE2(v78[v28 + 10]) != 0xFF
                && *(_QWORD *)&v75[0] == v78[v28 + 5]
                && *(_OWORD *)((char *)v75 + 8) == __PAIR128__(v78[v28 + 7], v78[v28 + 6]) )
              {
                if ( BYTE5(v75[0]) != 6 )
                {
                  goto LABEL_37;
                }
                if ( (*(_BYTE *)(v32 + v33 + 13) & 0xC0) == (*(_BYTE *)(v26 + 13) & 0xC0)
                  && _byteswap_ulong(*(_DWORD *)(v26 + 4)) == LODWORD(v78[v28 + 11]) )
                {
                  if ( v77 && (int)(_byteswap_ulong(*(_DWORD *)(v77 + 2)) - *(_DWORD *)(v30 + 68)) < 0 )
                  {
LABEL_86:
                    v47 = v69;
                    goto LABEL_59;
                  }
LABEL_37:
                  if ( !v30 )
                  {
                    __int2c();
                  }
                  v36 = BYTE2(v75[0]);
                  if ( v35 == 6 )
                  {
                    v37 = _byteswap_ulong(*(_DWORD *)(v26 + 4));
                    HIDWORD(v78[v28 + 11]) = *(_DWORD *)(v26 + 8);
                    v38 = (*(_BYTE *)(v26 + 13) & 8) == 0;
                    LODWORD(v78[v28 + 11]) = v24 - v36 + v37;
                    if ( !v38 )
                    {
                      BYTE3(v78[v28 + 10]) = 1;
                    }
                    v38 = BYTE4(v78[v28 + 5]) == 0;
                    WORD2(v78[v28 + 10]) = *(_WORD *)(v26 + 14);
                    if ( v38 )
                    {
                      v57 = WORD1(v76);
                      if ( (v78[v28 + 10] & 1) != 0 )
                      {
                        v57 = __ROR2__(WORD1(v76), 8);
                      }
                      v58 = ((HIWORD(v78[v28 + 10]) + (unsigned int)v57) >> 16)
                          + (unsigned __int16)(HIWORD(v78[v28 + 10]) + v57);
                      HIWORD(v78[v28 + 10]) = v58 + HIWORD(v58);
                    }
                    v39 = v77;
                    if ( v77 )
                    {
                      v40 = v78[v28 + 8];
                      *(_DWORD *)(v40 + 68) = _byteswap_ulong(*(_DWORD *)(v77 + 2));
                      *(_DWORD *)(v40 + 72) = _byteswap_ulong(*(_DWORD *)(v39 + 6));
                    }
                  }
                  v41 = (__int64 *)v78[v28 + 9];
                  ++BYTE2(v78[v28 + 10]);
                  *(_QWORD *)v4 = 0LL;
                  v78[v28 + 9] = v4;
                  *v41 = v4;
                  LOWORD(v78[v28 + 10]) += v24 - v36;
LABEL_46:
                  v16 = v60;
                  v19 = v65;
                  goto LABEL_51;
                }
              }
            }
          }
        }
        if ( v29 )
        {
          goto LABEL_86;
        }
        v24 = v70;
        v25 = v62;
LABEL_68:
        ++v25;
      }
      if ( v25 == 6 )
      {
        v25 = 5;
      }
LABEL_58:
      v47 = &v78[7 * v25 + 5];
      *((_DWORD *)&v78[2] + v25) = v63;
LABEL_59:
      v59[0] = 0;
      v62 = 0;
      v48 = RscLibExFlushScu((unsigned __int8 *)v47, v78[0], v59, &v62);
      if ( v48 )
      {
        LOWORD(v78[1]) += v59[0];
        HIDWORD(v78[1]) += v62;
        ++WORD1(v78[1]);
        *v5 = (__int64)v48;
        ++v10;
        v5 = (__int64 *)v48;
      }
      if ( v47[3] )
      {
        __int2c();
      }
      v49 = BYTE5(v75[0]);
      v50 = BYTE2(v75[0]);
      *(_WORD *)v47 = v75[0];
      *(_WORD *)((char *)v47 + 3) = *(_WORD *)((char *)v75 + 3);
      *((_WORD *)v47 + 3) = WORD3(v75[0]);
      *(_OWORD *)(v47 + 1) = *(_OWORD *)((char *)v75 + 8);
      v51 = v70;
      *((_WORD *)v47 + 20) = v70;
      *(_QWORD *)v4 = 0LL;
      *((_BYTE *)v47 + 2) = v50;
      *((_BYTE *)v47 + 5) = v49;
      v47[3] = v4;
      v47[4] = v4;
      *((_BYTE *)v47 + 42) = 1;
      if ( v49 != 6 )
      {
        goto LABEL_46;
      }
      v52 = *(_DWORD *)(v26 + 4);
      *((_DWORD *)v47 + 13) = *(_DWORD *)(v26 + 8);
      v38 = (*(_BYTE *)(v26 + 13) & 8) == 0;
      *((_DWORD *)v47 + 12) = v51 - v50 + _byteswap_ulong(v52);
      *((_BYTE *)v47 + 43) = !v38;
      *((_WORD *)v47 + 22) = *(_WORD *)(v26 + 14);
      *((_WORD *)v47 + 23) = WORD1(v76);
      v53 = v77;
      if ( !v77 )
      {
        goto LABEL_46;
      }
      v16 = v60;
      v19 = v65;
      v54 = _byteswap_ulong(*(_DWORD *)(v77 + 2));
      *(_DWORD *)(v4 + 68) = v54;
      *(_DWORD *)(v4 + 72) = _byteswap_ulong(*(_DWORD *)(v53 + 6));
      *(_DWORD *)(v4 + 64) = v54;
LABEL_51:
      v11 = v66;
      v4 = v19;
      v13 = v67;
      v18 = v61[0];
      LOBYTE(v14) = v68;
      v12 = v64;
      if ( !v19 )
      {
        v7 = v73;
        v6 = v74;
        goto LABEL_53;
      }
    }
    v20 = *(_QWORD *)(v4 + 8);
    v21 = *(_QWORD *)(v20 + 8);
    if ( v21 == *(_QWORD *)(v20 + 32) && !*(_QWORD *)v21 && (*(_BYTE *)(v21 + 10) & 4) != 0 )
    {
      v22 = *(_DWORD *)(v20 + 24);
      if ( v22 >= 0xE )
      {
        v23 = *(_WORD *)(*(unsigned int *)(v20 + 40) + *(_QWORD *)(v21 + 24) + 12LL);
LABEL_13:
        v18 = v61[0];
        goto LABEL_14;
      }
    }
    else
    {
      v22 = 0;
    }
    v23 = 0;
    goto LABEL_13;
  }
LABEL_53:
  v44 = 0;
  do
  {
    if ( !*((_DWORD *)&v78[2] + v44) )
    {
      break;
    }
    *((_DWORD *)&v78[2] + v44) = 0;
    v61[0] = 0;
    v62 = 0;
    v45 = RscLibExFlushScu((unsigned __int8 *)&v78[7 * v44 + 5], v78[0], v61, &v62);
    ++v10;
    LOWORD(v78[1]) += v61[0];
    ++v44;
    HIDWORD(v78[1]) += v62;
    ++WORD1(v78[1]);
    *v5 = (__int64)v45;
    v5 = (__int64 *)v45;
  }
  while ( (int)v44 < 6 );
  result = v71;
  *v7 = v71;
  *v6 = v10;
  return result;
}
