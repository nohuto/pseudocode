/*
 * XREFs of MiTrimAllWorkingSets
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeForceDetachProcess
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeSignalGate
 *     KiStackAttachProcess
 *     MiAskKeToOutswapProcess
 *     MiComputeTrimAmount
 *     MiDrainZeroLookasides
 *     MiEmptyPageAccessLog
 *     MiGetAvailablePagesForTrimPass
 *     MiLockWorkingSetCoreExclusive
 *     MiLockWorkingSetShared
 *     MiLogProcessWorkingSetsStart
 *     MiLogProcessWorkingSetsStop
 *     MiOrderTrimList
 *     MiPartitionTrimmedEnough
 *     MiPruneProcessLargePageCaches
 *     MiQueuePageAccessLog
 *     MiReturnCcAccessLog
 *     MiTrimWorkingSet
 *     MiUnlockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiTrimAllWorkingSets(__int64 a1, _DWORD *a2)
{
  int v2; // r14d
  __int64 v3; // r12
  __int64 v4; // r13
  __int64 v5; // rax
  __int64 v6; // rbx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _QWORD *v9; // rsi
  LONG *v10; // r15
  KIRQL v11; // di
  unsigned int v12; // edx
  __int16 v13; // cx
  __int16 v14; // dx
  __int16 v15; // dx
  int v16; // r8d
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  unsigned __int16 *v20; // rsi
  __int64 v21; // rcx
  int v22; // edi
  int v23; // r12d
  unsigned __int8 v24; // r15
  unsigned __int64 v25; // rax
  __int64 *v26; // rdi
  __int64 v27; // rcx
  KIRQL v28; // al
  __int64 v29; // rcx
  __int64 v30; // rdx
  _QWORD *v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rax
  _QWORD *v34; // rdx
  _QWORD *v35; // rcx
  ULONG_PTR *v36; // rcx
  __int64 v37; // rdx
  unsigned __int64 v38; // r8
  __int64 v39; // rax
  _QWORD *v40; // rbx
  ULONG64 v41; // rax
  __int64 AvailablePagesForTrimPass; // rax
  unsigned __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // [rsp+30h] [rbp-F8h]
  __int16 v48; // [rsp+34h] [rbp-F4h]
  int v49; // [rsp+38h] [rbp-F0h]
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD *v51; // [rsp+48h] [rbp-E0h]
  __int64 v52; // [rsp+50h] [rbp-D8h]
  __int64 v53; // [rsp+58h] [rbp-D0h]
  __int64 v54; // [rsp+60h] [rbp-C8h]
  __int64 v55; // [rsp+68h] [rbp-C0h]
  __int64 v56; // [rsp+70h] [rbp-B8h]
  __int64 v57; // [rsp+78h] [rbp-B0h]
  __int64 v58; // [rsp+80h] [rbp-A8h]
  _DWORD *v59; // [rsp+88h] [rbp-A0h]
  _OWORD v60[6]; // [rsp+90h] [rbp-98h] BYREF

  v2 = a2[1];
  v3 = a1;
  v58 = a1;
  v4 = (__int64)a2;
  v59 = a2;
  v49 = v2;
  if ( *(_QWORD *)&qword_140E369A0 )
  {
    if ( **(_DWORD **)&qword_140E369A0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0 )
      {
        v44 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
        if ( (v44 & 1) == v44 )
        {
          MiLogProcessWorkingSetsStart(v44, v3, a2);
        }
      }
    }
  }
  if ( v2 == 1 )
  {
    MiDrainZeroLookasides(v3, 0LL, 0LL, 0);
    MiPruneProcessLargePageCaches(v3, 0);
    *(_BYTE *)(v3 + 21256) = 1;
    v5 = (*(_BYTE *)(v3 + 18776))++ & 0xF;
    v6 = 152 * v5;
    LOWORD(v5) = *(_WORD *)(v3 + 18672) + 1;
    v51 = (_QWORD *)(v6 + v3 + 18784);
    *(_WORD *)(v6 + v3 + 18930) = v5;
    *(_QWORD *)(v6 + v3 + 18784) = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    v52 = v6 + v3 + 18792;
    *(_QWORD *)v52 = 0LL;
    *(_QWORD *)(v6 + v3 + 18800) = *(_QWORD *)(v3 + 22464);
    *(_QWORD *)(v6 + v3 + 18808) = *(_QWORD *)(v4 + 32);
    *(_DWORD *)(v6 + v3 + 18932) = *(_DWORD *)(v4 + 8);
    *(_QWORD *)(v6 + v3 + 18832) = *(_QWORD *)(v4 + 40);
    v7 = *(_OWORD *)(v4 + 80);
    v53 = v6 + v3 + 18816;
    *(_OWORD *)(v6 + v3 + 18848) = v7;
    v8 = *(_OWORD *)(v4 + 96);
    v54 = v6 + v3 + 18824;
    *(_OWORD *)(v6 + v3 + 18864) = v8;
    v55 = v6 + v3 + 18840;
    *(_OWORD *)(v6 + v3 + 18880) = *(_OWORD *)(v4 + 112);
    *(_OWORD *)(v6 + v3 + 18896) = *(_OWORD *)(v4 + 128);
    *(_OWORD *)(v6 + v3 + 18912) = *(_OWORD *)(v4 + 144);
    v56 = v3 + v6 + 18928;
  }
  else
  {
    if ( !_InterlockedExchange((volatile __int32 *)(v3 + 21252), 0) )
    {
      if ( *(_QWORD *)&qword_140E369A0
        && **(_DWORD **)&qword_140E369A0
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 1LL) )
      {
        MiLogProcessWorkingSetsStop(v46, v3);
      }
      return;
    }
    v51 = 0LL;
    v52 = 8LL;
    v53 = 32LL;
    v54 = 40LL;
    v55 = 56LL;
    v56 = 144LL;
  }
  v9 = (_QWORD *)(v3 + 18336);
  v10 = (LONG *)(v3 + 21384);
  QpcTimeStamp = v3 + 18336;
  v11 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 21384));
  if ( v2 == 1 )
  {
LABEL_5:
    v12 = *((unsigned __int8 *)MiTrimPassToAge + *(unsigned __int8 *)(v4 + 24));
  }
  else
  {
    v12 = 7;
  }
  *(_QWORD *)(v4 + 72) = MiOrderTrimList(v3, v12);
  v13 = *(_WORD *)(v3 + 18672);
  *(_WORD *)(v3 + 18672) = v13 + 1;
  if ( v13 == -1 )
  {
    v14 = 2;
    *(_WORD *)(v3 + 18672) = 1;
  }
  else
  {
    v14 = 1;
  }
  v15 = v13 + v14;
  v16 = 0;
  v48 = v15;
  v47 = 0;
  *(_QWORD *)(v4 + 64) = *(_QWORD *)(v4 + 56) - *(_QWORD *)(v4 + 16);
  while ( 1 )
  {
    v17 = (_QWORD *)*v9;
    if ( (_QWORD *)*v9 == v9 )
    {
      break;
    }
    if ( v16 == 1 || *((_WORD *)v17 + 66) == v15 )
    {
      if ( v2 != 1 )
      {
        goto LABEL_60;
      }
      if ( (unsigned int)MiPartitionTrimmedEnough(v3, v4, 1, v11) )
      {
        goto LABEL_59;
      }
      goto LABEL_5;
    }
    v18 = *v17;
    if ( *(_QWORD **)(*v17 + 8LL) != v17 )
    {
      goto LABEL_35;
    }
    v19 = (_QWORD *)v17[1];
    if ( (_QWORD *)*v19 != v17 )
    {
      goto LABEL_35;
    }
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    *v17 = 0LL;
    *((_WORD *)v17 + 66) = v15;
    if ( v2 == 2 && v17[9] < *(_QWORD *)(v3 + 21216) )
    {
      v32 = *((_QWORD *)qword_140E2EF88 + *((unsigned __int16 *)v17 + 67));
      v33 = *(_QWORD **)(v32 + 18344);
      if ( *v33 != v32 + 18336 )
      {
        goto LABEL_35;
      }
      *v17 = v32 + 18336;
      v17[1] = v33;
      *v33 = v17;
      *(_QWORD *)(v32 + 18344) = v17;
      v15 = v48;
    }
    else if ( v17[14] > 1uLL || (v17[18] & 0xF) != 0 )
    {
      ++*(_DWORD *)(*(v17 - 3) + 56LL);
      if ( *(_DWORD *)(v4 + 8) == 2 && (v17[14] <= v17[10] || v17[14] - v17[10] < 0x40000uLL) )
      {
        v20 = (unsigned __int16 *)v17 + 67;
        goto LABEL_32;
      }
      if ( v11 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v10);
      }
      else
      {
        ExReleaseSpinLockExclusive(v10, v11);
      }
      v20 = (unsigned __int16 *)v17 + 67;
      v21 = *((unsigned __int16 *)v17 + 67);
      v22 = *(_DWORD *)(v4 + 4);
      memset(v60, 0, 48);
      v57 = *((_QWORD *)qword_140E2EF88 + v21);
      if ( (v17[18] & 0xF) != 0 || KeGetCurrentThread()->ApcState.Process == (_KPROCESS *)(v17 - 133) )
      {
        v23 = 0;
      }
      else
      {
        memset(&v60[3], 0, 48);
        KiStackAttachProcess((_KPROCESS *)(v17 - 133), 1, (__int64)v60);
        v23 = 1;
      }
      v24 = MiLockWorkingSetShared((__int64)(v17 - 5));
      if ( v22 != 1 )
      {
        v43 = v17[9];
        if ( !v43 )
        {
          goto LABEL_24;
        }
        v39 = MiTrimWorkingSet((__int64)(v17 - 5), v43, 0LL, v24, *(unsigned __int8 *)(v4 + 25), 1);
        goto LABEL_55;
      }
      *(_BYTE *)(v4 + 25) = *((_BYTE *)MiTrimPassToAge + *(unsigned __int8 *)(v4 + 24));
      v25 = MiComputeTrimAmount(v4, (__int64)(v17 - 5));
      if ( v25 )
      {
        v38 = v17[14];
        if ( v38 >= v25 )
        {
          v39 = MiTrimWorkingSet((__int64)(v17 - 5), 0LL, v38 - v25, v24, *(unsigned __int8 *)(v4 + 25), 17);
LABEL_55:
          *(_QWORD *)(v4 + 16) += v39;
        }
      }
LABEL_24:
      if ( (v17[18] & 0xF) == 1 )
      {
        v26 = &qword_140E37BC0;
      }
      else
      {
        v26 = v17 + 19;
      }
      if ( v26[5] )
      {
        MiLockWorkingSetCoreExclusive((__int64)(v17 - 5));
        v34 = (_QWORD *)v26[5];
        if ( v34 )
        {
          v35 = (_QWORD *)v26[5];
          if ( *v34 )
          {
            do
            {
              v35 = (_QWORD *)*v35;
            }
            while ( *v35 );
          }
          if ( SharedUserData.TickCountQuad - v35[2] > PfKernelGlobals )
          {
            if ( (v17[18] & 0xF) == 1 )
            {
              v36 = &MiSystemPartition;
            }
            else
            {
              v36 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *v20);
            }
            MiEmptyPageAccessLog((__int64)v36, v34);
            v26[5] = 0LL;
          }
        }
        MiUnlockWorkingSetCoreExclusive((__int64)(v17 - 5));
      }
      MiUnlockWorkingSetShared((__int64)(v17 - 5), v24);
      if ( v23 )
      {
        KeForceDetachProcess((__int64)v60, 0);
      }
      v27 = v57;
      if ( *(_QWORD *)(v57 + 18112) )
      {
        v37 = _InterlockedExchange64((volatile __int64 *)(v57 + 18112), 0LL);
        if ( v37 )
        {
          if ( SharedUserData.TickCountQuad - *(_QWORD *)(v37 + 16) > PfKernelGlobals )
          {
            MiQueuePageAccessLog(v27, v37);
          }
          else
          {
            MiReturnCcAccessLog(v27, v37, 0);
          }
        }
      }
      v3 = v58;
      v10 = (LONG *)(v58 + 21384);
      v28 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v58 + 21384));
      v4 = (__int64)v59;
      v11 = v28;
      if ( *((_QWORD *)v59 + 2) >= *((_QWORD *)v59 + 7) )
      {
        if ( (unsigned int)MiPartitionTrimmedEnough(v3, (__int64)v59, 0, v28) )
        {
          v16 = 2;
          v47 = 2;
        }
        else
        {
          v16 = 1;
          v47 = 1;
        }
      }
      else
      {
        v16 = v47;
      }
LABEL_32:
      --*(_DWORD *)(*(v17 - 3) + 56LL);
      v29 = *(_QWORD *)(*(v17 - 3) + 72LL);
      if ( v29 )
      {
        KeSignalGate(v29, 1);
        v16 = v47;
      }
      v30 = *((_QWORD *)qword_140E2EF88 + *v20);
      v31 = *(_QWORD **)(v30 + 18344);
      if ( *v31 != v30 + 18336 )
      {
LABEL_35:
        __fastfail(3u);
      }
      v2 = v49;
      *v17 = v30 + 18336;
      v17[1] = v31;
      *v31 = v17;
      *(_QWORD *)(v30 + 18344) = v17;
      if ( v16 == 2 )
      {
        break;
      }
      v15 = v48;
      v9 = (_QWORD *)QpcTimeStamp;
    }
    else
    {
      MiAskKeToOutswapProcess((__int64)(v17 - 5), v11);
      v15 = v48;
      v16 = v47;
      v2 = v49;
    }
  }
  if ( v2 == 1 )
  {
LABEL_59:
    *(_BYTE *)(v3 + 21256) = 0;
  }
LABEL_60:
  if ( v11 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v10);
  }
  else
  {
    ExReleaseSpinLockExclusive(v10, v11);
  }
  v40 = v51;
  if ( v51 )
  {
    v41 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    *(_QWORD *)v52 = v41 - *v40;
    *(_QWORD *)v53 = *(_QWORD *)(v3 + 22464);
    AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(v3);
    *(_QWORD *)v54 = AvailablePagesForTrimPass;
    *(_QWORD *)v55 = *(_QWORD *)(v4 + 16);
    *(_WORD *)v56 = *(unsigned __int8 *)(v4 + 24);
  }
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0 )
  {
    v45 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
    if ( (v45 & 1) == v45 )
    {
      MiLogProcessWorkingSetsStop(v45, v3);
    }
  }
}
