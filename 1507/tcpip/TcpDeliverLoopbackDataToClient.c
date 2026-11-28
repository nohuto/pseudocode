/*
 * XREFs of TcpDeliverLoopbackDataToClient @ 0x1C00A9EC0
 * Callers:
 *     TcpLoopbackRequestReceive @ 0x1C00A9B00 (TcpLoopbackRequestReceive.c)
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     InetTraceBasicData @ 0x1C006C780 (InetTraceBasicData.c)
 *     TcpFlushRequestReceive @ 0x1C006C94C (TcpFlushRequestReceive.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSatisfyLoopbackReceiveRequests @ 0x1C00AA3E0 (TcpSatisfyLoopbackReceiveRequests.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0121794 (TcpDeliverLoopbackFinToClient.c)
 */

char __fastcall TcpDeliverLoopbackDataToClient(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 v2; // r15
  PKSPIN_LOCK v3; // r14
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  int v7; // eax
  int v8; // eax
  __int64 *v9; // rsi
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 *v12; // rbx
  _QWORD *v13; // rdx
  _QWORD *v14; // r12
  KSPIN_LOCK v15; // rax
  KSPIN_LOCK v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  signed __int32 v21; // eax
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  KSPIN_LOCK v26; // rcx
  LARGE_INTEGER v27; // rax
  LARGE_INTEGER v28; // r9
  LARGE_INTEGER v29; // r8
  unsigned __int16 v30; // dx
  unsigned __int64 v31; // rcx
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // ax
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 *v37; // rbx
  __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 *v41; // r8
  signed __int32 v42; // eax
  _QWORD *v43; // rcx
  __int64 v44; // rax
  __int64 *v46; // [rsp+50h] [rbp-59h] BYREF
  __int64 v47; // [rsp+58h] [rbp-51h] BYREF
  __int64 *v48; // [rsp+60h] [rbp-49h] BYREF
  __int64 v49; // [rsp+68h] [rbp-41h] BYREF
  _QWORD *v50; // [rsp+70h] [rbp-39h]
  _QWORD v51[5]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-1h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp+7h] BYREF
  char v54; // [rsp+B8h] [rbp+Fh] BYREF

  v2 = 0LL;
  v3 = SpinLock;
  LODWORD(v51[0]) = 0;
  memset(&v51[1], 0, 32);
  LODWORD(SpinLock) = HIDWORD(KeGetPcr()[1].LockArray);
  v49 = 0LL;
  v46 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[48 * (_QWORD)SpinLock];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v27 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v28 = PerformanceFrequency;
      v29 = v27;
      v30 = *((_WORD *)v6 + 16);
      v31 = ((1000000 * HIDWORD(v27.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v27.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v27.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v30 )
        v32 = v30 - 1;
      else
        v32 = 2;
      if ( (__int64)(v6[v32 + 5] - v29.QuadPart) > 0 )
        v6[v30 + 5] = v6[v32 + 5];
      else
        v6[v30 + 5] = v29.QuadPart;
      if ( (__int64)(v6[v32 + 11] - v31) > 0 )
      {
        v6[v30 + 11] = v6[v32 + 11];
        v31 = v6[v32 + 11];
      }
      else
      {
        v6[v30 + 11] = v31;
      }
      v6[v30 + 8] = v28.QuadPart;
      v6[v30 + 14] = v5;
      v33 = *((_WORD *)v6 + 16) + 1;
      v6[2] = v31;
      v6[3] = v5;
      *((_WORD *)v6 + 16) = v33 % 3;
    }
  }
  else
  {
    TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v7 = *((_DWORD *)v3 + 29);
  if ( (v7 & 0x800000) == 0 && *(_QWORD *)(a2 + 48) )
  {
    if ( (PKSPIN_LOCK)a2 == v3 + 43 )
      v8 = v7 | 0x800000;
    else
      v8 = v7 | 0x1000000;
    v9 = v46;
    v10 = 0LL;
    *((_DWORD *)v3 + 29) = v8;
    v11 = *(_QWORD *)(a2 + 16);
    v12 = *(__int64 **)(a2 + 48);
    v13 = *(_QWORD **)(a2 + 56);
    *(_QWORD *)a2 = &v54;
    v47 = *(_QWORD *)(a2 + 8);
    v54 = 0;
    v52 = v11;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v48 = v12;
    v50 = v13;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    while ( 1 )
    {
      if ( v47 )
      {
        *(_BYTE *)(a2 + 98) &= ~1u;
        TcpSatisfyLoopbackReceiveRequests(
          (_DWORD)v3,
          a2,
          (unsigned int)&v47,
          (unsigned int)&v48,
          (__int64)&v49,
          (__int64)&v46);
        KeReleaseSpinLockFromDpcLevel(v3);
        v34 = v49;
        if ( v49 )
        {
          do
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v34)(
              *(_QWORD *)(v34 + 8),
              0LL,
              *(_QWORD *)(v34 + 48),
              *(_QWORD *)(v34 + 56));
            InetTraceBasicData(
              (__int64)&TcpInetTransport,
              0x60Bu,
              (struct _KPROCESS *)v3[75],
              *(_QWORD *)(v34 + 48),
              *((_WORD *)v3 + 293),
              **(char ***)(*(_QWORD *)v3[3] + 16LL),
              *(char **)(v3[3] + 16),
              *((_WORD *)v3 + 56),
              *((_WORD *)v3 + 57));
            v35 = v34;
            v34 = *(_QWORD *)(v34 + 72);
            FsbFree(v35);
          }
          while ( v34 );
          v49 = 0LL;
        }
        v9 = v46;
        if ( v46 )
        {
          do
          {
            *((_DWORD *)v9 + 14) = 0;
            ((void (__fastcall *)(__int64, _QWORD, __int64))v9[5])(v9[6], 0LL, v9[8]);
            v37 = v9;
            v9 = (__int64 *)*v9;
            TcpDereferenceTcb(v37[11]);
            FsbFree(v37);
          }
          while ( v9 );
          v46 = 0LL;
        }
        v12 = v48;
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v3);
      }
      if ( !v12 || (*(_BYTE *)(a2 + 98) & 1) != 0 )
        goto LABEL_33;
      v14 = 0LL;
      memset(v51, 0, sizeof(v51));
      LODWORD(v51[0]) |= 0xEu;
      v51[4] = -1LL;
      v51[1] = 0LL;
      v51[2] = v12;
      do
      {
        v2 += v12[3];
        v12 = (__int64 *)*v12;
      }
      while ( v12 );
      v48 = 0LL;
      if ( !v2 )
        __debugbreak();
      v15 = v3[11];
      v16 = v3[12];
      v51[3] = v2;
      v17 = (*(__int64 (__fastcall **)(KSPIN_LOCK, _QWORD *))(v15 + 16))(v16, v51);
      v12 = (__int64 *)v51[2];
      v18 = 0LL;
      v19 = (_QWORD *)v51[2];
      if ( v51[2] )
      {
        do
        {
          v18 += v19[3];
          v19 = (_QWORD *)*v19;
        }
        while ( v19 );
      }
      if ( v17 == -1073741285 )
        break;
      v20 = v51[4];
      if ( v51[4] == -1LL )
        v20 = v2;
      v10 += v20;
      if ( v20 == v2 )
      {
        v2 = 0LL;
        if ( v51[2] )
        {
          do
          {
            *((_DWORD *)v12 + 4) += *((_DWORD *)v12 + 6);
            v12[3] = 0LL;
            v21 = _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 15, 0xFFFFFFFF);
            v9 = v46;
            if ( v21 == 1 )
            {
              if ( v46 )
              {
                *v14 = v12;
              }
              else
              {
                v9 = v12;
                v46 = v12;
              }
              v14 = v12;
            }
            v22 = v12;
            v12 = (__int64 *)*v12;
            *v14 = 0LL;
            *v22 = 0LL;
          }
          while ( v12 );
        }
        v12 = 0LL;
        goto LABEL_29;
      }
      *(_BYTE *)(a2 + 98) |= 1u;
      v38 = v20 - v2;
      v9 = 0LL;
      v2 = 0LL;
      v46 = 0LL;
      v39 = v18 + v38;
      if ( v39 )
      {
        while ( 1 )
        {
          v40 = v12[3];
          v41 = (__int64 *)*v12;
          if ( v39 < v40 )
            break;
          *((_DWORD *)v12 + 4) += v40;
          v39 -= v40;
          v12[3] = 0LL;
          v42 = _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 15, 0xFFFFFFFF);
          v9 = v46;
          if ( v42 == 1 )
          {
            if ( v46 )
            {
              *v14 = v12;
            }
            else
            {
              v9 = v12;
              v46 = v12;
            }
            v14 = v12;
            *v12 = 0LL;
          }
          *v12 = 0LL;
          v12 = v41;
          if ( !v39 )
            goto LABEL_29;
        }
        v12[3] -= v39;
        *((_DWORD *)v12 + 4) += v39;
        goto LABEL_29;
      }
LABEL_32:
      v48 = v12;
LABEL_33:
      KeAcquireSpinLockAtDpcLevel(v3);
      if ( v47 )
      {
        v24 = v52;
      }
      else
      {
        v24 = *(_QWORD *)(a2 + 16);
        v47 = *(_QWORD *)(a2 + 8);
        v52 = v24;
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_QWORD *)(a2 + 16) = 0LL;
      }
      if ( v12 )
      {
        v25 = v50;
      }
      else
      {
        v25 = *(_QWORD **)(a2 + 56);
        v48 = *(__int64 **)(a2 + 48);
        v12 = v48;
        v50 = v25;
        *(_QWORD *)(a2 + 48) = 0LL;
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !v12 )
          goto LABEL_37;
      }
      if ( !v47 && (*(_BYTE *)(a2 + 98) & 1) != 0 )
      {
LABEL_37:
        *(_QWORD *)(a2 + 24) -= v10;
        if ( v47 )
        {
          v44 = *(_QWORD *)(a2 + 8);
          if ( !v44 )
            *(_QWORD *)(a2 + 16) = v24;
          *(_QWORD *)(v24 + 72) = v44;
          *(_QWORD *)(a2 + 8) = v47;
        }
        if ( v12 )
        {
          v36 = *(_QWORD *)(a2 + 48);
          if ( !v36 )
            *(_QWORD *)(a2 + 56) = v25;
          *v25 = v36;
          *(_QWORD *)(a2 + 48) = v12;
        }
        if ( (PKSPIN_LOCK)a2 == v3 + 43 )
          *((_DWORD *)v3 + 29) &= ~0x800000u;
        else
          *((_DWORD *)v3 + 29) &= ~0x1000000u;
        v26 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
        if ( (*((_DWORD *)v3 + 29) & 0x180) != 0x80 || *(_QWORD *)(a2 + 24) )
        {
          LOBYTE(v7) = *(_BYTE *)v26;
          if ( *(_BYTE *)v26 )
          {
            if ( (v7 & 2) != 0 )
            {
              LOBYTE(v7) = TcpAbortTcbDelivery((__int64)v3, *(_DWORD *)(v26 + 8));
            }
            else if ( (v7 & 1) != 0 )
            {
              LOBYTE(v7) = TcpShutdownLoopbackTcb(v3);
              if ( (_BYTE)v7 )
                LOBYTE(v7) = TcpDereferenceTcb((__int64)v3);
            }
            else if ( (v7 & 4) != 0 )
            {
              LOBYTE(v7) = TcpFlushRequestReceive(v3, *(_DWORD *)(v26 + 12));
            }
          }
        }
        else
        {
          LOBYTE(v7) = TcpDeliverLoopbackFinToClient(v3);
        }
        return v7;
      }
    }
    *(_BYTE *)(a2 + 98) |= 1u;
    v2 = 0LL;
LABEL_29:
    if ( v9 )
    {
      do
      {
        *((_DWORD *)v9 + 14) = 0;
        ((void (__fastcall *)(__int64, _QWORD, __int64))v9[5])(v9[6], 0LL, v9[8]);
        v23 = v9[11];
        v46 = (__int64 *)*v9;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v23 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v23 + 480);
          }
          else
          {
            v43 = (_QWORD *)(v23 + 480);
            *v43 = 0LL;
            TcpCleanupTcbWorkQueueRoutine(v43);
          }
        }
        FsbFree(v9);
        v9 = v46;
      }
      while ( v46 );
    }
    goto LABEL_32;
  }
  return v7;
}
