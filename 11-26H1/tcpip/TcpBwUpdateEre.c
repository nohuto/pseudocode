/*
 * XREFs of TcpBwUpdateEre @ 0x1400300B0
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpBwNotifyReceive @ 0x14002FCF0 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x140030BB0 (IpNlpSetPathInfo.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x14003D064 (TcpBwAbortAllOutboundEstimation.c)
 *     WPP_SF_qDDDDDD @ 0x14013A340 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDD @ 0x14015334C (WPP_SF_qDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x140153498 (WPP_SF_qDDDDDDD.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1401561C0 (TcpBwAbortAllInboundEstimation.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3)
{
  __int64 v4; // r13
  unsigned __int8 v5; // al
  unsigned int v6; // r11d
  unsigned __int8 v7; // r10
  unsigned __int8 v8; // r8
  __int64 v9; // rdx
  char v10; // al
  char v11; // al
  unsigned int v12; // esi
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned __int64 v15; // rax
  unsigned int v16; // r9d
  __int64 v17; // rdx
  int v18; // r9d
  int v19; // edi
  int v20; // r14d
  __int64 v21; // rdx
  int v22; // r15d
  unsigned int v23; // r8d
  int v24; // edx
  __int64 v25; // rax
  __int16 v26; // dx
  unsigned int *v27; // rcx
  unsigned int *v28; // rcx
  char v29; // si
  int v30; // r14d
  __int64 v31; // r15
  __int64 v32; // rbx
  __int64 v33; // r13
  int v34; // eax
  int v35; // esi
  PDEVICE_OBJECT v36; // rcx
  char v37; // si
  int v38; // r12d
  __int64 v39; // r14
  __int64 v40; // rbx
  __int64 v41; // r15
  int v42; // eax
  int v43; // esi
  __int64 v44; // rcx
  __int16 v45; // ax
  __int64 v46; // rdx
  __int64 v47; // rsi
  __int64 v48; // rax
  __int64 (__fastcall *v49)(_QWORD *); // rdx
  int v50; // eax
  int v51; // ebx
  __int64 v52; // rsi
  __int64 v53; // rax
  __int64 (__fastcall *v54)(_QWORD *); // rdx
  int v55; // eax
  int v56; // ebx
  _QWORD v58[14]; // [rsp+70h] [rbp-59h] BYREF

  v4 = a1;
  if ( a3 )
    goto LABEL_74;
  v5 = *((_BYTE *)a2 + 16);
  v6 = 0;
  v7 = 0;
  v8 = v5;
  while ( 1 )
  {
    if ( v5 )
      --v5;
    else
      v5 = 15;
    if ( v5 == v8 )
      break;
    v9 = *((_QWORD *)a2 + 4);
    if ( *(_DWORD *)(v9 + 4LL * v5) )
    {
      do
      {
        ++v7;
        v6 += *(_DWORD *)(v9 + 4LL * v5);
        if ( v5 )
          --v5;
        else
          v5 = 15;
      }
      while ( v5 != v8 && *(_DWORD *)(v9 + 4LL * v5) );
      break;
    }
  }
  if ( !v7 )
  {
LABEL_74:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
    }
    if ( *(_DWORD *)(v4 + 712) >= 0x1F40u )
      return;
    v44 = *(_QWORD *)(v4 + 928);
    v45 = *(_WORD *)(v4 + 776);
    v46 = *(_QWORD *)(v44 + 56);
    if ( a2 != (unsigned int *)v46 )
    {
      if ( (v45 & 0x40) == 0 || !*(_BYTE *)(*(_QWORD *)(v44 + 48) + 44LL) )
        return;
      v47 = *(_QWORD *)(v4 + 24);
      memset(v58, 0, 0x68uLL);
      v58[0] = *(_QWORD *)(v4 + 32);
      v48 = *(_QWORD *)(v47 + 48);
      LODWORD(v58[2]) = 2;
      v58[3] = 1LL;
      v58[4] = 0LL;
      LOBYTE(v58[5]) = 1;
      v49 = *(__int64 (__fastcall **)(_QWORD *))(v48 + 88);
      v50 = (char *)v49 == (char *)IpNlpSetPathInfo ? IpNlpSetPathInfo(v58) : v49(v58);
      v51 = v50;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12LL,
          &WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
          v47,
          1,
          0,
          1);
      }
      if ( v51 != -1073741637 )
        return;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 48LL) + 44LL) = 0;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
LABEL_53:
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 48LL) + 40LL),
               0xFFFFFFFF) == 1 )
          TcpBwAbortAllOutboundEstimation(v4);
        return;
      }
LABEL_135:
      WPP_SF_qDD(
        *((_QWORD *)v36 + 3),
        23LL,
        &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        v4,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 48LL) + 40LL),
        1);
      goto LABEL_53;
    }
    if ( (v45 & 0x80u) == 0 || !*(_BYTE *)(v46 + 44) )
      return;
    v52 = *(_QWORD *)(v4 + 24);
    memset(v58, 0, 0x68uLL);
    v58[0] = *(_QWORD *)(v4 + 32);
    v53 = *(_QWORD *)(v52 + 48);
    LODWORD(v58[2]) = 4;
    v58[6] = 1LL;
    v58[7] = 0LL;
    LOBYTE(v58[8]) = 1;
    v54 = *(__int64 (__fastcall **)(_QWORD *))(v53 + 88);
    if ( (char *)v54 == (char *)IpNlpSetPathInfo )
      v55 = IpNlpSetPathInfo(v58);
    else
      v55 = v54(v58);
    v56 = v55;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
        v52,
        1,
        0,
        1);
    }
    if ( v56 != -1073741637 )
      return;
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 56LL) + 44LL) = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      goto LABEL_121;
    }
    goto LABEL_69;
  }
  v10 = *((_BYTE *)a2 + 8);
  if ( v6 >= *(_DWORD *)(a1 + 176) )
  {
    if ( v10 == 127 )
      goto LABEL_21;
    v11 = v10 + 1;
    goto LABEL_20;
  }
  if ( v10 != (char)0x80 )
  {
    v11 = v10 - 1;
LABEL_20:
    *((_BYTE *)a2 + 8) = v11;
  }
LABEL_21:
  v12 = -1;
  if ( is_mul_ok(v7, a2[6]) )
    v13 = v7 * a2[6];
  else
    v13 = -1;
  v14 = v13;
  v15 = ((unsigned __int64)v6 << 20) / v13;
  if ( HIDWORD(v15) )
  {
    LODWORD(v15) = -1;
    v16 = -1;
  }
  else
  {
    v16 = v15;
  }
  if ( v16 > a2[3] )
    a2[3] = v15;
  v17 = *a2;
  if ( (_DWORD)v17 )
  {
    v18 = v16 - v17;
    if ( v18 >= 0 )
      v19 = v18 >> 3;
    else
      v19 = -(-v18 >> 5);
    v20 = -v18;
    v21 = v17 + v19;
    if ( HIDWORD(v21) )
    {
      LODWORD(v21) = -1;
      v22 = -1;
    }
    else
    {
      v22 = v21;
    }
    v23 = a2[1];
    *a2 = v21;
    if ( v18 >= 0 )
      v20 = v18;
    if ( (int)(v20 - v23) >= 0 )
      v24 = (int)(v20 - v23) >> 5;
    else
      v24 = -((int)(v23 - v20) >> 5);
    a2[1] = v23 + v24;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, WPP_GLOBAL_Control, a1, v15, v22, v23 + v24, v6, v7);
    }
  }
  else
  {
    *a2 = v16;
    a2[1] = v16;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v14, a1, v16, v16, v6, v7);
    }
  }
  v25 = *(_QWORD *)(v4 + 928);
  v26 = *(_WORD *)(v4 + 776);
  v27 = *(unsigned int **)(v25 + 56);
  if ( a2 != v27 )
  {
    if ( (v26 & 0x40) == 0 )
      return;
    v28 = *(unsigned int **)(v25 + 48);
    if ( !*((_BYTE *)v28 + 44) )
      return;
    if ( !((unsigned int)((*v28 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 32) >> 20) )
    {
      if ( !(unsigned int)((*v28 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 20) )
        goto LABEL_107;
      v12 = (*v28 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 20;
    }
    if ( *(_DWORD *)(v4 + 196) > 3 * (v12 >> 2) && *((char *)v28 + 8) > 14 )
    {
      v29 = 1;
      v30 = 1;
      goto LABEL_45;
    }
LABEL_107:
    v29 = 0;
    v30 = 0;
LABEL_45:
    v31 = a2[1];
    v32 = *a2;
    v33 = *(_QWORD *)(v4 + 24);
    memset(v58, 0, 0x68uLL);
    LODWORD(v58[2]) = 2;
    v58[3] = v32;
    v58[0] = *(_QWORD *)(a1 + 32);
    if ( (_DWORD)v32 != 1 )
      v58[3] = 8 * v32;
    LOBYTE(v58[5]) = v29;
    v58[4] = 8 * v31;
    if ( *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v33 + 48) + 88LL) == IpNlpSetPathInfo )
      v34 = IpNlpSetPathInfo(v58);
    else
      v34 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v33 + 48) + 88LL))(v58);
    v35 = v34;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
        v33,
        v32,
        v31,
        v30);
    }
    if ( v35 == -1073741637 )
    {
      v4 = a1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 0;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_53;
      }
      goto LABEL_135;
    }
    return;
  }
  if ( (v26 & 0x80u) == 0 || !*((_BYTE *)v27 + 44) )
    return;
  if ( !((unsigned int)((*v27 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 32) >> 20) )
  {
    if ( !(unsigned int)((*v27 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 20) )
      goto LABEL_92;
    v12 = (*v27 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 20;
  }
  if ( v27[13] > 3 * (v12 >> 2) && *((char *)v27 + 8) > 14 )
  {
    v37 = 1;
    v38 = 1;
    goto LABEL_61;
  }
LABEL_92:
  v37 = 0;
  v38 = 0;
LABEL_61:
  v39 = a2[1];
  v40 = *a2;
  v41 = *(_QWORD *)(v4 + 24);
  memset(v58, 0, 0x68uLL);
  v58[0] = *(_QWORD *)(v4 + 32);
  LODWORD(v58[2]) = 4;
  v58[6] = v40;
  if ( (_DWORD)v40 != 1 )
    v58[6] = 8 * v40;
  LOBYTE(v58[8]) = v37;
  v58[7] = 8 * v39;
  if ( *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v41 + 48) + 88LL) == IpNlpSetPathInfo )
    v42 = IpNlpSetPathInfo(v58);
  else
    v42 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v41 + 48) + 88LL))(v58);
  v43 = v42;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13LL,
      &WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
      v41,
      v40,
      v39,
      v38);
  }
  if ( v43 == -1073741637 )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 56LL) + 44LL) = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
LABEL_121:
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        25LL,
        &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        v4,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 56LL) + 40LL),
        1);
    }
LABEL_69:
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 56LL) + 40LL),
           0xFFFFFFFF) == 1 )
      TcpBwAbortAllInboundEstimation(v4);
  }
}
