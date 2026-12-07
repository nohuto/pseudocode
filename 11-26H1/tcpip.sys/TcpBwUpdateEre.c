/*
 * XREFs of TcpBwUpdateEre
 * Callers:
 *     TcpBwNotifyReceive
 *     TcpDequeueTcbSend
 *     TcpProcessFastDatagramBatch
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IpNlpSetPathInfo
 *     memset
 *     TcpBwAbortAllInboundEstimation
 *     TcpBwAbortAllOutboundEstimation
 *     WPP_SF_q
 *     WPP_SF_qDD
 *     WPP_SF_qDDD
 *     WPP_SF_qDDDDDD
 *     WPP_SF_qDDDDDDD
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
  WPP_TRACE_CONTROL_BLOCK *v36; // rcx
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
  __int64 (__fastcall *v49)(__int64); // rdx
  int v50; // eax
  int v51; // ebx
  __int64 v52; // rsi
  __int64 v53; // rax
  __int64 (__fastcall *v54)(__int64); // rdx
  int v55; // eax
  int v56; // ebx
  __int64 v57; // [rsp+20h] [rbp-A9h]
  __int64 v58; // [rsp+28h] [rbp-A1h]
  __int64 v59; // [rsp+30h] [rbp-99h]
  __int64 v60; // [rsp+38h] [rbp-91h]
  __int64 v61; // [rsp+40h] [rbp-89h]
  _QWORD v63[14]; // [rsp+70h] [rbp-59h] BYREF

  v4 = a1;
  if ( a3 )
  {
    goto LABEL_74;
  }
  v5 = *((_BYTE *)a2 + 16);
  v6 = 0;
  v7 = 0;
  v8 = v5;
  while ( 1 )
  {
    if ( v5 )
    {
      --v5;
    }
    else
    {
      v5 = 15;
    }
    if ( v5 == v8 )
    {
      break;
    }
    v9 = *((_QWORD *)a2 + 4);
    if ( *(_DWORD *)(v9 + 4LL * v5) )
    {
      do
      {
        ++v7;
        v6 += *(_DWORD *)(v9 + 4LL * v5);
        if ( v5 )
        {
          --v5;
        }
        else
        {
          v5 = 15;
        }
      }
      while ( v5 != v8 && *(_DWORD *)(v9 + 4LL * v5) );
      break;
    }
  }
  if ( !v7 )
  {
LABEL_74:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
    }
    if ( *(_DWORD *)(v4 + 712) >= 0x1F40u )
    {
      return;
    }
    v44 = *(_QWORD *)(v4 + 928);
    v45 = *(_WORD *)(v4 + 776);
    v46 = *(_QWORD *)(v44 + 56);
    if ( a2 != (unsigned int *)v46 )
    {
      if ( (v45 & 0x40) == 0 || !*(_BYTE *)(*(_QWORD *)(v44 + 48) + 44LL) )
      {
        return;
      }
      v47 = *(_QWORD *)(v4 + 24);
      memset(v63, 0, 0x68uLL);
      v63[0] = *(_QWORD *)(v4 + 32);
      v48 = *(_QWORD *)(v47 + 48);
      LODWORD(v63[2]) = 2;
      v63[3] = 1LL;
      v63[4] = 0LL;
      LOBYTE(v63[5]) = 1;
      v49 = *(__int64 (__fastcall **)(__int64))(v48 + 88);
      v50 = v49 == IpNlpSetPathInfo ? IpNlpSetPathInfo((__int64)v63) : v49((__int64)v63);
      v51 = v50;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_qDDD(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
          v47,
          1,
          0,
          1);
      }
      if ( v51 != -1073741637 )
      {
        return;
      }
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 48LL) + 44LL) = 0;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 4u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
LABEL_53:
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 48LL) + 40LL),
               0xFFFFFFFF) == 1 )
        {
          TcpBwAbortAllOutboundEstimation(v4);
        }
        return;
      }
LABEL_135:
      LODWORD(v58) = 1;
      LODWORD(v57) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 48LL) + 40LL);
      WPP_SF_qDD(v36->Logger, 0x17u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, v4, v57, v58);
      goto LABEL_53;
    }
    if ( (v45 & 0x80u) == 0 || !*(_BYTE *)(v46 + 44) )
    {
      return;
    }
    v52 = *(_QWORD *)(v4 + 24);
    memset(v63, 0, 0x68uLL);
    v63[0] = *(_QWORD *)(v4 + 32);
    v53 = *(_QWORD *)(v52 + 48);
    LODWORD(v63[2]) = 4;
    v63[6] = 1LL;
    v63[7] = 0LL;
    LOBYTE(v63[8]) = 1;
    v54 = *(__int64 (__fastcall **)(__int64))(v53 + 88);
    if ( v54 == IpNlpSetPathInfo )
    {
      v55 = IpNlpSetPathInfo((__int64)v63);
    }
    else
    {
      v55 = v54((__int64)v63);
    }
    v56 = v55;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        WPP_GLOBAL_Control->Logger,
        0xDu,
        (__int64)&WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
        v52,
        1,
        0,
        1);
    }
    if ( v56 != -1073741637 )
    {
      return;
    }
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 56LL) + 44LL) = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      goto LABEL_121;
    }
    goto LABEL_69;
  }
  v10 = *((_BYTE *)a2 + 8);
  if ( v6 >= *(_DWORD *)(a1 + 176) )
  {
    if ( v10 == 127 )
    {
      goto LABEL_21;
    }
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
  {
    v13 = v7 * a2[6];
  }
  else
  {
    v13 = -1;
  }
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
  {
    a2[3] = v15;
  }
  v17 = *a2;
  if ( (_DWORD)v17 )
  {
    v18 = v16 - v17;
    if ( v18 >= 0 )
    {
      v19 = v18 >> 3;
    }
    else
    {
      v19 = -(-v18 >> 5);
    }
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
    {
      v20 = v18;
    }
    if ( (int)(v20 - v23) >= 0 )
    {
      v24 = (int)(v20 - v23) >> 5;
    }
    else
    {
      v24 = -((int)(v23 - v20) >> 5);
    }
    a2[1] = v23 + v24;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v61) = v7;
      LODWORD(v60) = v6;
      LODWORD(v59) = v23 + v24;
      LODWORD(v58) = v22;
      LODWORD(v57) = v15;
      WPP_SF_qDDDDDDD(WPP_GLOBAL_Control->Logger, v7, (__int64)WPP_GLOBAL_Control, a1, v57, v58, v59, v60, v61);
    }
  }
  else
  {
    *a2 = v16;
    a2[1] = v16;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v60) = v7;
      LODWORD(v59) = v6;
      LODWORD(v58) = v16;
      LODWORD(v57) = v16;
      WPP_SF_qDDDDDD(WPP_GLOBAL_Control->Logger, (__int64)WPP_GLOBAL_Control, v14, a1, v57, v58, v59, v60);
    }
  }
  v25 = *(_QWORD *)(v4 + 928);
  v26 = *(_WORD *)(v4 + 776);
  v27 = *(unsigned int **)(v25 + 56);
  if ( a2 != v27 )
  {
    if ( (v26 & 0x40) == 0 )
    {
      return;
    }
    v28 = *(unsigned int **)(v25 + 48);
    if ( !*((_BYTE *)v28 + 44) )
    {
      return;
    }
    if ( !((unsigned int)((*v28 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 32) >> 20) )
    {
      if ( !(unsigned int)((*v28 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 20) )
      {
        goto LABEL_107;
      }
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
    memset(v63, 0, 0x68uLL);
    LODWORD(v63[2]) = 2;
    v63[3] = v32;
    v63[0] = *(_QWORD *)(a1 + 32);
    if ( (_DWORD)v32 != 1 )
    {
      v63[3] = 8 * v32;
    }
    LOBYTE(v63[5]) = v29;
    v63[4] = 8 * v31;
    if ( *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v33 + 48) + 88LL) == IpNlpSetPathInfo )
    {
      v34 = IpNlpSetPathInfo((__int64)v63);
    }
    else
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v33 + 48) + 88LL))(v63);
    }
    v35 = v34;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v59) = v30;
      LODWORD(v58) = v31;
      LODWORD(v57) = v32;
      WPP_SF_qDDD(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
        v33,
        v57,
        v58,
        v59);
    }
    if ( v35 == -1073741637 )
    {
      v4 = a1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 0;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 4u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_53;
      }
      goto LABEL_135;
    }
    return;
  }
  if ( (v26 & 0x80u) == 0 || !*((_BYTE *)v27 + 44) )
  {
    return;
  }
  if ( !((unsigned int)((*v27 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 32) >> 20) )
  {
    if ( !(unsigned int)((*v27 * ((unsigned __int64)*(unsigned int *)(v4 + 712) >> 3)) >> 20) )
    {
      goto LABEL_92;
    }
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
  memset(v63, 0, 0x68uLL);
  v63[0] = *(_QWORD *)(v4 + 32);
  LODWORD(v63[2]) = 4;
  v63[6] = v40;
  if ( (_DWORD)v40 != 1 )
  {
    v63[6] = 8 * v40;
  }
  LOBYTE(v63[8]) = v37;
  v63[7] = 8 * v39;
  if ( *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v41 + 48) + 88LL) == IpNlpSetPathInfo )
  {
    v42 = IpNlpSetPathInfo((__int64)v63);
  }
  else
  {
    v42 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v41 + 48) + 88LL))(v63);
  }
  v43 = v42;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    LODWORD(v59) = v38;
    LODWORD(v58) = v39;
    LODWORD(v57) = v40;
    WPP_SF_qDDD(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      (__int64)&WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids,
      v41,
      v57,
      v58,
      v59);
  }
  if ( v43 == -1073741637 )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 56LL) + 44LL) = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
LABEL_121:
      LODWORD(v58) = 1;
      LODWORD(v57) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 56LL) + 40LL);
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0x19u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        v4,
        v57,
        v58);
    }
LABEL_69:
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v4 + 928) + 56LL) + 40LL),
           0xFFFFFFFF) == 1 )
    {
      TcpBwAbortAllInboundEstimation(v4);
    }
  }
}
