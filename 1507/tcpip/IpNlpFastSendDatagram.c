/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C005F2C0
 * Callers:
 *     <none>
 * Callees:
 *     IpNlpSendDatagrams @ 0x1C000C4F0 (IpNlpSendDatagrams.c)
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C005F730 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     Template_pqqqqqbqbqqq @ 0x1C0159154 (Template_pqqqqqbqbqqq.c)
 */

void __fastcall IpNlpFastSendDatagram(int **a1, char a2, __int64 *a3)
{
  int *v3; // r13
  _DWORD **v5; // r14
  __int64 v6; // r12
  __int16 v9; // bp
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 v13; // r14
  int v14; // eax
  _QWORD *v15; // rcx
  unsigned __int16 v16; // dx
  unsigned __int8 v17; // r10
  _QWORD *v18; // r9
  __int64 v19; // rdx
  int v20; // r11d
  __int16 v21; // di
  int v22; // r8d
  char v23; // cl
  _BYTE *v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v26; // rcx
  char v27; // al
  __int64 v28; // r9
  unsigned __int16 v29; // r12
  int *v30; // rax
  __int64 v31; // r12
  __int64 v32; // r8
  __int64 v33; // rdx
  int v34; // edx
  int v35; // ecx
  int v36; // edx
  int v37; // ecx
  int v38; // r11d
  __int64 v39; // rdx
  __int16 v40; // ax
  int v41; // r11d
  __int64 v42; // r8
  int v43; // r10d
  __int64 v44; // r9
  int v45; // r11d
  __int64 v46; // rdx
  int v47; // r9d
  __int64 v48; // r8
  __int64 v49; // rdx
  int v50; // r11d
  __int64 v51; // r8
  int v52; // r9d
  __int64 v53; // rax
  unsigned int v54; // edi
  __int64 v55; // rax
  unsigned int v56; // eax
  __int64 v57; // rax
  int v58; // edx
  int v59; // ecx
  int v60; // r11d
  __int64 v61; // rdx
  int v62; // r9d
  __int64 v63; // r8
  int v64; // edx
  int v65; // ecx
  int v66; // r11d
  __int64 v67; // rdx
  int v68; // r9d
  __int64 v69; // r8
  char v70; // [rsp+28h] [rbp-B0h]
  char v71; // [rsp+30h] [rbp-A8h]
  char v72; // [rsp+38h] [rbp-A0h]
  char v73; // [rsp+38h] [rbp-A0h]
  int v74; // [rsp+40h] [rbp-98h]
  __int64 v75; // [rsp+48h] [rbp-90h]
  int v76; // [rsp+50h] [rbp-88h]
  __int64 v77; // [rsp+58h] [rbp-80h]
  char v78; // [rsp+60h] [rbp-78h]
  char v79; // [rsp+70h] [rbp-68h]
  __int64 v80; // [rsp+80h] [rbp-58h]
  __int64 v81; // [rsp+88h] [rbp-50h]
  __int16 v82; // [rsp+E0h] [rbp+8h]
  __int64 v83; // [rsp+E0h] [rbp+8h]
  char v84; // [rsp+E8h] [rbp+10h]
  _DWORD **v85; // [rsp+F0h] [rbp+18h]
  int v86; // [rsp+F0h] [rbp+18h]
  _QWORD *v87; // [rsp+F8h] [rbp+20h]

  v3 = *a1;
  v5 = (_DWORD **)a3[4];
  v6 = 0LL;
  v84 = 0;
  v81 = 0LL;
  v9 = *((_WORD *)*a1 + 14);
  *((_BYTE *)a3 + 195) = a2;
  v85 = v5;
  v10 = 16LL * (v9 & 1);
  v82 = v9;
  if ( (unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 10))
    && (unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 12))
    && (unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 14))
    && (*(_DWORD *)a3[5] != 1634496585
     || (unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v10 + 8))) )
  {
    v12 = a3[5];
    v13 = *(_QWORD *)(v12 + 8);
    if ( *(_DWORD *)v12 != 1701736521 )
    {
      v30 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
      v81 = (__int64)v30;
      if ( *(_DWORD *)(v12 + 24) != 1 || !a2 || *v30 >= 3 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          if ( v82 == 2 )
          {
            if ( dword_1C01C00E4 == 1 )
            {
              if ( v85 )
              {
                v58 = *v85[2];
                v59 = ***((_DWORD ***)*v85 + 2);
              }
              else
              {
                LOBYTE(v58) = 0;
                v59 = 0;
              }
              Template_pqqqqqbqbqqq(
                v59,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v11,
                (_DWORD)a3,
                *((_WORD *)a3 + 28),
                2,
                v59,
                v58,
                0,
                0LL,
                0,
                0LL,
                19,
                1,
                4);
            }
          }
          else if ( dword_1C01C00E4 == 1 )
          {
            if ( v85 )
            {
              v60 = 16;
              v61 = (__int64)v85[2];
              v62 = 16;
              v63 = **((_QWORD **)*v85 + 2);
            }
            else
            {
              v61 = 0LL;
              v60 = 0;
              v63 = 0LL;
              v62 = 0;
            }
            Template_pqqqqqbqbqqq(
              *((unsigned __int16 *)a3 + 28),
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v63,
              (_DWORD)a3,
              *((_WORD *)a3 + 28),
              v82,
              0,
              0,
              v62,
              v63,
              v60,
              v61,
              19,
              1,
              6);
          }
        }
        goto LABEL_30;
      }
      v17 = 1;
      v84 = 1;
LABEL_15:
      v18 = (_QWORD *)a3[4];
      v87 = v18;
      if ( !*(_DWORD *)(v13 + 416) )
      {
        if ( (v18[5] & 8) != 0 )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( v82 == 2 )
            {
              if ( dword_1C01C00E4 == 1 )
                Template_pqqqqqbqbqqq(
                  *((unsigned __int16 *)a3 + 28),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v18[2],
                  (_DWORD)a3,
                  *((_WORD *)a3 + 28),
                  2,
                  ***(_DWORD ***)(*v18 + 16LL),
                  *(_DWORD *)v18[2],
                  0,
                  0LL,
                  0,
                  0LL,
                  13,
                  1,
                  4);
            }
            else if ( dword_1C01C00E4 == 1 )
            {
              Template_pqqqqqbqbqqq(
                *(_QWORD *)(*v18 + 16LL),
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                *((unsigned __int16 *)a3 + 28),
                (_DWORD)a3,
                *((_WORD *)a3 + 28),
                v82,
                0,
                0,
                16,
                **(_QWORD **)(*v18 + 16LL),
                16,
                v18[2],
                13,
                1,
                6);
            }
          }
          goto LABEL_108;
        }
        v19 = *a3;
        v80 = *a3;
        if ( !*(_DWORD *)(*a3 + 208) )
          *(_QWORD *)(v19 + 208) = *((unsigned int *)v18 + 3);
        v20 = *((unsigned __int8 *)&AddressFamilyInformation + v10 + 2);
        v86 = v20;
        if ( v17 )
        {
          v31 = a3[1];
          if ( !v31 || (*(_DWORD *)(v31 + 32) & 0x200000) != 0 )
          {
            v21 = v82;
          }
          else
          {
            v32 = 18LL;
            v21 = v82;
            if ( (*(_DWORD *)(v31 + 36) & 0x2000) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v31 + 416) + 344LL));
              if ( v82 == 2 )
                v32 = 16LL;
              v55 = FwppNetBufferListAssociateContext(
                      1LL,
                      v19,
                      v32,
                      *(_QWORD *)(v31 + 416),
                      5LL,
                      0LL,
                      0LL,
                      0LL,
                      TlShimNblEventNotifyFn,
                      0);
              if ( v55 && (_DWORD)v55 )
                goto LABEL_108;
              v20 = v86;
              v32 = 18LL;
              v17 = v84;
              v18 = v87;
              v19 = v80;
            }
            if ( (*(_DWORD *)(v31 + 32) & 0x2000000) != 0 )
            {
              v56 = *(_DWORD *)(v31 + 36);
              if ( (v56 & 0x2000) == 0 || *(_DWORD *)(v31 + 24) == 17 )
              {
                if ( v82 == 2 )
                  v32 = 16LL;
                LODWORD(v83) = *(_DWORD *)(*(_QWORD *)(v31 + 448) + 152LL);
                HIDWORD(v83) = (v56 >> 1) & 0x40000000;
                v57 = FwppNetBufferListAssociateContext(
                        1LL,
                        v19,
                        v32,
                        v83,
                        4LL,
                        0LL,
                        0LL,
                        0LL,
                        TlShimNblEventNotifyFn,
                        0);
                if ( v57 && (_DWORD)v57 )
                  goto LABEL_108;
                v18 = v87;
                v17 = v84;
                v20 = v86;
              }
            }
          }
        }
        else
        {
          if ( *((_DWORD *)v18 + 39) < *(_DWORD *)(v6 + 84) )
          {
            if ( v3 != &Ipv4Global || (v54 = 240, (v18[5] & 0x10) != 0) )
              v54 = *(_DWORD *)(v13 + 444);
            if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *((_DWORD *)v18 + 40) >= v54 )
              goto LABEL_127;
          }
          if ( *((_WORD *)a3 + 28) == 17
            && *(_DWORD *)(*(_QWORD *)(v19 + 8) + 24LL) > (unsigned int)(*((_DWORD *)v18 + 39) - v20) )
          {
LABEL_127:
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              if ( v82 == 2 )
              {
                if ( dword_1C01C00E4 == 1 )
                  Template_pqqqqqbqbqqq(
                    *((unsigned __int16 *)a3 + 28),
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    v18[2],
                    (_DWORD)a3,
                    *((_WORD *)a3 + 28),
                    2,
                    ***(_DWORD ***)(*v18 + 16LL),
                    *(_DWORD *)v18[2],
                    0,
                    0LL,
                    0,
                    0LL,
                    4,
                    1,
                    4);
              }
              else if ( dword_1C01C00E4 == 1 )
              {
                Template_pqqqqqbqbqqq(
                  *(_QWORD *)(*v18 + 16LL),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  *((unsigned __int16 *)a3 + 28),
                  (_DWORD)a3,
                  *((_WORD *)a3 + 28),
                  v82,
                  0,
                  0,
                  16,
                  **(_QWORD **)(*v18 + 16LL),
                  16,
                  v18[2],
                  4,
                  1,
                  6);
              }
            }
            goto LABEL_108;
          }
          v21 = v82;
        }
        v22 = *(_DWORD *)(v12 + 36);
        if ( v22 == 3 )
        {
          v23 = 1;
        }
        else
        {
          v23 = *(_BYTE *)(v13 + 448);
          if ( !v23 )
            v23 = *(_BYTE *)(*(_QWORD *)v13 + 96LL);
        }
        v24 = (_BYTE *)a3[3];
        if ( v24 )
        {
          if ( (v24[45] & 0x10) == 0 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              if ( v21 == 2 )
              {
                if ( dword_1C01C00E4 == 1 )
                  Template_pqqqqqbqbqqq(
                    *((unsigned __int16 *)a3 + 28),
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    v18[2],
                    (_DWORD)a3,
                    *((_WORD *)a3 + 28),
                    2,
                    ***(_DWORD ***)(*v18 + 16LL),
                    *(_DWORD *)v18[2],
                    0,
                    0LL,
                    0,
                    0LL,
                    16,
                    1,
                    4);
              }
              else if ( dword_1C01C00E4 == 1 )
              {
                Template_pqqqqqbqbqqq(
                  *(_QWORD *)(*v18 + 16LL),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  *((unsigned __int16 *)a3 + 28),
                  (_DWORD)a3,
                  *((_WORD *)a3 + 28),
                  v21,
                  0,
                  0,
                  16,
                  **(_QWORD **)(*v18 + 16LL),
                  16,
                  v18[2],
                  16,
                  1,
                  6);
              }
            }
            goto LABEL_108;
          }
          if ( v22 == 3 )
          {
            if ( *((_WORD *)v24 + 20) != 0xFFFF )
            {
              v23 = v24[40];
              if ( !v23 )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                {
                  if ( v21 == 2 )
                  {
                    if ( dword_1C01C00E4 == 1 )
                      Template_pqqqqqbqbqqq(
                        *((unsigned __int16 *)a3 + 28),
                        (unsigned int)&TCPIP_SEND_SLOW_PATH,
                        v18[2],
                        (_DWORD)a3,
                        *((_WORD *)a3 + 28),
                        2,
                        ***(_DWORD ***)(*v18 + 16LL),
                        *(_DWORD *)v18[2],
                        0,
                        0LL,
                        0,
                        0LL,
                        12,
                        1,
                        4);
                  }
                  else if ( dword_1C01C00E4 == 1 )
                  {
                    Template_pqqqqqbqbqqq(
                      *(_QWORD *)(*v18 + 16LL),
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      *((unsigned __int16 *)a3 + 28),
                      (_DWORD)a3,
                      *((_WORD *)a3 + 28),
                      v21,
                      0,
                      0,
                      16,
                      **(_QWORD **)(*v18 + 16LL),
                      16,
                      v18[2],
                      12,
                      1,
                      6);
                  }
                }
                goto LABEL_108;
              }
            }
          }
          else
          {
            v29 = *((_WORD *)a3 + 28);
            if ( v29 != 6 )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                if ( v21 == 2 )
                {
                  if ( dword_1C01C00E4 == 1 )
                    Template_pqqqqqbqbqqq(
                      v29,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v18[2],
                      (_DWORD)a3,
                      v29,
                      2,
                      ***(_DWORD ***)(*v18 + 16LL),
                      *(_DWORD *)v18[2],
                      0,
                      0LL,
                      0,
                      0LL,
                      16,
                      1,
                      4);
                }
                else if ( dword_1C01C00E4 == 1 )
                {
                  Template_pqqqqqbqbqqq(
                    *(_QWORD *)(*v18 + 16LL),
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    v29,
                    (_DWORD)a3,
                    v29,
                    v21,
                    0,
                    0,
                    16,
                    **(_QWORD **)(*v18 + 16LL),
                    16,
                    v18[2],
                    16,
                    1,
                    6);
                }
              }
              goto LABEL_108;
            }
            if ( *((_WORD *)v24 + 21) != 0xFFFF )
              v23 = v24[42];
          }
        }
        IpNlpFastContinueSendDatagram(
          v17,
          v20,
          v13,
          (int)a3,
          (__int64)v3,
          v12,
          *((_BYTE *)a1[5] + 8),
          v23,
          v81,
          a2,
          0LL);
        return;
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        if ( v82 != 2 )
        {
          if ( dword_1C01C00E4 == 1 )
          {
            if ( v18 )
            {
              v53 = *v18;
              v50 = 16;
              v49 = v18[2];
              v52 = 16;
              v51 = **(_QWORD **)(v53 + 16);
            }
            else
            {
              v49 = 0LL;
              v50 = 0;
              v51 = 0LL;
              v52 = 0;
            }
            Template_pqqqqqbqbqqq(
              *((unsigned __int16 *)a3 + 28),
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v51,
              (_DWORD)a3,
              *((_WORD *)a3 + 28),
              v82,
              0,
              0,
              v52,
              v51,
              v50,
              v49,
              14,
              1,
              6);
          }
          goto LABEL_108;
        }
        if ( dword_1C01C00E4 == 1 )
        {
          if ( v18 )
          {
            v34 = *(_DWORD *)v18[2];
            v35 = ***(_DWORD ***)(*v18 + 16LL);
          }
          else
          {
            LOBYTE(v34) = 0;
            v35 = 0;
          }
          v78 = 14;
LABEL_99:
          v40 = *((_WORD *)a3 + 28);
          v73 = v34;
LABEL_100:
          Template_pqqqqqbqbqqq(
            v35,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v11,
            (_DWORD)a3,
            v40,
            2,
            v35,
            v73,
            0,
            0LL,
            0,
            0LL,
            v78,
            1,
            4);
          goto LABEL_108;
        }
      }
      goto LABEL_108;
    }
    v14 = *(_DWORD *)(v12 + 36);
    if ( v14 == 1 )
    {
      LODWORD(v11) = *(_DWORD *)(v12 + 64);
      if ( (_DWORD)v11 == 5 )
      {
        if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v12 + 32) <= *(_DWORD *)(v13 + 436) )
        {
LABEL_9:
          *(_DWORD *)(v12 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
LABEL_10:
          v15 = v85;
LABEL_11:
          v6 = *(_QWORD *)(v12 + 16);
          if ( *(_DWORD *)(*(_QWORD *)(v13 + 40) + 20LL) != 6 )
            goto LABEL_108;
          v16 = *((_WORD *)a3 + 28);
          if ( v16 != 6 )
          {
            if ( (*(_BYTE *)(v13 + 395) & 4) == 0 )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                if ( v82 != 2 )
                {
                  if ( dword_1C01C00E4 == 1 )
                  {
                    if ( v15 )
                    {
                      v41 = 16;
                      v42 = v15[2];
                      v43 = 16;
                      v44 = **(_QWORD **)(*v15 + 16LL);
                    }
                    else
                    {
                      v42 = 0LL;
                      v41 = 0;
                      v44 = 0LL;
                      v43 = 0;
                    }
                    Template_pqqqqqbqbqqq(
                      v16,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v42,
                      (_DWORD)a3,
                      v16,
                      v82,
                      0,
                      0,
                      v43,
                      v44,
                      v41,
                      v42,
                      2,
                      1,
                      6);
                  }
                  goto LABEL_108;
                }
                if ( dword_1C01C00E4 == 1 )
                {
                  if ( v15 )
                  {
                    LODWORD(v11) = *(_DWORD *)v15[2];
                    v35 = ***(_DWORD ***)(*v15 + 16LL);
                  }
                  else
                  {
                    LODWORD(v11) = 0;
                    v35 = 0;
                  }
                  v78 = 2;
                  v73 = v11;
                  LOBYTE(v40) = *((_WORD *)a3 + 28);
                  goto LABEL_100;
                }
              }
              goto LABEL_108;
            }
            goto LABEL_14;
          }
          if ( (*(_BYTE *)(v13 + 120) & 0x20) != 0 )
          {
LABEL_14:
            v17 = 0;
            goto LABEL_15;
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( v82 == 2 )
            {
              if ( dword_1C01C00E4 != 1 )
                goto LABEL_108;
              if ( v15 )
              {
                v36 = *(_DWORD *)v15[2];
                v37 = ***(_DWORD ***)(*v15 + 16LL);
              }
              else
              {
                LOBYTE(v36) = 0;
                v37 = 0;
              }
              v79 = 4;
              v77 = 0LL;
              v76 = 0;
              v75 = 0LL;
              v74 = 0;
              v72 = v36;
              v71 = v37;
              v70 = 2;
            }
            else
            {
              if ( dword_1C01C00E4 != 1 )
                goto LABEL_108;
              if ( v15 )
              {
                v38 = 16;
                v39 = v15[2];
                v11 = **(_QWORD **)(*v15 + 16LL);
                v37 = 16;
              }
              else
              {
                v39 = 0LL;
                v38 = 0;
                v11 = 0LL;
                v37 = 0;
              }
              v79 = 6;
              v77 = v39;
              v76 = v38;
              v75 = v11;
              v74 = v37;
              v72 = 0;
              v71 = 0;
              v70 = v82;
            }
            Template_pqqqqqbqbqqq(
              v37,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v11,
              (_DWORD)a3,
              6,
              v70,
              v71,
              v72,
              v74,
              v75,
              v76,
              v77,
              1,
              1,
              v79);
          }
LABEL_108:
          IpNlpSendDatagrams(a1, a3);
          return;
        }
      }
      else if ( *(_DWORD *)(v12 + 64) == 6 )
      {
        goto LABEL_9;
      }
      if ( (unsigned int)v11 > 1 )
      {
        IppResolveNeighbor(a3[5], 0LL, 0LL);
        goto LABEL_10;
      }
      v15 = v85;
    }
    else
    {
      v15 = v85;
      if ( v14 == 3 && *(_DWORD *)(v12 + 64) == 6 && v3[4365] >= 1 )
      {
        v33 = *((_QWORD *)*v85 + 1);
        if ( v13 == v33 && (*(_BYTE *)(v33 + 394) & 8) == 0 && *(_DWORD *)(v13 + 32) <= 1u )
          goto LABEL_11;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v82 != 2 )
      {
        if ( dword_1C01C00E4 == 1 )
        {
          if ( v15 )
          {
            v45 = 16;
            v46 = v15[2];
            v47 = 16;
            v48 = **(_QWORD **)(*v15 + 16LL);
          }
          else
          {
            v46 = 0LL;
            v45 = 0;
            v48 = 0LL;
            v47 = 0;
          }
          Template_pqqqqqbqbqqq(
            *((unsigned __int16 *)a3 + 28),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v48,
            (_DWORD)a3,
            *((_WORD *)a3 + 28),
            v82,
            0,
            0,
            v47,
            v48,
            v45,
            v46,
            12,
            1,
            6);
        }
        goto LABEL_108;
      }
      if ( dword_1C01C00E4 == 1 )
      {
        if ( v15 )
        {
          v34 = *(_DWORD *)v15[2];
          v35 = ***(_DWORD ***)(*v15 + 16LL);
        }
        else
        {
          LOBYTE(v34) = 0;
          v35 = 0;
        }
        v78 = 12;
        goto LABEL_99;
      }
    }
    goto LABEL_108;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    if ( v9 == 2 )
    {
      if ( dword_1C01C00E4 == 1 )
      {
        if ( v5 )
        {
          v64 = *v5[2];
          v65 = ***((_DWORD ***)*v5 + 2);
        }
        else
        {
          LOBYTE(v64) = 0;
          v65 = 0;
        }
        Template_pqqqqqbqbqqq(
          v65,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v11,
          (_DWORD)a3,
          *((_WORD *)a3 + 28),
          2,
          v65,
          v64,
          0,
          0LL,
          0,
          0LL,
          11,
          1,
          4);
      }
    }
    else if ( dword_1C01C00E4 == 1 )
    {
      if ( v5 )
      {
        v66 = 16;
        v67 = (__int64)v5[2];
        v68 = 16;
        v69 = **((_QWORD **)*v5 + 2);
      }
      else
      {
        v67 = 0LL;
        v66 = 0;
        v69 = 0LL;
        v68 = 0;
      }
      Template_pqqqqqbqbqqq(
        *((unsigned __int16 *)a3 + 28),
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        v69,
        (_DWORD)a3,
        *((_WORD *)a3 + 28),
        v9,
        0,
        0,
        v68,
        v69,
        v66,
        v67,
        11,
        1,
        6);
    }
  }
  *((_BYTE *)a3 + 193) = 1;
LABEL_30:
  v25 = (unsigned __int64)&(*a1)[16 * (unsigned __int64)*((unsigned __int16 *)a1[5] + 2)];
  *(_DWORD *)(*a3 + 136) &= ~0x2000000u;
  v26 = (__int64)a1[5];
  v27 = *(_BYTE *)(v26 + 8);
  if ( (v27 & 0x10) != 0 )
    v28 = *(_QWORD *)(v25 + 552);
  else
    v28 = a3[1];
  IppSendDatagramsCommon(v26, v27, (__int64)*a1, v28, a3);
}
