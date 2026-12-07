/*
 * XREFs of TcpSendTrackerAck
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 */

__int64 __fastcall TcpSendTrackerAck(int *a1, int a2, int a3, unsigned int a4, char a5, char a6, __int64 a7)
{
  __int64 v8; // rax
  int v9; // r9d
  __int64 v10; // r8
  int v11; // r10d
  __int64 v13; // rbx
  unsigned __int8 v14; // dl
  __int16 v15; // ax
  unsigned int v16; // r11d
  _QWORD *i; // r13
  __m128i *v18; // r12
  _QWORD *v19; // rax
  __int64 result; // rax
  int v21; // r15d
  char v22; // si
  char v23; // r14
  char v24; // cl
  int v25; // esi
  int v26; // edx
  int v27; // r8d
  unsigned int v28; // edx
  unsigned __int8 v29; // cl
  int v30; // r9d
  __int64 v31; // r14
  int v32; // eax
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rdx
  char v39; // r14
  char v40; // cl
  int v41; // esi
  int v42; // edx
  __int64 v43; // r15
  unsigned int v44; // edx
  unsigned __int8 v45; // cl
  int v46; // r8d
  int v47; // eax
  int v48; // r8d
  int v49; // ecx
  int v50; // ecx
  unsigned int v51; // r8d
  unsigned int v52; // ecx
  unsigned __int64 v53; // r8
  _LOOKASIDE_LIST_EX *v54; // rbx
  unsigned int v55; // r8d
  unsigned int v56; // ecx
  __int64 v57; // [rsp+20h] [rbp-E0h]
  __int64 v58; // [rsp+28h] [rbp-D8h]
  __int64 v59; // [rsp+30h] [rbp-D0h]
  __int64 v60; // [rsp+38h] [rbp-C8h]
  __int64 v61; // [rsp+40h] [rbp-C0h]
  __int64 v62; // [rsp+48h] [rbp-B8h]
  __int64 v63; // [rsp+50h] [rbp-B0h]
  __int64 v64; // [rsp+58h] [rbp-A8h]
  char v65; // [rsp+60h] [rbp-A0h]
  char v66; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v67; // [rsp+61h] [rbp-9Fh]
  unsigned int v69; // [rsp+68h] [rbp-98h]
  unsigned int v71; // [rsp+70h] [rbp-90h]
  __m128i v72; // [rsp+80h] [rbp-80h]
  __m128i v73; // [rsp+B0h] [rbp-50h]
  __m128i v74; // [rsp+C0h] [rbp-40h]
  GUID v75; // [rsp+E0h] [rbp-20h] BYREF

  v71 = 0;
  v8 = *((_QWORD *)a1 + 7);
  v9 = a3;
  v10 = a7;
  v11 = a2;
  if ( (v8 & 1) != 0 )
  {
    if ( v8 == 1 )
    {
      v13 = 0LL;
    }
    else
    {
      v13 = v8 ^ ((unsigned __int64)(a1 + 12) | 1);
    }
  }
  else
  {
    v13 = *((_QWORD *)a1 + 7);
  }
  v14 = 0;
  v67 = 0;
  if ( a5 )
  {
    v15 = *((_WORD *)a1 + 11);
    if ( v15 )
    {
      *((_WORD *)a1 + 11) = v15 - 1;
    }
    else
    {
      *((_WORD *)a1 + 10) = 1;
    }
  }
  v16 = a4 >> 1;
  v69 = v16;
  while ( v13 )
  {
    i = *(_QWORD **)(v13 + 8);
    v18 = (__m128i *)(v13 - 16);
    if ( i )
    {
      for ( ; *i; i = (_QWORD *)*i )
      {
        ;
      }
    }
    else
    {
      v19 = (_QWORD *)v13;
      for ( i = (_QWORD *)(*(_QWORD *)(v13 + 16) & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*i == v19 )
        {
          break;
        }
        v19 = i;
      }
    }
    v21 = *(_DWORD *)(v13 - 12);
    if ( v21 - v11 <= 0 )
    {
      v22 = *(_BYTE *)(v13 - 8);
      v65 = v22;
      v23 = v22 & 1;
      if ( !(v14 | v22 & 1) )
      {
        v71 = *(_DWORD *)(v13 - 4);
      }
      if ( (*(_DWORD *)(v13 - 8) & 6) != 2 )
      {
        v24 = *((_BYTE *)a1 + 24);
        v25 = *(_DWORD *)(v13 - 4);
        if ( (v24 & 2) != 0 && (v26 = a1[3], v21 - v26 <= 0) )
        {
          if ( v21 - v26 < 0 && !v23 && !a6 )
          {
            v51 = a1[24];
            if ( v51 <= v26 - v21 )
            {
              v51 = v26 - v21;
            }
            *((_BYTE *)a1 + 24) = v24 | 8;
            a1[24] = v51;
            if ( dword_14022C424 )
            {
              v75 = 0LL;
              if ( (unk_140236822 & 0x40) != 0 )
              {
                LODWORD(v59) = v21;
                LODWORD(v58) = v26;
                LODWORD(v57) = v51;
                *(_QWORD *)&v75.Data1 = a1;
                McTemplateK0pqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                  &v75,
                  a1 - 242,
                  v57,
                  v58,
                  v59);
                v16 = v69;
                v9 = a3;
              }
            }
          }
        }
        else
        {
          a1[3] = v21;
          *((_BYTE *)a1 + 24) = v24 | 2;
        }
        v27 = v9;
        if ( v9 - v25 < 0 )
        {
          v27 = v25;
        }
        v28 = v27 - v25;
        if ( !v23 || v28 >= v16 )
        {
          v29 = *((_BYTE *)a1 + 24);
          if ( v28 < 0x3E8 )
          {
            v28 = 1000;
          }
          a1[2] = v28;
          if ( (v29 & 4) == 0 || (v30 = *a1, v25 - *a1 > 0) || v25 == v30 && v21 - a1[1] > 0 )
          {
            v29 |= 4u;
            *a1 = v25;
            *((_BYTE *)a1 + 24) = v29;
            v30 = v25;
            a1[1] = v21;
          }
          if ( dword_14022C424 )
          {
            v31 = (__int64)(a1 - 242);
            v75 = 0LL;
            if ( (unk_140236822 & 0x40) != 0 )
            {
              LODWORD(v62) = v25;
              LODWORD(v61) = v27;
              LODWORD(v60) = v28;
              LODWORD(v59) = a1[1];
              LODWORD(v58) = v30;
              LODWORD(v57) = (v29 >> 2) & 1;
              *(_QWORD *)&v75.Data1 = a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRACKER_RACK_UPDATE,
                &v75,
                a1 - 242,
                v57,
                v58,
                v59,
                v60,
                v61,
                v62);
            }
            v22 = v65;
            v10 = a7;
            goto LABEL_36;
          }
        }
        v22 = v65;
        v10 = a7;
      }
      v31 = (__int64)(a1 - 242);
LABEL_36:
      a1[20] -= (*(_DWORD *)(v13 - 8) >> 3) * (*(_DWORD *)(v13 - 12) - v18->m128i_i32[0]);
      v32 = *(_DWORD *)(v13 - 8) & 6;
      if ( v32 == 2 )
      {
        a1[21] += v18->m128i_i32[0] - *(_DWORD *)(v13 - 12);
        --a1[23];
      }
      else if ( v32 == 6 )
      {
        a1[22] += v18->m128i_i32[0] - *(_DWORD *)(v13 - 12);
      }
      if ( (*(_DWORD *)(v13 - 8) & 6) != 2 )
      {
        *((_QWORD *)a1 + 13) += (unsigned int)(*(_DWORD *)(v13 - 12) - v18->m128i_i32[0]);
      }
      if ( (*(_BYTE *)(a1 - 44) & 7) == 6 && *(_DWORD *)(v13 + 44) )
      {
        v33 = *(_DWORD *)(v10 + 8);
        *(_DWORD *)(v10 + 36) += (*(_DWORD *)(v13 - 12) + *(a1 - 198) + ~v18->m128i_i32[0]) / (unsigned int)*(a1 - 198);
        if ( !v33 || (int)(*(_DWORD *)(v13 + 40) / (unsigned int)*(a1 - 198) - v33) > 0 )
        {
          *(_DWORD *)(v10 + 4) = *(_DWORD *)(v13 + 52) / (unsigned int)*(a1 - 198);
          *(_DWORD *)(v10 + 8) = *(_DWORD *)(v13 + 40) / (unsigned int)*(a1 - 198);
          *(_DWORD *)v10 = *(_DWORD *)(v13 + 44);
          *(_BYTE *)(v10 + 40) = *(_BYTE *)(v13 + 56);
          *(_DWORD *)(v10 + 12) = *(_DWORD *)(v13 + 48) / (unsigned int)*(a1 - 198);
          v34 = *(_DWORD *)(v13 - 4);
          a1[31] = v34;
          v35 = v34 - *(_DWORD *)(v13 + 60);
          if ( v35 <= 0 )
          {
            v35 = 0;
          }
          *(_DWORD *)(v10 + 24) = v35;
        }
        if ( (*(_DWORD *)(v13 - 8) & 6) == 2 )
        {
          *(_DWORD *)(v13 + 44) = 0;
        }
      }
      if ( dword_14022C424 )
      {
        v75 = 0LL;
        if ( (unk_140236822 & 0x40) != 0 )
        {
          v52 = *(_DWORD *)(v13 - 8);
          *(_QWORD *)&v75.Data1 = a1;
          LODWORD(v64) = (v52 >> 1) & 3;
          LODWORD(v63) = a1[20];
          LODWORD(v62) = a1[21];
          LODWORD(v61) = v52 & 1;
          LODWORD(v60) = *(_DWORD *)(v13 - 4);
          LODWORD(v59) = *(_DWORD *)(v13 - 12);
          LODWORD(v58) = *(_DWORD *)(v13 - 16);
          LODWORD(v57) = a2;
          McTemplateK0pqqqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_TRACKER_ACK_V1,
            &v75,
            v31,
            v57,
            v58,
            v59,
            v60,
            v61,
            v62,
            v63,
            v64);
        }
      }
      RtlRbRemoveNode((PRTL_RB_TREE)a1 + 3, (PRTL_BALANCED_NODE)v13);
      v36 = *(_QWORD *)(v13 + 24);
      v37 = (_QWORD *)(v13 + 24);
      if ( v36 != v13 + 24 )
      {
        if ( *(_QWORD **)(v36 + 8) != v37 || (v38 = *(_QWORD **)(v13 + 32), (_QWORD *)*v38 != v37) )
        {
          __fastfail(3u);
        }
        *v38 = v36;
        *(_QWORD *)(v36 + 8) = v38;
        *(_QWORD *)(v13 + 32) = v37;
        *v37 = v37;
      }
      if ( *((__m128i **)a1 + 4) == v18 )
      {
        *((_QWORD *)a1 + 4) = 0LL;
      }
      if ( *((__m128i **)a1 + 5) == v18 )
      {
        *((_QWORD *)a1 + 5) = 0LL;
      }
      v53 = (unsigned __int64)(unsigned int)(*(_DWORD *)(v13 + 64) + 1) << 7;
      v54 = (_LOOKASIDE_LIST_EX *)((char *)SendTrackerTransmitLookaside + (v53 | 0x40));
      if ( !*((_BYTE *)SendTrackerTransmitLookaside + v53 + 176) )
      {
        PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)v54);
      }
      ExFreeToLookasideListEx(v54, v18);
      v11 = a2;
      goto LABEL_112;
    }
    if ( *(_DWORD *)(v13 - 16) - v11 >= 0 )
    {
      break;
    }
    v22 = *(_BYTE *)(v13 - 8);
    v66 = v22;
    v39 = v22 & 1;
    if ( !(v14 | v22 & 1) )
    {
      v71 = *(_DWORD *)(v13 - 4);
    }
    if ( (*(_DWORD *)(v13 - 8) & 6) != 2 )
    {
      v40 = *((_BYTE *)a1 + 24);
      v41 = *(_DWORD *)(v13 - 4);
      if ( (v40 & 2) == 0 || (v42 = a1[3], v11 - v42 > 0) )
      {
        a1[3] = v11;
        *((_BYTE *)a1 + 24) = v40 | 2;
        goto LABEL_61;
      }
      if ( v11 - v42 >= 0 || v39 || a6 )
      {
        goto LABEL_61;
      }
      v55 = a1[24];
      if ( v55 <= v42 - v11 )
      {
        v55 = v42 - v11;
      }
      *((_BYTE *)a1 + 24) = v40 | 8;
      a1[24] = v55;
      if ( !dword_14022C424 )
      {
LABEL_61:
        v43 = (__int64)(a1 - 242);
      }
      else
      {
        v43 = (__int64)(a1 - 242);
        v75 = 0LL;
        if ( (unk_140236822 & 0x40) != 0 )
        {
          LODWORD(v59) = v11;
          LODWORD(v58) = v42;
          LODWORD(v57) = v55;
          *(_QWORD *)&v75.Data1 = a1;
          McTemplateK0pqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
            &v75,
            a1 - 242,
            v57,
            v58,
            v59);
          v11 = a2;
          v16 = v69;
          v9 = a3;
        }
      }
      if ( v9 - v41 < 0 )
      {
        v9 = v41;
      }
      v44 = v9 - v41;
      if ( !v39 || v44 >= v16 )
      {
        v45 = *((_BYTE *)a1 + 24);
        if ( v44 < 0x3E8 )
        {
          v44 = 1000;
        }
        a1[2] = v44;
        if ( (v45 & 4) == 0 || (v46 = *a1, v41 - *a1 > 0) || v41 == v46 && v11 - a1[1] > 0 )
        {
          v45 |= 4u;
          *a1 = v41;
          *((_BYTE *)a1 + 24) = v45;
          v46 = v41;
          a1[1] = v11;
        }
        if ( dword_14022C424 )
        {
          v75 = 0LL;
          if ( (unk_140236822 & 0x40) != 0 )
          {
            LODWORD(v62) = v41;
            LODWORD(v61) = v9;
            LODWORD(v60) = v44;
            LODWORD(v59) = a1[1];
            LODWORD(v58) = v46;
            LODWORD(v57) = (v45 >> 2) & 1;
            *(_QWORD *)&v75.Data1 = a1;
            McTemplateK0pqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SEND_TRACKER_RACK_UPDATE,
              &v75,
              v43,
              v57,
              v58,
              v59,
              v60,
              v61,
              v62);
            v11 = a2;
          }
        }
      }
      v22 = v66;
    }
    a1[20] -= (*(_DWORD *)(v13 - 8) >> 3) * (v11 - *(_DWORD *)(v13 - 16));
    v47 = *(_DWORD *)(v13 - 8) & 6;
    if ( v47 == 2 )
    {
      a1[21] += *(_DWORD *)(v13 - 16) - v11;
    }
    else if ( v47 == 6 )
    {
      a1[22] += *(_DWORD *)(v13 - 16) - v11;
    }
    if ( (*(_DWORD *)(v13 - 8) & 6) != 2 )
    {
      *((_QWORD *)a1 + 13) += (unsigned int)(v11 - *(_DWORD *)(v13 - 16));
    }
    if ( (*(_BYTE *)(a1 - 44) & 7) == 6 )
    {
      v73 = v18[3];
      v48 = _mm_cvtsi128_si32(_mm_srli_si128(v73, 12));
      v72 = *v18;
      v74 = v18[4];
      if ( v48 )
      {
        v49 = *(_DWORD *)(a7 + 8);
        *(_DWORD *)(a7 + 36) += (v11 + *(a1 - 198) - v72.m128i_i32[0] - 1) / (unsigned int)*(a1 - 198);
        if ( !v49 || (int)(v73.m128i_i32[2] / (unsigned int)*(a1 - 198) - v49) > 0 )
        {
          *(_DWORD *)(a7 + 4) = v74.m128i_i32[1] / (unsigned int)*(a1 - 198);
          *(_DWORD *)(a7 + 8) = v73.m128i_i32[2] / (unsigned int)*(a1 - 198);
          *(_BYTE *)(a7 + 40) = v74.m128i_i8[8];
          *(_DWORD *)a7 = v48;
          *(_DWORD *)(a7 + 12) = v74.m128i_i32[0] / (unsigned int)*(a1 - 198);
          a1[31] = v72.m128i_i32[3];
          v50 = v72.m128i_i32[3] - v74.m128i_i32[3];
          if ( v72.m128i_i32[3] - v74.m128i_i32[3] <= 0 )
          {
            v50 = 0;
          }
          *(_DWORD *)(a7 + 24) = v50;
        }
      }
    }
    if ( dword_14022C424 )
    {
      v75 = 0LL;
      if ( (unk_140236822 & 0x40) != 0 )
      {
        v56 = *(_DWORD *)(v13 - 8);
        *(_QWORD *)&v75.Data1 = a1;
        LODWORD(v64) = (v56 >> 1) & 3;
        LODWORD(v63) = a1[20];
        LODWORD(v62) = a1[21];
        LODWORD(v61) = v56 & 1;
        LODWORD(v60) = *(_DWORD *)(v13 - 4);
        LODWORD(v59) = v11;
        LODWORD(v58) = *(_DWORD *)(v13 - 16);
        LODWORD(v57) = v11;
        McTemplateK0pqqqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_TRACKER_ACK_V1,
          &v75,
          a1 - 242,
          v57,
          v58,
          v59,
          v60,
          v61,
          v62,
          v63,
          v64);
        v11 = a2;
      }
    }
    *(_DWORD *)(v13 - 16) = v11;
LABEL_112:
    v10 = a7;
    v14 = v22 & 1 | v67;
    v16 = v69;
    v13 = (__int64)i;
    v9 = a3;
    v67 = v14;
  }
  result = v71;
  if ( v14 )
  {
    return 0LL;
  }
  return result;
}
