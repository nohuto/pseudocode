/*
 * XREFs of TcpBwUpdateEre @ 0x1C0060C60
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C00608F0 (TcpBwManageTrackedData.c)
 * Callees:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C006144C (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0061730 (TcpEndTcbRcvWndTuning.c)
 *     TcpBwStopInboundEstimation @ 0x1C0061830 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00B117C (TcpBwStopOutboundEstimation.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_qDDDDDD @ 0x1C0127100 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C0127198 (WPP_SF_qDDDDDDD.c)
 *     WPP_SF_qDDD @ 0x1C01319D8 (WPP_SF_qDDD_ea_1C01319D8.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3)
{
  unsigned __int8 v5; // al
  unsigned __int8 v6; // r8
  unsigned int v7; // esi
  unsigned __int8 v8; // r14
  __int64 v9; // rdx
  char v10; // al
  unsigned int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // r9d
  int v15; // edx
  __int64 v16; // rax
  unsigned int v17; // edx
  int v18; // r9d
  int v19; // r9d
  __int64 v20; // rdx
  __int64 result; // rax
  __int16 v22; // cx
  unsigned int *v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rax
  char v26; // si
  __int64 v27; // r14
  __int64 v28; // r13
  unsigned int v29; // r12d
  __int64 v30; // rdx
  int v31; // r14d
  __int16 v32; // dx
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r14
  __int64 v36; // rax
  int v37; // ebx
  unsigned int *v38; // rdx
  unsigned int v39; // ecx
  __int64 v40; // rax
  char v41; // si
  __int64 v42; // r12
  unsigned int v43; // r14d
  __int64 v44; // r13
  __int64 v45; // rdx
  int v46; // ebx
  __int64 v47; // r14
  __int64 v48; // rax
  int v49; // ebx
  char v50; // al
  __int64 v51; // [rsp+60h] [rbp-59h]
  __int64 v52; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v53[10]; // [rsp+78h] [rbp-41h] BYREF

  if ( !a3 )
  {
    v5 = *((_BYTE *)a2 + 17);
    v6 = v5;
    v7 = 0;
    v8 = 0;
    do
    {
      if ( v5 )
        --v5;
      else
        v5 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
      if ( v5 == v6 )
        goto LABEL_51;
    }
    while ( !*(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * v5) );
    v9 = *((_QWORD *)a2 + 4);
    do
    {
      ++v8;
      v7 += *(_DWORD *)(v9 + 4LL * v5);
      if ( v5 )
        --v5;
      else
        v5 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    }
    while ( v5 != v6 && *(_DWORD *)(v9 + 4LL * v5) );
    if ( !v8 )
      goto LABEL_51;
    v10 = *((_BYTE *)a2 + 8);
    if ( v7 >= *(_DWORD *)(a1 + 168) )
    {
      if ( v10 != 127 )
        *((_BYTE *)a2 + 8) = v10 + 1;
    }
    else if ( v10 != (char)0x80 )
    {
      *((_BYTE *)a2 + 8) = v10 - 1;
    }
    v11 = v8 * a2[6];
    if ( !is_mul_ok(v8, a2[6]) )
      v11 = -1;
    v12 = (__int64)((unsigned __int64)v7 << 20) / v11;
    if ( HIDWORD(v12) )
      v12 = 0xFFFFFFFFLL;
    if ( (unsigned int)v12 > a2[3] )
      a2[3] = v12;
    v13 = *a2;
    if ( (_DWORD)v13 )
    {
      v14 = v12 - v13;
      if ( (int)v12 - (int)v13 >= 0 )
        v15 = ((int)v12 - (int)v13) >> 3;
      else
        v15 = -(((int)v13 - (int)v12) >> 5);
      v16 = v15 + v13;
      if ( HIDWORD(v16) )
        LODWORD(v16) = -1;
      *a2 = v16;
      if ( v14 < 0 )
        v14 = -v14;
      v17 = a2[1];
      v18 = v14 - v17;
      if ( v18 >= 0 )
        v19 = v18 >> 5;
      else
        v19 = -(-v18 >> 5);
      v20 = v19 + v17;
      a2[1] = v20;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDDDDDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v20,
          v12,
          a1,
          v12,
          v16,
          v20,
          v7,
          v8,
          (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
          v11);
      }
    }
    else
    {
      *a2 = v12;
      a2[1] = v12;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDDDDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
          v12,
          a1,
          v12,
          v12,
          v7,
          v8,
          (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
          v11);
      }
    }
    result = *(_QWORD *)(a1 + 664);
    v22 = *(_WORD *)(a1 + 552);
    v23 = *(unsigned int **)(result + 64);
    if ( a2 == v23 )
    {
      if ( (v22 & 0x100) == 0 || !*((_BYTE *)v23 + 44) )
      {
LABEL_49:
        result = *(unsigned __int16 *)(a1 + 552);
        if ( (result & 0x200) != 0 )
        {
          v50 = *((_BYTE *)a2 + 17);
          if ( !v50 )
            v50 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
          result = TcpRtbNotifyBandwidthUpdate(
                     a1,
                     *a2,
                     *(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * (unsigned __int8)(v50 - 1)),
                     (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
                     (*((_BYTE *)a2 + 45) & 3) == 0);
          if ( !(_BYTE)result )
            return TcpEndTcbRcvWndTuning(a1);
        }
        return result;
      }
      if ( (v22 & 0x40) == 0 || (v24 = *(_DWORD *)(*(_QWORD *)(result + 48) + 4LL)) == 0 )
        v24 = *(_DWORD *)(a1 + 496);
      v25 = (__int64)((v24 >> 3) * (unsigned __int64)*v23) >> 20;
      if ( HIDWORD(v25) )
      {
        LODWORD(v25) = -1;
      }
      else if ( !(_DWORD)v25 )
      {
        goto LABEL_42;
      }
      if ( v23[12] > 3 * ((unsigned int)v25 >> 2) && *((char *)v23 + 8) > 14 )
      {
        v26 = 1;
        goto LABEL_43;
      }
LABEL_42:
      v26 = 0;
LABEL_43:
      v27 = *(_QWORD *)(a1 + 16);
      v28 = a2[1];
      v29 = *a2;
      v51 = v27;
      memset(v53, 0, sizeof(v53));
      v52 = *(_QWORD *)(a1 + 24);
      v53[5] = v29;
      LODWORD(v53[1]) = 4;
      if ( v29 != 1 )
        v53[5] = 8LL * v29;
      LOBYTE(v53[7]) = v26;
      v53[6] = 8 * v28;
      v31 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v27 + 48) + 96LL))(&v52);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_d00fd477318678c883af9c7c0276d670_Traceguids,
          v51,
          v29,
          v28,
          v26 != 0);
      }
      if ( v31 == -1073741637 )
      {
        LOBYTE(v30) = 1;
        TcpBwStopInboundEstimation(a1, v30);
      }
      goto LABEL_49;
    }
    if ( (v22 & 0x80u) == 0 )
      return result;
    v38 = *(unsigned int **)(result + 56);
    if ( !*((_BYTE *)v38 + 44) )
      return result;
    if ( (v22 & 0x40) == 0 || (v39 = *(_DWORD *)(*(_QWORD *)(result + 48) + 4LL)) == 0 )
      v39 = *(_DWORD *)(a1 + 496);
    v40 = (__int64)(*v38 * (unsigned __int64)(v39 >> 3)) >> 20;
    if ( HIDWORD(v40) )
    {
      LODWORD(v40) = -1;
    }
    else if ( !(_DWORD)v40 )
    {
      goto LABEL_72;
    }
    if ( *(_DWORD *)(a1 + 192) > 3 * ((unsigned int)v40 >> 2) && *((char *)v38 + 8) > 14 )
    {
      v41 = 1;
      goto LABEL_73;
    }
LABEL_72:
    v41 = 0;
LABEL_73:
    v42 = a2[1];
    v43 = *a2;
    v44 = *(_QWORD *)(a1 + 16);
    memset(v53, 0, sizeof(v53));
    v52 = *(_QWORD *)(a1 + 24);
    v53[2] = v43;
    LODWORD(v53[1]) = 2;
    if ( v43 != 1 )
      v53[2] = 8LL * v43;
    LOBYTE(v53[4]) = v41;
    v53[3] = 8 * v42;
    result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v44 + 48) + 96LL))(&v52);
    v46 = result;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      result = WPP_SF_qDDD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 12LL,
                 &WPP_d00fd477318678c883af9c7c0276d670_Traceguids,
                 v44,
                 v43,
                 v42,
                 v41 != 0);
    }
    if ( v46 == -1073741637 )
    {
      LOBYTE(v45) = 1;
      return TcpBwStopOutboundEstimation(a1, v45);
    }
    return result;
  }
LABEL_51:
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
  }
  v32 = *(_WORD *)(a1 + 552);
  if ( (v32 & 0x40) == 0 || (v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
    v33 = *(_DWORD *)(a1 + 496);
  result = v33 >> 3;
  if ( (unsigned int)result < 0x3E8 )
  {
    result = *(_QWORD *)(a1 + 664);
    v34 = *(_QWORD *)(result + 64);
    if ( a2 == (unsigned int *)v34 )
    {
      if ( (v32 & 0x100) != 0 && *(_BYTE *)(v34 + 44) )
      {
        v47 = *(_QWORD *)(a1 + 16);
        memset(v53, 0, sizeof(v53));
        v52 = *(_QWORD *)(a1 + 24);
        v48 = *(_QWORD *)(v47 + 48);
        LODWORD(v53[1]) = 4;
        v53[5] = 1LL;
        v53[6] = 0LL;
        LOBYTE(v53[7]) = 1;
        result = (*(__int64 (__fastcall **)(__int64 *))(v48 + 96))(&v52);
        v49 = result;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          result = WPP_SF_qDDD(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     13LL,
                     &WPP_d00fd477318678c883af9c7c0276d670_Traceguids,
                     v47,
                     1,
                     0,
                     1);
        }
        if ( v49 == -1073741637 )
          return TcpBwStopInboundEstimation(a1, 1LL);
      }
    }
    else if ( (v32 & 0x80u) != 0 )
    {
      result = *(_QWORD *)(result + 56);
      if ( *(_BYTE *)(result + 44) )
      {
        v35 = *(_QWORD *)(a1 + 16);
        memset(v53, 0, sizeof(v53));
        v52 = *(_QWORD *)(a1 + 24);
        v36 = *(_QWORD *)(v35 + 48);
        LODWORD(v53[1]) = 2;
        v53[2] = 1LL;
        v53[3] = 0LL;
        LOBYTE(v53[4]) = 1;
        result = (*(__int64 (__fastcall **)(__int64 *))(v36 + 96))(&v52);
        v37 = result;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          result = WPP_SF_qDDD(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     12LL,
                     &WPP_d00fd477318678c883af9c7c0276d670_Traceguids,
                     v35,
                     1,
                     0,
                     1);
        }
        if ( v37 == -1073741637 )
          return TcpBwStopOutboundEstimation(a1, 1LL);
      }
    }
  }
  return result;
}
