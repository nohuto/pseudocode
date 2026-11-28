/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C0075A6C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     TcpComputeRtoTcb @ 0x1C009F85C (TcpComputeRtoTcb.c)
 *     TcpComputeRtoTcbSend @ 0x1C00A14D8 (TcpComputeRtoTcbSend.c)
 *     TcpComputeLogarithm @ 0x1C00B2A54 (TcpComputeLogarithm.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpUpdateRtoTcbSend @ 0x1C011B9F0 (TcpUpdateRtoTcbSend.c)
 *     Template_pqqq @ 0x1C011BCDC (Template_pqqq.c)
 *     Template_pqqqqqq @ 0x1C011BE04 (Template_pqqqqqq.c)
 *     Template_pqqzq @ 0x1C011C1E0 (Template_pqqzq.c)
 */

bool __fastcall TcpEnqueueTcbSack(__int64 a1, int a2, __int64 a3)
{
  char v5; // al
  unsigned __int64 v6; // r13
  __int64 v7; // r15
  unsigned int v8; // esi
  __int64 v9; // rax
  unsigned int v10; // r9d
  unsigned __int32 v11; // r14d
  unsigned __int32 v12; // esi
  unsigned int v13; // eax
  unsigned __int32 v14; // r11d
  unsigned __int32 v15; // r10d
  __int64 v16; // rdx
  __int64 v17; // r8
  PVOID PoolWithTag; // rax
  int v20; // ecx
  __int64 v21; // r10
  int v22; // edx
  __int64 v23; // r13
  int v24; // r9d
  int v25; // r8d
  __int64 *v26; // r15
  int i; // eax
  __int64 *v28; // rcx
  int v29; // r11d
  int v30; // edx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // ecx
  int v35; // edx
  int v36; // r14d
  __int64 v37; // r9
  int v38; // r10d
  int v39; // r9d
  _DWORD *v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v45; // ecx
  int v46; // ecx
  unsigned __int64 v47; // r13
  __int64 v48; // r8
  unsigned __int64 v49; // r15
  __int64 v50; // rdx
  __int64 v51; // r8
  int v52; // ecx
  unsigned int v53; // eax
  _DWORD *v54; // rcx
  int v55; // [rsp+28h] [rbp-79h]
  int v56; // [rsp+30h] [rbp-71h]
  int v57; // [rsp+30h] [rbp-71h]
  int v58; // [rsp+38h] [rbp-69h]
  int v59; // [rsp+58h] [rbp-49h]
  unsigned int LockArray_high; // [rsp+58h] [rbp-49h]
  int v61; // [rsp+5Ch] [rbp-45h]
  unsigned int v62; // [rsp+60h] [rbp-41h]
  unsigned __int32 v63; // [rsp+64h] [rbp-3Dh]
  int v64; // [rsp+68h] [rbp-39h]
  unsigned __int32 v65; // [rsp+6Ch] [rbp-35h]
  unsigned int v66; // [rsp+74h] [rbp-2Dh]
  int v67; // [rsp+78h] [rbp-29h]
  unsigned int v69; // [rsp+80h] [rbp-21h]
  _QWORD v71[2]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v72[2]; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v73[2]; // [rsp+B0h] [rbp+Fh] BYREF
  __int128 v74; // [rsp+C0h] [rbp+1Fh] BYREF

  v5 = *(_BYTE *)(a1 + 552);
  v6 = ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 8) + 1LL) - 2) >> 3;
  v69 = v6;
  if ( !(_DWORD)v6 )
  {
    if ( (v5 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 28LL);
    return 0;
  }
  if ( (v5 & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 28LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 32LL) += v6;
  }
  if ( !*(_QWORD *)(a1 + 688) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x65526354u);
    *(_QWORD *)(a1 + 688) = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      **(_DWORD **)(a1 + 688) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) = *(_DWORD *)(a1 + 124);
    }
  }
  v7 = *(_QWORD *)(a1 + 688);
  if ( !v7 )
    return 0;
  v8 = *(_DWORD *)(v7 + 24);
  if ( v8 > 6
    && v8 > (unsigned __int8)TcpComputeLogarithm((unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124))) )
  {
    return 0;
  }
  v9 = *(_QWORD *)(a3 + 8);
  v10 = 0;
  v67 = *(_DWORD *)(v7 + 28);
  v62 = 0;
  v11 = _byteswap_ulong(*(_DWORD *)(v9 + 2));
  v12 = _byteswap_ulong(*(_DWORD *)(v9 + 6));
  v13 = v6 - 1;
  v66 = v6 - 1;
  do
  {
    if ( v10 < v13 )
    {
      v32 = v10 + 1;
      v33 = *(_QWORD *)(a3 + 8);
      v14 = _byteswap_ulong(*(_DWORD *)(v33 + 8 * v32 + 6));
      v65 = v14;
      v15 = _byteswap_ulong(*(_DWORD *)(v33 + 8 * v32 + 2));
    }
    else
    {
      v14 = 0;
      v65 = 0;
      v15 = 0;
    }
    v63 = v15;
    if ( (int)(v11 - v12) < 0 )
    {
      if ( (v16 = *(unsigned int *)(a1 + 124), v17 = v11 - (unsigned int)v16, (int)(v11 - v16) >= 0)
        && (v20 = *(_DWORD *)(a1 + 132), (int)(v11 - v20) < 0)
        || (int)(v12 - v16) > 0 && (v20 = *(_DWORD *)(a1 + 132), (int)(v12 - v20) <= 0) )
      {
        if ( !v10 && ((int)(v11 - a2) < 0 || (unsigned int)v6 > 1 && (int)(v11 - v15) >= 0 && (int)(v12 - v14) <= 0) )
        {
          ++*(_BYTE *)(a1 + 531);
          goto LABEL_13;
        }
        if ( (int)v17 >= 0 || (v11 = *(_DWORD *)(a1 + 124), (int)(v16 - v12) < 0) )
        {
          if ( (int)(v12 - v20) <= 0 || (v12 = v20, (int)(v11 - v20) < 0) )
          {
            if ( (*(_WORD *)(a1 + 120) & 0x3000) == 0x3000 )
            {
              if ( *(_QWORD *)(a1 + 504) )
              {
                v46 = *(_DWORD *)(a1 + 512);
                if ( (int)(v46 - v11) >= 0 && (int)(v46 - v12) <= 0 )
                {
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  v47 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
                  v49 = TcpQueryMicrosecondCount(LockArray_high, 0) - *(_QWORD *)(a1 + 504);
                  if ( v49 > 0x1D4C000 )
                    v49 = 30720000LL;
                  TcpUpdateRtoTcbSend(a1, (unsigned int)v49, v48);
                  *(_QWORD *)(a1 + 504) = 0LL;
                  if ( v49 >> 10 > (unsigned int)TcpComputeRtoTcb(a1, v50, v51) )
                  {
                    *(_DWORD *)(a1 + 580) &= ~1u;
                    TcpUpdateRtoTcbSend(a1, (unsigned int)v49, v17);
                  }
                  *(_DWORD *)(a1 + 516) = 0;
                  *(_WORD *)(a1 + 120) &= 0x8FFFu;
                  if ( dword_1C01C00E4 == 1 )
                  {
                    if ( !TcpipTraceFiltersExist || (v52 = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
                    {
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                      {
                        v73[1] = 0LL;
                        v58 = *(_DWORD *)(a1 + 496);
                        v56 = *(_DWORD *)(a1 + 500);
                        v73[0] = a1;
                        Template_pqqq(
                          v52,
                          (unsigned int)&TCP_RTT_RESILIENCY_DETECTION,
                          (unsigned int)v73,
                          a1,
                          v49 >> 10,
                          v56,
                          v58);
                      }
                    }
                  }
                  if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 132) < 0 )
                  {
                    v53 = TcpComputeRtoTcbSend(a1);
                    TcpStartTimerTcbAndTraceInternal(a1, 0, v53, v47, LockArray_high, 0);
                  }
                }
              }
            }
            if ( (*(_WORD *)(a1 + 120) & 0x800) == 0
              && (*(_DWORD *)(a1 + 580) & 0x400000) == 0
              && *(int *)(a1 + 116) < 0 )
            {
              v41 = *(unsigned int *)(a1 + 176);
              if ( (int)(v41 - v11) >= 0 && (int)(v41 - v12) <= 0 )
              {
                if ( dword_1C01C00E4 == 1 )
                {
                  if ( !TcpipTraceFiltersExist || (HIDWORD(v16) = 0, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
                  {
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                    {
                      v71[1] = 0LL;
                      v71[0] = a1;
                      Template_pqqzq(v41, &TCP_BH_DETECT_FULL_SIZE_ACK, v71, a1, v41, 0, 0LL, 1);
                    }
                  }
                }
                *(_DWORD *)(a1 + 580) |= 0x400000u;
                LODWORD(v16) = HIDWORD(KeGetPcr()[1].LockArray);
                TcpTcbDelay(a1, v16, v17);
              }
            }
            v21 = *(_QWORD *)(a1 + 688);
            v22 = 0;
            v23 = 0LL;
            v59 = 0;
            v24 = 0;
            v64 = 0;
            v25 = 0;
            v61 = 0;
            v26 = (__int64 *)(v21 + 16);
            if ( *(_QWORD *)(v21 + 16) )
            {
              for ( i = *(_DWORD *)(v21 + 44); ; i = *(_DWORD *)(v21 + 44) )
              {
                v28 = (__int64 *)*v26;
                v29 = *(_DWORD *)(*v26 + 8);
                if ( v29 == i )
                {
                  v23 = *v26;
                  v59 = v25;
                  v24 = v22;
                  v64 = v22;
                }
                v30 = *((_DWORD *)v28 + 3);
                if ( (int)(v11 - v30) <= 0 )
                  break;
                v25 += *((_DWORD *)v28 + 4);
                v61 += v30 - v29;
                v26 = (__int64 *)*v26;
                if ( !*v28 )
                  goto LABEL_37;
                v22 = v61;
              }
              if ( (int)(v12 - v29) >= 0 )
              {
                if ( (int)(v11 - v29) < 0 || (int)(v12 - v30) > 0 )
                {
                  ++*(_DWORD *)(v21 + 28);
                  ++*(_DWORD *)(*v26 + 16);
                  v34 = *(_DWORD *)(*v26 + 8);
                  if ( (int)(v11 - v34) < 0 )
                  {
                    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) += v34 - v11;
                    *(_DWORD *)(*v26 + 8) = v11;
                    if ( v23 == *v26 )
                    {
                      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) = *(_DWORD *)(v23 + 8);
                      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL)
                                                                - *(_DWORD *)(a1 + 124)
                                                                - v24;
                    }
                  }
                  v35 = *(_DWORD *)(*v26 + 12);
                  if ( (int)(v12 - v35) > 0 )
                  {
                    v36 = 0;
                    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) += v12 - v35;
                    *(_DWORD *)(*v26 + 12) = v12;
                    while ( 1 )
                    {
                      v37 = *(_QWORD *)*v26;
                      if ( !v37 || (int)(v12 - *(_DWORD *)(v37 + 8)) < 0 )
                        break;
                      --*(_DWORD *)(*(_QWORD *)(a1 + 688) + 24LL);
                      *(_DWORD *)(*v26 + 16) += *(_DWORD *)(v37 + 16);
                      *(_QWORD *)*v26 = *(_QWORD *)v37;
                      v44 = *(_QWORD *)(a1 + 688);
                      if ( *(_DWORD *)(v44 + 44) == *(_DWORD *)(v37 + 8) )
                      {
                        *(_DWORD *)(v44 + 44) = *(_DWORD *)(*v26 + 8);
                        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL)
                                                                  - *(_DWORD *)(a1 + 124)
                                                                  - v61;
                      }
                      v45 = *(_DWORD *)(v37 + 12);
                      if ( (int)(v12 - v45) <= 0 )
                      {
                        *(_DWORD *)(*v26 + 12) = *(_DWORD *)(v37 + 12);
                        v36 += v12 - *(_DWORD *)(v37 + 8);
                        FsbFree(v37);
                        break;
                      }
                      v36 += v45 - *(_DWORD *)(v37 + 8);
                      FsbFree(v37);
                    }
                    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) -= v36;
                  }
                }
                v11 = v12;
              }
            }
LABEL_37:
            if ( (int)(v11 - v12) < 0 )
            {
              v42 = FsbAllocateAtDpcLevel(TcpSackPool);
              if ( !v42 )
              {
                LODWORD(v6) = v69;
                v10 = v69;
                goto LABEL_13;
              }
              *(_DWORD *)(v42 + 8) = v11;
              *(_DWORD *)(v42 + 12) = v12;
              *(_DWORD *)(v42 + 16) = 1;
              *(_QWORD *)v42 = *v26;
              *v26 = v42;
              ++*(_DWORD *)(*(_QWORD *)(a1 + 688) + 24LL);
              *(_DWORD *)(*(_QWORD *)(a1 + 688) + 28LL) += *(_DWORD *)(v42 + 16);
              v43 = (unsigned int)(*(_DWORD *)(v42 + 12) - *(_DWORD *)(v42 + 8));
              *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) += v43;
              if ( *(_DWORD *)(*(_QWORD *)(a1 + 688) + 24LL) == 1 && dword_1C01C00E4 == 1 )
              {
                if ( !TcpipTraceFiltersExist || (v43 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
                  {
                    v72[1] = 0LL;
                    v57 = *(_DWORD *)(a1 + 132);
                    v55 = *(_DWORD *)(a1 + 124);
                    v72[0] = a1;
                    Template_pqqzq(v43, &TCP_LOSS_RECOVERY_SACK_ENTRY, v72, a1, v55, v57, 0LL, 0);
                  }
                }
              }
            }
            v31 = *(_QWORD *)(a1 + 688);
            if ( *(_DWORD *)(*v26 + 8) - *(_DWORD *)(v31 + 44) > 0 )
            {
              if ( v23 )
              {
                v39 = v64;
                v38 = v59;
              }
              else
              {
                v23 = *(_QWORD *)(v31 + 16);
                v38 = 0;
                v39 = 0;
              }
              do
              {
                v40 = *(_DWORD **)(a1 + 688);
                if ( (unsigned int)(v40[7] - v38) < 3 && v40[8] - v39 < (unsigned int)(3 * *(_DWORD *)(a1 + 168)) )
                  break;
                v40[11] = *(_DWORD *)(v23 + 8);
                *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL)
                                                          - v39
                                                          - *(_DWORD *)(a1 + 124);
                v38 += *(_DWORD *)(v23 + 16);
                v39 += *(_DWORD *)(v23 + 12) - *(_DWORD *)(v23 + 8);
                v23 = *(_QWORD *)v23;
              }
              while ( v23 != *(_QWORD *)*v26 );
            }
            LODWORD(v6) = v69;
            v10 = v62;
          }
        }
      }
    }
LABEL_13:
    v11 = v63;
    ++v10;
    v12 = v65;
    v13 = v66;
    v62 = v10;
  }
  while ( v10 < (unsigned int)v6 );
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (dword_1C01C6D38 & 1) != 0 )
  {
    v54 = *(_DWORD **)(a1 + 688);
    v74 = (unsigned __int64)a1;
    Template_pqqqqqq(
      *(_DWORD *)(a1 + 124),
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)&v74,
      a1,
      *(_DWORD *)(a1 + 124),
      *(_DWORD *)(a1 + 132),
      v54[6],
      v54[8],
      v54[9],
      v54[10]);
  }
  return v67 != *(_DWORD *)(*(_QWORD *)(a1 + 688) + 28LL);
}
