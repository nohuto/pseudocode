/*
 * XREFs of TcpPreValidatedReceive @ 0x1C0013080
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C0061F70 (TcpNlClientReceiveDatagrams.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C006F130 (TcpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     TcpEncodeIpHash @ 0x1C011DEE0 (TcpEncodeIpHash.c)
 *     Template_qqqqqxxiq @ 0x1C01258B4 (Template_qqqqqxxiq.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall TcpPreValidatedReceive(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbp
  unsigned __int64 v5; // r15
  __int64 v7; // r12
  __int64 v8; // rcx
  char *v9; // rax
  char *v10; // r14
  KSPIN_LOCK *v11; // rbp
  KSPIN_LOCK v12; // rdi
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // r8
  LARGE_INTEGER v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rbx
  bool v20; // zf
  BOOL v21; // edi
  unsigned int v22; // r8d
  _QWORD *v23; // rdi
  unsigned __int64 v24; // rcx
  unsigned __int16 v25; // r13
  unsigned __int16 v26; // bp
  _QWORD *v27; // rbx
  unsigned __int16 *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  char v31; // al
  _QWORD *v32; // rdx
  __int16 v33; // di
  __int16 v34; // bp
  __int64 v35; // rbx
  char *v36; // rdi
  KSPIN_LOCK *v37; // rbx
  __int64 result; // rax
  _QWORD *v39; // rdx
  _QWORD *v40; // r8
  signed __int32 v41; // ebx
  PKSPIN_LOCK v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // r12d
  __int64 v46; // r8
  int v47; // r12d
  int v48; // eax
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 v51; // rcx
  __int16 v52; // ax
  KSPIN_LOCK v53; // rbx
  KSPIN_LOCK *v54; // rbp
  unsigned __int64 v55; // rbx
  unsigned __int64 v56; // rbx
  KSPIN_LOCK v57; // r14
  int v58; // eax
  __int16 v59; // cx
  int v60; // eax
  LARGE_INTEGER v61; // rdx
  LONG v62; // r8d
  unsigned int v63; // ebx
  signed int ActiveProcessorCount; // eax
  __int64 v65; // rbp
  __int64 v66; // r13
  int v67; // edx
  signed __int32 v68; // eax
  int v69; // eax
  int v70; // eax
  __int16 v71; // ax
  int LockArray_high; // ecx
  __int64 v73; // [rsp+60h] [rbp-88h]
  __int64 v74; // [rsp+60h] [rbp-88h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-78h] BYREF
  __int64 v76; // [rsp+78h] [rbp-70h]
  char *v77; // [rsp+80h] [rbp-68h]
  __int64 v78; // [rsp+88h] [rbp-60h]
  unsigned __int64 v79; // [rsp+90h] [rbp-58h]
  unsigned __int16 v81; // [rsp+F8h] [rbp+10h] BYREF
  unsigned __int16 v82; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v83; // [rsp+108h] [rbp+20h]

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a1;
  v5 = (unsigned int)v3;
  v83 = v3;
  v7 = a3;
  v8 = 24 * v3;
  v9 = (char *)TcpDelayQueue;
  v10 = (char *)ReceiveDpcTable + v8;
  v78 = v8;
  v77 = v10;
  *((_DWORD *)v10 + 5) = 1;
  v79 = (unsigned __int64)(unsigned int)v5 << 6;
  ++*(_DWORD *)&v9[v79];
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v11 = &TimerTable[48 * v5];
    v12 = MEMORY[0xFFFFF78000000008];
    v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v14 = PerformanceFrequency;
    v15 = v13;
    v16 = (((1000000 * HIDWORD(v13.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
         + 1000000LL * v13.LowPart)
        / PerformanceFrequency.QuadPart
        + ((1000000 * HIDWORD(v13.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
    if ( v11 )
    {
      v17 = *((_WORD *)v11 + 16);
      if ( v17 )
        v18 = v17 - 1;
      else
        v18 = 2;
      if ( (__int64)(v11[v18 + 5] - v15.QuadPart) > 0 )
        v11[v17 + 5] = v11[v18 + 5];
      else
        v11[v17 + 5] = v15.QuadPart;
      if ( (__int64)(v11[v18 + 11] - v16) > 0 )
      {
        v11[v17 + 11] = v11[v18 + 11];
        v16 = v11[v18 + 11];
      }
      else
      {
        v11[v17 + 11] = v16;
      }
      v11[v17 + 8] = v14.QuadPart;
      v11[v17 + 14] = v12;
      *((_WORD *)v11 + 16) = (unsigned __int16)(*((_WORD *)v11 + 16) + 1) % 3;
    }
    v11[2] = v16;
    v11[3] = v12;
    v4 = a1;
  }
  else
  {
    v16 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v19 = v16 / 0x3E8;
  *((_DWORD *)v10 + 1) = v19;
  v20 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
  v21 = !v20;
  if ( v20 || *((_WORD *)v10 + 7) )
  {
    if ( (*((_DWORD *)v10 + 3) & 1) != v21 && v20 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_86121dbd0a381af5817100e22d61bc8a_Traceguids, 0LL);
      }
      v63 = v19 + 10;
      if ( !v63 )
        v63 = 1;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v65 = 0LL;
        v66 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick(&TimerTable[v65], v63);
          v65 += 48LL;
          --v66;
        }
        while ( v66 );
        v4 = a1;
      }
    }
    do
    {
      v67 = *((_DWORD *)v10 + 4);
      v68 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01C5E20, 0);
      *((_DWORD *)v10 + 4) = v68;
      v22 = TcpMpcb[2 * (v68 & 1) + 1];
    }
    while ( v67 != v68 );
  }
  else
  {
    v22 = 0;
  }
  *((_WORD *)v10 + 7) = v22;
  *((_DWORD *)v10 + 3) ^= (v21 ^ (unsigned __int8)*((_DWORD *)v10 + 3)) & 1;
  *((_DWORD *)v10 + 2) = v22;
  if ( SynAttackInProgress )
  {
    v69 = SynDropRate;
    if ( v22 > SynDropRate )
      v69 = v22;
    *((_DWORD *)v10 + 2) = v69;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_c43b14d35904c0e1298b56ba6f26761e_Traceguids,
      *((unsigned int *)v10 + 1));
  }
  v23 = 0LL;
  v24 = *(_QWORD *)(v4 + 128) + (v5 << 7);
  v25 = 0;
  v26 = 0;
  v27 = a2;
  *(_QWORD *)(v24 + 24) += v7;
  if ( a2 )
  {
    while ( 1 )
    {
      v28 = (unsigned __int16 *)v27[9];
      if ( !v28 )
      {
        v23 = 0LL;
        v27[10] = 0LL;
        goto LABEL_24;
      }
      if ( v23 && v26 == *v28 && v25 == v28[1] && v23[4] == v27[4] )
      {
        v39 = (_QWORD *)v27[3];
        v40 = (_QWORD *)v23[3];
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( v40[1] == v39[1] && *v40 == *v39 )
          {
LABEL_49:
            v27[10] = 0LL;
            goto LABEL_24;
          }
        }
        else if ( *(_DWORD *)v40 == *(_DWORD *)v39 )
        {
          goto LABEL_49;
        }
      }
      v25 = v28[1];
      v23 = v27;
      v26 = *v28;
      v29 = v27[1];
      if ( (unsigned __int8)*(_DWORD *)(v29 + 216) != 1 )
        goto LABEL_57;
      if ( (*(_DWORD *)(v29 + 216) & 0x1200) == 0 )
        break;
      v30 = *(unsigned int *)(v29 + 208) | 0x80000000LL;
LABEL_23:
      v27[10] = v30;
LABEL_24:
      v27 = (_QWORD *)*v27;
      if ( !v27 )
      {
        LODWORD(v10) = (_DWORD)v77;
        goto LABEL_26;
      }
    }
    if ( (*(_DWORD *)(v29 + 216) & 0x500) != 0 )
    {
      v50 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v29 + 208), v26, v25, a1);
    }
    else
    {
LABEL_57:
      v43 = v27[4];
      v44 = v27[3];
      v81 = v25;
      v82 = v26;
      v20 = *(_QWORD *)(v43 + 48) == 0LL;
      v76 = v44;
      if ( v20 )
      {
        v70 = RtlComputeToeplitzHash(
                &TcpToeplitzHashContext,
                **(_QWORD **)(v43 + 16),
                *(unsigned __int16 *)(a1 + 72),
                *(unsigned __int16 *)(a1 + 72));
        v44 = v76;
        v45 = v70;
      }
      else
      {
        v45 = *(_DWORD *)(v43 + 48);
      }
      v46 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v47 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v44, v46, 0LL) ^ v45;
        v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v82, 2LL, 32LL);
        v49 = 34LL;
      }
      else
      {
        v47 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v44, v46, 0LL) ^ v45;
        v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v82, 2LL, 8LL);
        v49 = 10LL;
      }
      v50 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v81, 2LL, v49) ^ v48 ^ v47;
    }
    v30 = v50 | 0x80000000LL;
    goto LABEL_23;
  }
LABEL_26:
  v31 = 0;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  if ( a2 )
  {
    do
    {
      v35 = a2[9];
      if ( v35 )
      {
        if ( a2[10] )
        {
          if ( v32 )
            TcpMatchReceive(a1, (_DWORD)v32, (_DWORD)a2, (_DWORD)v10, v33, v34, v31);
          v33 = *(_WORD *)(v35 + 2);
          v32 = a2;
          v34 = *(_WORD *)v35;
          v31 = *(_BYTE *)(v35 + 13);
        }
        else
        {
          v31 |= *(_BYTE *)(v35 + 13);
        }
      }
      else if ( v32 )
      {
        TcpMatchReceive(a1, (_DWORD)v32, (_DWORD)a2, (_DWORD)v10, v33, v34, v31);
        v32 = 0LL;
        v31 = 0;
      }
      a2 = (_QWORD *)*a2;
    }
    while ( a2 );
    if ( v32 )
      TcpMatchReceive(a1, (_DWORD)v32, 0, (_DWORD)v10, v33, v34, v31);
  }
  v36 = (char *)ReceiveDpcTable + v78;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v78 + 20) & 4) != 0 )
  {
    v41 = *((_DWORD *)v36 + 1) + 100;
    if ( *((_DWORD *)v36 + 1) == -100 )
      v41 = 1;
    if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v41, 0) )
    {
      v42 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v42[1] & 8) != 0 )
      {
        v51 = *((unsigned int *)v42 + 81);
        if ( v41 )
        {
          if ( !(_DWORD)v51 || v41 - (int)v51 < 0 )
          {
            *((_DWORD *)v42 + 81) = v41;
            v52 = *((_WORD *)v42 + 4);
            if ( (v52 & 2) == 0 )
            {
              if ( (v52 & 4) != 0 )
              {
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                    ((char *)v42 - (char *)TimerTable) / 384,
                    0);
                }
              }
              else
              {
                *((_WORD *)v42 + 4) = v52 | 4;
                LODWORD(v51) = HIDWORD(KeGetPcr()[1].LockArray);
                if ( (TcpStartedModules & 0x100) != 0 )
                {
                  v53 = MEMORY[0xFFFFF78000000008];
                  v54 = &TimerTable[48 * v51];
                  if ( MEMORY[0xFFFFF78000000008] != v54[3] )
                  {
                    v54[2] = TcpConvertPerformanceCounterToMicroseconds(
                               &TimerTable[48 * v51],
                               MEMORY[0xFFFFF78000000008]);
                    v54[3] = v53;
                  }
                  v55 = v54[2];
                }
                else
                {
                  v55 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                }
                v56 = v55 / 0x3E8;
                *((_DWORD *)v42 + 81) = v56 + 10;
                if ( (_DWORD)v56 == -10 )
                  *((_DWORD *)v42 + 81) = 1;
                v57 = v42[18];
                LOBYTE(v73) = 0;
                v58 = *((_DWORD *)v42 + 81);
                if ( v58 )
                {
                  v59 = *((_WORD *)v42 + 4);
                  if ( (v59 & 1) != 0 )
                    *((_WORD *)v42 + 4) = v59 & 0xFFFE;
                  v60 = v58 - v56;
                  if ( v60 <= 0 )
                    v74 = 1LL;
                  else
                    v74 = 10000LL * v60;
                  v61.QuadPart = -v74;
                  v20 = (v42[1] & 8) == 0;
                  v42[18] = v74 + MEMORY[0xFFFFF78000000008];
                  v73 = -v74;
                  if ( v20 )
                    v62 = 100;
                  else
                    v62 = 1;
                  KeSetTimerEx((PKTIMER)(v42 + 28), v61, v62, (PKDPC)(v42 + 20));
                }
                else
                {
                  v71 = *((_WORD *)v42 + 4);
                  if ( (v71 & 1) == 0 )
                  {
                    *((_WORD *)v42 + 4) = v71 | 1;
                    KeCancelTimer((PKTIMER)(v42 + 28));
                  }
                }
                if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x40000) != 0 )
                {
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  Template_qqqqqxxiq(
                    LockArray_high,
                    ((char *)v42 - (char *)TimerTable) / 384,
                    (*((unsigned __int8 *)v42 + 8) >> 3) & 1,
                    1,
                    LockArray_high,
                    ((char *)v42 - (char *)TimerTable) / 384,
                    v56,
                    *((_DWORD *)v42 + 81),
                    v57,
                    v42[18],
                    v73,
                    (v42[1] & 8) != 0);
                }
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    10LL,
                    &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                    ((char *)v42 - (char *)TimerTable) / 384,
                    v56);
                }
              }
            }
          }
        }
      }
      KeReleaseSpinLockFromDpcLevel(v42);
    }
  }
  v37 = &TimerTable[48 * v5];
  if ( ++*((_DWORD *)v37 + 93) == 500 )
  {
    *((_BYTE *)v37 + 380) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v37 + 20), (PVOID)v5, 0LL, 0LL);
    *((_BYTE *)v37 + 380) = 0;
    *((_DWORD *)v37 + 93) = 0;
  }
  if ( (*((_DWORD *)v36 + 5) & 2) == 0 )
    --*(_DWORD *)((char *)TcpDelayQueue + v79);
  result = *((unsigned int *)v36 + 5);
  if ( (result & 2) == 0 )
    result = TcpFlushDelay(v83, *((unsigned int *)v36 + 1));
  *((_DWORD *)v36 + 5) = 0;
  return result;
}
