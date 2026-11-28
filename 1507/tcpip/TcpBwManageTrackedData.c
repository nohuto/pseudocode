/*
 * XREFs of TcpBwManageTrackedData @ 0x1C00608F0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpBwUpdateEre @ 0x1C0060C60 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00612EC (TcpBwUpdateCwndEstimate.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00B11E0 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00B1488 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwFreeBuckets @ 0x1C00B1D08 (TcpBwFreeBuckets.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C00B272C (TcpBwGetBestNonZeroRttEstimate.c)
 *     TcpBwAllocateBuckets @ 0x1C00B274C (TcpBwAllocateBuckets.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_ @ 0x1C012723C (WPP_SF_q_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qDd @ 0x1C0174F04 (WPP_SF_qDd_ea_1C0174F04.c)
 */

__int64 __fastcall TcpBwManageTrackedData(__int64 a1, unsigned int *a2, unsigned int a3)
{
  __int64 result; // rax
  char v7; // r12
  __int64 v8; // r8
  unsigned __int8 v9; // di
  unsigned __int8 v10; // r9
  bool v11; // r10
  int v12; // edx
  unsigned __int8 v13; // dl
  __int64 v14; // rax
  unsigned int v15; // r14d
  unsigned __int16 v16; // r8
  int v17; // r9d
  __int16 v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // r14d
  unsigned int v21; // r8d
  unsigned int v22; // eax
  __int64 v23; // rdx
  int v24; // r14d
  unsigned int v25; // r8d
  unsigned int v26; // ecx
  __int16 v27; // dx
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned __int8 v31; // cl
  __int64 v32; // rcx
  unsigned __int8 v33; // r9
  unsigned __int8 v34; // dl
  char v35; // al
  unsigned __int8 v36; // r10
  _DWORD *v37; // rdi
  TraceLoggingHProvider *v38; // rdx
  unsigned __int8 v39; // bp
  UCHAR v40; // al
  __int64 v41; // r9
  __int64 v42; // rcx
  _QWORD *v43; // r8
  unsigned __int8 v44; // r12
  __int128 v45; // [rsp+30h] [rbp-48h] BYREF
  __int128 v46; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 v47; // [rsp+90h] [rbp+18h] BYREF

  result = a3 - a2[6];
  if ( (int)(result - a2[5]) >= 0 )
  {
    if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 664) + 64LL) )
    {
      TcpBwUpdateCwndEstimate();
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    v8 = a2[5] + a2[6];
    v9 = 0;
    v10 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    v11 = (*(_WORD *)(a1 + 552) & 0x200) != 0 && a2 == *(unsigned int **)(*(_QWORD *)(a1 + 664) + 64LL);
    while ( (int)(a3 - v8) >= 0 )
    {
      if ( v9 >= v10 )
        goto LABEL_36;
      if ( v11 )
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 72LL) + 8LL) = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 72LL)
                                                                                       + 12LL);
      v12 = *((unsigned __int8 *)a2 + 17);
      if ( v12 == (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1 )
        v13 = 0;
      else
        v13 = v12 + 1;
      v14 = *((_QWORD *)a2 + 4);
      *((_BYTE *)a2 + 17) = v13;
      *(_DWORD *)(v14 + 4LL * v13) = 0;
      a2[5] = v8;
      v8 = a2[6] + (unsigned int)v8;
      ++v9;
    }
    if ( v9 < v10 )
    {
      v15 = 1000;
      goto LABEL_15;
    }
LABEL_36:
    a2[5] = a3;
    v27 = (*(_WORD *)(a1 + 552) >> 6) & 1;
    if ( !v27 || (v28 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v28 = *(_DWORD *)(a1 + 496);
    v15 = 1000;
    if ( v28 >> 3 <= 0x3E8 )
    {
      v30 = 1000;
    }
    else if ( v27 && (v29 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) != 0 )
    {
      v30 = v29 >> 3;
    }
    else
    {
      v30 = *(_DWORD *)(a1 + 496) >> 3;
    }
    v8 = (unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    a2[6] = v30 / (unsigned int)v8;
LABEL_15:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
        a1,
        v9,
        (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)]);
    }
    LOBYTE(v8) = v9 >= (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    result = TcpBwUpdateEre(a1, a2, v8);
    v16 = *(_WORD *)(a1 + 552);
    if ( v7 )
    {
      result = 256LL;
      if ( (v16 & 0x100) == 0 )
        return result;
    }
    else if ( (v16 & 0x80u) == 0 )
    {
      return result;
    }
    if ( TcpBwBucketPoolCount == 1 )
      goto LABEL_20;
    v32 = (__int64)(*a2 * (unsigned __int64)(unsigned int)TcpBwGetBestNonZeroRttEstimate(a1)) >> 20;
    if ( v32 >= 0x100000 )
    {
      v35 = 32;
      if ( v32 < 0x400000 )
        v35 = 16;
      v34 = v35;
    }
    else
    {
      v34 = 8;
      if ( v32 < 0x10000 )
        v34 = 4;
    }
    v36 = v34;
    if ( v34 >= (unsigned int)TcpBwBucketPoolTable[0] )
      v36 = TcpBwBucketPoolTable[0];
    v17 = v33 - 1;
    if ( v17 < 0 )
    {
LABEL_20:
      LOBYTE(v17) = 0;
    }
    else
    {
      while ( v36 > (unsigned __int8)TcpBwBucketPoolTable[16 * v17] )
      {
        if ( --v17 < 0 )
          goto LABEL_20;
      }
    }
    v47 = v17;
    v18 = (v16 >> 6) & 1;
    if ( !v18 || (v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v19 = *(_DWORD *)(a1 + 496);
    if ( v19 >> 3 > 0x3E8 )
    {
      if ( !v18 || (v20 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
        v20 = *(_DWORD *)(a1 + 496);
      v15 = v20 >> 3;
    }
    HIDWORD(v23) = 0;
    v21 = (unsigned __int8)TcpBwBucketPoolTable[16 * (unsigned __int8)v17] - 1;
    LODWORD(v23) = v15 % v21;
    v22 = v15 / v21;
    v24 = v15 / v21;
    if ( (_BYTE)v17 == *((_BYTE *)a2 + 16) )
    {
      v25 = a2[6];
      if ( v22 > v25 )
        v26 = v22 - v25;
      else
        v26 = v25 - v22;
      result = v25 >> 2;
      if ( (unsigned int)result <= v26 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            v25,
            v24);
        }
        result = 2LL * *((unsigned __int8 *)a2 + 16);
        a2[6] = v24;
        v31 = TcpBwBucketPoolTable[8 * result];
        if ( v9 < v31 )
        {
          result = (__int64)memset(*((void **)a2 + 4), 0, 4LL * v31);
          a2[5] = a3;
        }
      }
    }
    else
    {
      v37 = (_DWORD *)TcpBwAllocateBuckets(&v47, v23);
      if ( v37 )
      {
        v44 = v47;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            23LL,
            &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
            (unsigned __int8)TcpBwBucketPoolTable[16 * v47]);
        }
        result = TcpBwFreeBuckets(a2);
        *((_QWORD *)a2 + 4) = v37;
        *((_BYTE *)a2 + 16) = v44;
        a2[6] = v24;
        a2[5] = a3;
        *((_BYTE *)a2 + 17) = 0;
        *v37 = 0;
      }
      else
      {
        v38 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          LOBYTE(v38) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
          v39 = (unsigned __int8)v38;
          *(_QWORD *)&v45 = InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              (_DWORD)v38,
                              1,
                              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                              *(_WORD *)(a1 + 114));
          v40 = SOCKADDR_SIZE(*(_WORD *)v45);
          v41 = *(unsigned __int16 *)(a1 + 112);
          v42 = *(_QWORD *)(a1 + 16);
          WORD4(v45) = v40;
          v43 = *(_QWORD **)(a1 + 24);
          v46 = v45;
          *(_QWORD *)&v45 = InetFormatLocalSockAddrAtDispatchLevel(v42, v39, *v43, v41);
          WORD4(v45) = SOCKADDR_SIZE(*(_WORD *)v45);
          WPP_SF_q_SOCKADDR__SOCKADDR_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22,
            (unsigned int)&WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            (__int64)&v45,
            (__int64)&v46);
        }
        if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 664) + 56LL) )
          return TcpBwAbortAllOutboundEstimation(a1);
        else
          return TcpBwAbortAllInboundEstimation(a1);
      }
    }
  }
  return result;
}
