/*
 * XREFs of TcpSendTrackerMarkTransmits
 * Callers:
 *     TcpBeginTcbSend
 *     TcpReceiveSack
 * Callees:
 *     __security_check_cookie
 *     Bbr2OnDataAckedOrSacked
 *     Bbr2OnSend
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     memset
 *     PplpLazyInitializeLookasideList
 *     TcpSendTrackerMergeTransmits
 */

__int64 __fastcall TcpSendTrackerMarkTransmits(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        _DWORD *a8,
        char a9,
        __int64 a10)
{
  __int64 v12; // rdx
  unsigned __int64 *v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // edx
  _QWORD *v16; // rbx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  _QWORD *i; // rcx
  __int64 v22; // rsi
  _QWORD *v23; // rax
  _QWORD *v24; // rbp
  _QWORD *v25; // r13
  int v26; // r14d
  int v27; // r15d
  int v28; // r15d
  int v29; // ebp
  int v30; // eax
  int v31; // eax
  unsigned __int64 k; // rdx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  _QWORD *v35; // rax
  _QWORD *v36; // rdx
  _QWORD *v37; // rcx
  unsigned int v39; // ecx
  __int64 v40; // rcx
  _QWORD *v41; // rax
  _QWORD *v42; // rdx
  char v43; // cl
  int v44; // r13d
  int v45; // r14d
  int v46; // r8d
  int v47; // r9d
  unsigned int v48; // edx
  unsigned __int8 v49; // cl
  int v50; // r8d
  unsigned __int64 j; // rdx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rdx
  _LOOKASIDE_LIST_EX *v54; // rcx
  _LOOKASIDE_LIST_EX *v55; // rax
  int v56; // eax
  __int64 v57; // rcx
  unsigned __int64 v58; // rdx
  BOOLEAN v59; // al
  __int64 v60; // rcx
  ALLOCATE_FUNCTION_EX *v61; // r13
  PLOOKASIDE_LIST_EX v62; // rax
  int v63; // r13d
  char *v64; // r14
  char *v65; // rax
  char *v66; // r15
  int v67; // eax
  __int64 v68; // rcx
  _RTL_BALANCED_NODE **v69; // r14
  unsigned __int64 v70; // rdx
  BOOLEAN v71; // r8
  int v72; // ecx
  unsigned __int64 v73; // rax
  int v74; // ecx
  unsigned __int64 v75; // rax
  unsigned int v76; // edx
  __int64 v77; // [rsp+20h] [rbp-D8h]
  __int64 v78; // [rsp+28h] [rbp-D0h]
  __int64 v79; // [rsp+30h] [rbp-C8h]
  __int64 v80; // [rsp+38h] [rbp-C0h]
  __int64 v81; // [rsp+40h] [rbp-B8h]
  __int64 v82; // [rsp+48h] [rbp-B0h]
  char v83; // [rsp+50h] [rbp-A8h]
  unsigned __int8 v84; // [rsp+50h] [rbp-A8h]
  int v85; // [rsp+54h] [rbp-A4h]
  unsigned int v86; // [rsp+58h] [rbp-A0h]
  int v87; // [rsp+5Ch] [rbp-9Ch]
  int v88; // [rsp+5Ch] [rbp-9Ch]
  ULONG LockArray_high; // [rsp+60h] [rbp-98h]
  int v90; // [rsp+60h] [rbp-98h]
  PLOOKASIDE_LIST_EX Lookaside; // [rsp+68h] [rbp-90h]
  PLOOKASIDE_LIST_EX Lookasidea; // [rsp+68h] [rbp-90h]
  int Lookasideb; // [rsp+68h] [rbp-90h]
  ULONG *p_Tag; // [rsp+78h] [rbp-80h]
  GUID v96; // [rsp+90h] [rbp-68h] BYREF
  GUID v97; // [rsp+A0h] [rbp-58h] BYREF
  GUID v98; // [rsp+B0h] [rbp-48h] BYREF
  unsigned int v99; // [rsp+130h] [rbp+38h]

  v85 = a3;
  v86 = 0;
  if ( a5 )
  {
    v16 = (_QWORD *)(a5 + 16);
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 56);
    v13 = (unsigned __int64 *)(a1 + 48);
    v14 = *v13;
    if ( (v12 & 1) != 0 && v14 )
    {
      v14 ^= (unsigned __int64)v13;
    }
    v15 = v12 & 1;
    v16 = 0LL;
    while ( 1 )
    {
      if ( !v14 )
      {
        goto LABEL_23;
      }
      if ( a2 == *(_DWORD *)(v14 - 12) )
      {
        break;
      }
      if ( a2 - *(_DWORD *)(v14 - 12) < 0 )
      {
        v17 = *(_QWORD *)v14;
        v16 = (_QWORD *)v14;
        if ( v15 && v17 )
        {
          v14 ^= v17;
        }
        else
        {
LABEL_8:
          v14 = v17;
        }
      }
      else
      {
        v17 = *(_QWORD *)(v14 + 8);
        if ( !v15 || !v17 )
        {
          goto LABEL_8;
        }
        v14 ^= v17;
      }
    }
    v18 = *(_QWORD *)v14;
    v16 = (_QWORD *)v14;
    if ( v15 && v18 )
    {
      v18 ^= v14;
    }
    v19 = 0LL;
    if ( v18 )
    {
      while ( a2 - *(_DWORD *)(v18 - 12) >= 0 )
      {
        if ( a2 - *(_DWORD *)(v18 - 12) > 0 )
        {
          v20 = *(_QWORD *)(v18 + 8);
LABEL_17:
          if ( v15 && v20 )
          {
            goto LABEL_142;
          }
          goto LABEL_18;
        }
        v20 = *(_QWORD *)v18;
        v19 = v18;
        if ( v15 && v20 )
        {
LABEL_142:
          v18 ^= v20;
          goto LABEL_19;
        }
LABEL_18:
        v18 = v20;
LABEL_19:
        if ( !v18 )
        {
          if ( v19 )
          {
            v16 = (_QWORD *)v19;
          }
          goto LABEL_22;
        }
      }
      v20 = *(_QWORD *)v18;
      goto LABEL_17;
    }
LABEL_22:
    a3 = v85;
  }
LABEL_23:
  v99 = a7 >> 1;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v16 )
      {
        return v86;
      }
      i = (_QWORD *)v16[1];
      v22 = (__int64)(v16 - 2);
      if ( i )
      {
        for ( ; *i; i = (_QWORD *)*i )
        {
          ;
        }
      }
      else
      {
        v23 = v16;
        for ( i = (_QWORD *)(v16[2] & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (_QWORD *)*i == v23 )
          {
            break;
          }
          v23 = i;
        }
      }
      if ( *(_DWORD *)v22 - a3 >= 0 )
      {
        return v86;
      }
      v24 = v16;
      v25 = v16;
      v16 = i;
      v26 = *((_DWORD *)v24 - 3);
      if ( v26 - a2 > 0 )
      {
        v27 = *((_DWORD *)v24 - 2);
        if ( (v27 & 6) != 2 )
        {
          break;
        }
      }
    }
    if ( v26 - a3 > 0 )
    {
      break;
    }
LABEL_35:
    v28 = *(_DWORD *)v22;
    if ( *(_DWORD *)v22 - a2 < 0 )
    {
      v63 = *((_DWORD *)v24 - 2);
      v84 = *((_BYTE *)v24 - 8);
      v88 = *((_DWORD *)v24 - 1);
      v90 = *((_DWORD *)v24 - 3);
      Lookasideb = HIDWORD(KeGetPcr()[1].LockArray);
      v64 = (char *)SendTrackerTransmitLookaside + 128 * (unsigned __int64)(unsigned int)(Lookasideb + 1);
      if ( !v64[176] )
      {
        PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v64 + 64));
      }
      v65 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v64 + 64));
      v66 = v65;
      if ( !v65 )
      {
        return 0LL;
      }
      memset(v65, 0, 0x58uLL);
      *((_QWORD *)v66 + 6) = v66 + 40;
      *((_QWORD *)v66 + 5) = v66 + 40;
      *((_DWORD *)v66 + 1) = v90;
      *((_DWORD *)v66 + 3) = v88;
      v67 = *((_DWORD *)v66 + 2);
      *(_DWORD *)v66 = a2;
      *((_DWORD *)v66 + 2) = v63 ^ ((unsigned __int8)v63 ^ (unsigned __int8)(v67 ^ (v67 ^ v63) & 6)) & 7 ^ ((unsigned __int8)(v63 ^ (v63 ^ v67 ^ (v67 ^ v63) & 6) & 7) ^ v84) & 1;
      *((_DWORD *)v66 + 20) = Lookasideb;
      v68 = *(_QWORD *)(a1 + 56);
      v69 = (_RTL_BALANCED_NODE **)(a1 + 48);
      if ( (v68 & 1) == 0 )
      {
        v70 = (unsigned __int64)*v69;
LABEL_114:
        v71 = 0;
        if ( !v70 )
        {
          goto LABEL_115;
        }
        v74 = v68 & 1;
        while ( 1 )
        {
          if ( a2 - *(_DWORD *)(v70 - 16) < 0 )
          {
            v75 = *(_QWORD *)v70;
            if ( v74 )
            {
              if ( !v75 )
              {
                goto LABEL_115;
              }
              v75 ^= v70;
            }
            if ( !v75 )
            {
              goto LABEL_115;
            }
          }
          else
          {
            v75 = *(_QWORD *)(v70 + 8);
            if ( v74 )
            {
              if ( !v75 )
              {
LABEL_138:
                v71 = 1;
                goto LABEL_115;
              }
              v75 ^= v70;
            }
            if ( !v75 )
            {
              goto LABEL_138;
            }
          }
          v70 = v75;
        }
      }
      if ( *v69 )
      {
        v70 = (unsigned __int64)*v69 ^ (unsigned __int64)v69;
        goto LABEL_114;
      }
      v70 = 0LL;
      v71 = 0;
LABEL_115:
      RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)v70, v71, (PRTL_BALANCED_NODE)(v66 + 16));
      if ( *(_QWORD *)(a1 + 40) == v22 )
      {
        *(_QWORD *)(a1 + 40) = v66;
      }
      *((_DWORD *)v24 - 3) = a2;
      v22 = (__int64)v66;
      v28 = *(_DWORD *)v66;
    }
    v29 = *(_DWORD *)(v22 + 4);
    v30 = *(_DWORD *)(v22 + 8) & 6;
    if ( a6 == 1 )
    {
      if ( !v30 && a8 )
      {
        *a8 = *(_DWORD *)(v22 + 12);
      }
      ++*(_DWORD *)(a1 + 92);
      *(_DWORD *)(a1 + 84) += *(_DWORD *)(v22 + 4) - *(_DWORD *)v22;
      *(_QWORD *)(a1 + 104) += (unsigned int)(*(_DWORD *)(v22 + 4) - *(_DWORD *)v22);
      if ( (*(_BYTE *)(v22 + 8) & 6) == 6 )
      {
        *(_DWORD *)(a1 + 88) += *(_DWORD *)v22 - *(_DWORD *)(v22 + 4);
      }
      v39 = *(_DWORD *)(v22 + 8) & 0xFFFFFFF9 | 2;
      *(_DWORD *)(v22 + 8) = v39;
      if ( v39 >> 3 )
      {
        *(_DWORD *)(v22 + 8) = v39 & 7 | (8 * (v39 >> 3) - 8);
        *(_DWORD *)(a1 + 80) += *(_DWORD *)v22 - *(_DWORD *)(v22 + 4);
      }
      if ( (*(_BYTE *)(a1 - 176) & 7) == 6 )
      {
        Bbr2OnDataAckedOrSacked(a1 - 968, v22, a10);
      }
      v40 = *(_QWORD *)(v22 + 40);
      v41 = (_QWORD *)(v22 + 40);
      if ( v40 != v22 + 40 )
      {
        if ( *(_QWORD **)(v40 + 8) != v41 || (v42 = *(_QWORD **)(v22 + 48), (_QWORD *)*v42 != v41) )
        {
LABEL_50:
          __fastfail(3u);
        }
        *v42 = v40;
        *(_QWORD *)(v40 + 8) = v42;
        *(_QWORD *)(v22 + 48) = v41;
        *v41 = v41;
      }
      v43 = *(_BYTE *)(a1 + 24);
      v44 = *(_DWORD *)(v22 + 4);
      v45 = *(_DWORD *)(v22 + 12);
      v83 = *(_BYTE *)(v22 + 8) & 1;
      if ( (v43 & 2) != 0 && (v46 = *(_DWORD *)(a1 + 12), v44 - v46 <= 0) )
      {
        if ( v44 - v46 < 0 && (*(_BYTE *)(v22 + 8) & 1) == 0 && !a9 )
        {
          v76 = *(_DWORD *)(a1 + 96);
          if ( v76 <= v46 - v44 )
          {
            v76 = v46 - v44;
          }
          *(_BYTE *)(a1 + 24) = v43 | 8;
          *(_DWORD *)(a1 + 96) = v76;
          if ( dword_14022C424 )
          {
            v96 = 0LL;
            if ( (unk_140236822 & 0x40) != 0 )
            {
              LODWORD(v79) = v44;
              LODWORD(v78) = v46;
              LODWORD(v77) = v76;
              *(_QWORD *)&v96.Data1 = a1;
              McTemplateK0pqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                &v96,
                a1 - 968,
                v77,
                v78,
                v79);
            }
          }
        }
      }
      else
      {
        *(_DWORD *)(a1 + 12) = v44;
        *(_BYTE *)(a1 + 24) = v43 | 2;
      }
      v47 = a4;
      if ( a4 - v45 < 0 )
      {
        v47 = v45;
      }
      v48 = v47 - v45;
      if ( !v83 || v48 >= v99 )
      {
        v49 = *(_BYTE *)(a1 + 24);
        if ( v48 < 0x3E8 )
        {
          v48 = 1000;
        }
        *(_DWORD *)(a1 + 8) = v48;
        if ( (v49 & 4) == 0
          || (v50 = *(_DWORD *)a1, v45 - *(_DWORD *)a1 > 0)
          || v45 == v50 && v44 - *(_DWORD *)(a1 + 4) > 0 )
        {
          v49 |= 4u;
          *(_DWORD *)a1 = v45;
          *(_BYTE *)(a1 + 24) = v49;
          v50 = v45;
          *(_DWORD *)(a1 + 4) = v44;
        }
        if ( dword_14022C424 )
        {
          v97 = 0LL;
          if ( (unk_140236822 & 0x40) != 0 )
          {
            LODWORD(v82) = v45;
            LODWORD(v81) = v47;
            LODWORD(v80) = v48;
            LODWORD(v79) = *(_DWORD *)(a1 + 4);
            LODWORD(v78) = v50;
            LODWORD(v77) = (v49 >> 2) & 1;
            *(_QWORD *)&v97.Data1 = a1;
            McTemplateK0pqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SEND_TRACKER_RACK_UPDATE,
              &v97,
              a1 - 968,
              v77,
              v78,
              v79,
              v80,
              v81,
              v82);
          }
        }
      }
      j = *(_QWORD *)(v22 + 16);
      v52 = v22 + 16;
      if ( j )
      {
        for ( ; *(_QWORD *)(j + 8); j = *(_QWORD *)(j + 8) )
        {
          ;
        }
      }
      else
      {
        for ( j = *(_QWORD *)(v22 + 32) & 0xFFFFFFFFFFFFFFFCuLL; j; j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL )
        {
          if ( *(_QWORD *)(j + 8) == v52 )
          {
            break;
          }
          v52 = j;
        }
      }
      if ( j )
      {
        TcpSendTrackerMergeTransmits(a1, (_DWORD *)(j - 16), v22);
      }
    }
    else
    {
      if ( v30 == 6 )
      {
        *(_DWORD *)(a1 + 88) += v28 - v29;
      }
      v31 = *(_DWORD *)(v22 + 4) - *(_DWORD *)v22;
      *(_DWORD *)(v22 + 8) = (*(_DWORD *)(v22 + 8) + 8) ^ ((unsigned __int8)(*(_DWORD *)(v22 + 8) + 8) ^ (*(_DWORD *)(v22 + 8) & 0xF8 | 5)) & 7;
      *(_DWORD *)(a1 + 80) += v31;
      *(_DWORD *)(v22 + 12) = a4;
      if ( (*(_BYTE *)(a1 - 176) & 7) == 6 )
      {
        Bbr2OnSend((_DWORD *)a1, v22);
      }
      if ( dword_14022C424 )
      {
        v98 = 0LL;
        if ( (unk_140236822 & 0x40) != 0 )
        {
          LODWORD(v82) = *(_DWORD *)(a1 + 80);
          LODWORD(v81) = *(_DWORD *)(a1 + 84);
          LODWORD(v80) = *(_DWORD *)(v22 + 8) >> 3;
          LODWORD(v79) = *(_DWORD *)(v22 + 12);
          LODWORD(v78) = *(_DWORD *)(v22 + 4);
          LODWORD(v77) = *(_DWORD *)v22;
          *(_QWORD *)&v98.Data1 = a1;
          McTemplateK0pqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_TRACKER_MARK_REXMIT,
            &v98,
            a1 - 968,
            v77,
            v78,
            v79,
            v80,
            v81,
            v82);
        }
      }
      k = *(_QWORD *)(v22 + 16);
      v33 = v22 + 16;
      if ( k )
      {
        for ( ; *(_QWORD *)(k + 8); k = *(_QWORD *)(k + 8) )
        {
          ;
        }
      }
      else
      {
        for ( k = *(_QWORD *)(v22 + 32) & 0xFFFFFFFFFFFFFFFCuLL; k; k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL )
        {
          if ( *(_QWORD *)(k + 8) == v33 )
          {
            break;
          }
          v33 = k;
        }
      }
      if ( !k || !(unsigned __int8)TcpSendTrackerMergeTransmits(a1, (_DWORD *)(k - 16), v22) )
      {
        v34 = *(_QWORD *)(v22 + 40);
        v35 = (_QWORD *)(v22 + 40);
        if ( v34 != v22 + 40 )
        {
          if ( *(_QWORD **)(v34 + 8) != v35 )
          {
            goto LABEL_50;
          }
          v36 = *(_QWORD **)(v22 + 48);
          if ( (_QWORD *)*v36 != v35 )
          {
            goto LABEL_50;
          }
          *v36 = v34;
          *(_QWORD *)(v34 + 8) = v36;
          *(_QWORD *)(v22 + 48) = v35;
          *v35 = v35;
        }
        v37 = *(_QWORD **)(a1 + 72);
        if ( *v37 != a1 + 64 )
        {
          goto LABEL_50;
        }
        *v35 = a1 + 64;
        *(_QWORD *)(v22 + 48) = v37;
        *v37 = v35;
        *(_QWORD *)(a1 + 72) = v35;
      }
    }
    a3 = v85;
    v86 += v29 - v28;
  }
  v87 = *((_DWORD *)v24 - 1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v53 = (unsigned __int64)(LockArray_high + 1) << 7;
  v54 = (_LOOKASIDE_LIST_EX *)((char *)SendTrackerTransmitLookaside + v53 + 64);
  Lookaside = v54;
  if ( !*((_BYTE *)SendTrackerTransmitLookaside + v53 + 176) )
  {
    PplpLazyInitializeLookasideList(
      (__int64)SendTrackerTransmitLookaside,
      (__int64)SendTrackerTransmitLookaside + v53 + 64);
    v54 = Lookaside;
  }
  v55 = (_LOOKASIDE_LIST_EX *)ExAllocateFromLookasideListEx(v54);
  Lookasidea = v55;
  if ( v55 )
  {
    memset(v55, 0, 0x58uLL);
    Lookasidea->L.AllocateEx = (PALLOCATE_FUNCTION_EX)&Lookasidea->L.Tag;
    *(_QWORD *)&Lookasidea->L.Tag = &Lookasidea->L.Tag;
    p_Tag = &Lookasidea->L.Tag;
    *((_DWORD *)&Lookasidea->L.SingleListHead + 3) = v87;
    v56 = *((_DWORD *)&Lookasidea->L.SingleListHead + 2);
    LODWORD(Lookasidea->L.ListHead.Alignment) = v85;
    HIDWORD(Lookasidea->L.SingleListHead.Next) = v26;
    *((_DWORD *)&Lookasidea->L.SingleListHead + 2) = v27 ^ ((unsigned __int8)v27 ^ (unsigned __int8)(v56 ^ (v56 ^ v27) & 6)) & 7 ^ ((unsigned __int8)v27 ^ (unsigned __int8)(v56 ^ (v56 ^ v27) & 6)) & 1;
    Lookasidea->L.LastTotalAllocates = LockArray_high;
    LODWORD(Lookasidea->L.FreeEx) = *((_DWORD *)v24 + 10);
    HIDWORD(Lookasidea->L.Free) = *((_DWORD *)v24 + 11);
    LODWORD(Lookasidea->L.ListEntry.Flink) = *((_DWORD *)v24 + 12);
    HIDWORD(Lookasidea->L.ListEntry.Flink) = *((_DWORD *)v24 + 13);
    LOBYTE(Lookasidea->L.ListEntry.Blink) = *((_BYTE *)v24 + 56);
    HIDWORD(Lookasidea->L.ListEntry.Blink) = *((_DWORD *)v24 + 15);
    v57 = *(_QWORD *)(a1 + 56);
    v58 = *(_QWORD *)(a1 + 48);
    if ( (v57 & 1) == 0 )
    {
      goto LABEL_92;
    }
    if ( v58 )
    {
      v58 ^= a1 + 48;
LABEL_92:
      v59 = 0;
      if ( !v58 )
      {
        goto LABEL_93;
      }
      v72 = v57 & 1;
      while ( 1 )
      {
        if ( v85 - *(_DWORD *)(v58 - 16) < 0 )
        {
          v73 = *(_QWORD *)v58;
          if ( v72 )
          {
            if ( !v73 )
            {
LABEL_130:
              v59 = 0;
              goto LABEL_93;
            }
            v73 ^= v58;
          }
          if ( !v73 )
          {
            goto LABEL_130;
          }
        }
        else
        {
          v73 = *(_QWORD *)(v58 + 8);
          if ( v72 )
          {
            if ( !v73 )
            {
LABEL_127:
              v59 = 1;
              goto LABEL_93;
            }
            v73 ^= v58;
          }
          if ( !v73 )
          {
            goto LABEL_127;
          }
        }
        v58 = v73;
      }
    }
    v59 = 0;
LABEL_93:
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)v58, v59, (PRTL_BALANCED_NODE)&Lookasidea->L.Depth);
    if ( (*(_DWORD *)(v24 - 1) & 2) != 0 )
    {
      v62 = Lookasidea;
    }
    else
    {
      v60 = v25[3];
      v61 = (ALLOCATE_FUNCTION_EX *)(v25 + 3);
      if ( *(ALLOCATE_FUNCTION_EX **)(v60 + 8) != v61 )
      {
        goto LABEL_50;
      }
      v62 = Lookasidea;
      *(_QWORD *)p_Tag = v60;
      Lookasidea->L.AllocateEx = v61;
      *(_QWORD *)(v60 + 8) = p_Tag;
      *(_QWORD *)v61 = p_Tag;
    }
    *((_DWORD *)v24 - 3) = v85;
    if ( v22 == *(_QWORD *)(a1 + 40) )
    {
      *(_QWORD *)(a1 + 40) = v62;
    }
    goto LABEL_35;
  }
  return 0LL;
}
