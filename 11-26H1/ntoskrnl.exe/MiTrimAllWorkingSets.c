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
  _DWORD *v4; // r13
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  _QWORD *v10; // rsi
  LONG *v11; // r15
  KIRQL v12; // di
  unsigned int v13; // edx
  __int16 v14; // cx
  __int16 v15; // dx
  __int16 v16; // dx
  int v17; // r8d
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  unsigned __int16 *v21; // rsi
  __int64 v22; // rcx
  int v23; // edi
  int v24; // r12d
  unsigned __int8 v25; // r15
  unsigned __int64 v26; // rax
  __int64 *v27; // rdi
  __int64 v28; // rcx
  KIRQL v29; // al
  _KGATE *v30; // rcx
  __int64 v31; // rdx
  _QWORD *v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  _QWORD *v36; // rcx
  ULONG_PTR *v37; // rcx
  __int64 v38; // rdx
  unsigned __int64 v39; // r8
  __int64 v40; // rax
  _QWORD *v41; // rbx
  ULONG64 v42; // rax
  __int64 AvailablePagesForTrimPass; // rax
  unsigned __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // [rsp+30h] [rbp-F8h]
  __int16 v49; // [rsp+34h] [rbp-F4h]
  int v50; // [rsp+38h] [rbp-F0h]
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD *v52; // [rsp+48h] [rbp-E0h]
  __int64 v53; // [rsp+50h] [rbp-D8h]
  __int64 v54; // [rsp+58h] [rbp-D0h]
  __int64 v55; // [rsp+60h] [rbp-C8h]
  __int64 v56; // [rsp+68h] [rbp-C0h]
  __int64 v57; // [rsp+70h] [rbp-B8h]
  __int64 v58; // [rsp+78h] [rbp-B0h]
  __int64 v59; // [rsp+80h] [rbp-A8h]
  _DWORD *v60; // [rsp+88h] [rbp-A0h]
  _OWORD v61[6]; // [rsp+90h] [rbp-98h] BYREF

  v2 = a2[1];
  v3 = a1;
  v59 = a1;
  v4 = a2;
  v60 = a2;
  v50 = v2;
  if ( *(_QWORD *)&qword_140E369A0 )
  {
    if ( **(_DWORD **)&qword_140E369A0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0 )
      {
        v45 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
        if ( (v45 & 1) == v45 )
        {
          MiLogProcessWorkingSetsStart(v45, v3, a2);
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
    v7 = (unsigned __int16)(*(_WORD *)(v3 + 18672) + 1);
    v52 = (_QWORD *)(v6 + v3 + 18784);
    *(_WORD *)(v6 + v3 + 18930) = v7;
    *(_QWORD *)(v6 + v3 + 18784) = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    v53 = v6 + v3 + 18792;
    *(_QWORD *)v53 = 0LL;
    *(_QWORD *)(v6 + v3 + 18800) = *(_QWORD *)(v3 + 22464);
    *(_QWORD *)(v6 + v3 + 18808) = *((_QWORD *)v4 + 4);
    *(_DWORD *)(v6 + v3 + 18932) = v4[2];
    *(_QWORD *)(v6 + v3 + 18832) = *((_QWORD *)v4 + 5);
    v8 = *((_OWORD *)v4 + 5);
    v54 = v6 + v3 + 18816;
    *(_OWORD *)(v6 + v3 + 18848) = v8;
    v9 = *((_OWORD *)v4 + 6);
    v55 = v6 + v3 + 18824;
    *(_OWORD *)(v6 + v3 + 18864) = v9;
    v56 = v6 + v3 + 18840;
    *(_OWORD *)(v6 + v3 + 18880) = *((_OWORD *)v4 + 7);
    *(_OWORD *)(v6 + v3 + 18896) = *((_OWORD *)v4 + 8);
    *(_OWORD *)(v6 + v3 + 18912) = *((_OWORD *)v4 + 9);
    v57 = v3 + v6 + 18928;
  }
  else
  {
    if ( !_InterlockedExchange((volatile __int32 *)(v3 + 21252), 0) )
    {
      if ( *(_QWORD *)&qword_140E369A0
        && **(_DWORD **)&qword_140E369A0
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 1LL) )
      {
        MiLogProcessWorkingSetsStop(v47, v3);
      }
      return;
    }
    v52 = 0LL;
    v53 = 8LL;
    v54 = 32LL;
    v55 = 40LL;
    v56 = 56LL;
    v57 = 144LL;
  }
  v10 = (_QWORD *)(v3 + 18336);
  v11 = (LONG *)(v3 + 21384);
  QpcTimeStamp = v3 + 18336;
  v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 21384));
  if ( v2 == 1 )
  {
LABEL_5:
    v13 = *((unsigned __int8 *)MiTrimPassToAge + *((unsigned __int8 *)v4 + 24));
  }
  else
  {
    v13 = 7;
  }
  *((_QWORD *)v4 + 9) = MiOrderTrimList(v3, v13);
  v14 = *(_WORD *)(v3 + 18672);
  *(_WORD *)(v3 + 18672) = v14 + 1;
  if ( v14 == -1 )
  {
    v15 = 2;
    *(_WORD *)(v3 + 18672) = 1;
  }
  else
  {
    v15 = 1;
  }
  v16 = v14 + v15;
  v17 = 0;
  v49 = v16;
  v48 = 0;
  *((_QWORD *)v4 + 8) = *((_QWORD *)v4 + 7) - *((_QWORD *)v4 + 2);
  while ( 1 )
  {
    v18 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v10 )
    {
      break;
    }
    if ( v17 == 1 || *((_WORD *)v18 + 66) == v16 )
    {
      if ( v2 != 1 )
      {
        goto LABEL_60;
      }
      if ( (unsigned int)MiPartitionTrimmedEnough(v3, (__int64)v4, 1, v12) )
      {
        goto LABEL_59;
      }
      goto LABEL_5;
    }
    v19 = *v18;
    if ( *(_QWORD **)(*v18 + 8LL) != v18 )
    {
      goto LABEL_35;
    }
    v20 = (_QWORD *)v18[1];
    if ( (_QWORD *)*v20 != v18 )
    {
      goto LABEL_35;
    }
    *v20 = v19;
    *(_QWORD *)(v19 + 8) = v20;
    *v18 = 0LL;
    *((_WORD *)v18 + 66) = v16;
    if ( v2 == 2 && v18[9] < *(_QWORD *)(v3 + 21216) )
    {
      v33 = *((_QWORD *)qword_140E2EF88 + *((unsigned __int16 *)v18 + 67));
      v34 = *(_QWORD **)(v33 + 18344);
      if ( *v34 != v33 + 18336 )
      {
        goto LABEL_35;
      }
      *v18 = v33 + 18336;
      v18[1] = v34;
      *v34 = v18;
      *(_QWORD *)(v33 + 18344) = v18;
      v16 = v49;
    }
    else if ( v18[14] > 1uLL || (v18[18] & 0xF) != 0 )
    {
      ++*(_DWORD *)(*(v18 - 3) + 56LL);
      if ( v4[2] == 2 && (v18[14] <= v18[10] || v18[14] - v18[10] < 0x40000uLL) )
      {
        v21 = (unsigned __int16 *)v18 + 67;
        goto LABEL_32;
      }
      if ( v12 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v11);
      }
      else
      {
        ExReleaseSpinLockExclusive(v11, v12);
      }
      v21 = (unsigned __int16 *)v18 + 67;
      v22 = *((unsigned __int16 *)v18 + 67);
      v23 = v4[1];
      memset(v61, 0, 48);
      v58 = *((_QWORD *)qword_140E2EF88 + v22);
      if ( (v18[18] & 0xF) != 0 || KeGetCurrentThread()->ApcState.Process == (_KPROCESS *)(v18 - 133) )
      {
        v24 = 0;
      }
      else
      {
        memset(&v61[3], 0, 48);
        KiStackAttachProcess((_KPROCESS *)(v18 - 133), 1, (__int64)v61);
        v24 = 1;
      }
      v25 = MiLockWorkingSetShared((_KPROCESS *)(v18 - 5));
      if ( v23 != 1 )
      {
        v44 = v18[9];
        if ( !v44 )
        {
          goto LABEL_24;
        }
        v40 = MiTrimWorkingSet((__int64)(v18 - 5), v44, 0LL, v25, *((unsigned __int8 *)v4 + 25), 1);
        goto LABEL_55;
      }
      *((_BYTE *)v4 + 25) = *((_BYTE *)MiTrimPassToAge + *((unsigned __int8 *)v4 + 24));
      v26 = MiComputeTrimAmount((__int64)v4, (__int64)(v18 - 5));
      if ( v26 )
      {
        v39 = v18[14];
        if ( v39 >= v26 )
        {
          v40 = MiTrimWorkingSet((__int64)(v18 - 5), 0LL, v39 - v26, v25, *((unsigned __int8 *)v4 + 25), 17);
LABEL_55:
          *((_QWORD *)v4 + 2) += v40;
        }
      }
LABEL_24:
      if ( (v18[18] & 0xF) == 1 )
      {
        v27 = &qword_140E37BC0;
      }
      else
      {
        v27 = v18 + 19;
      }
      if ( v27[5] )
      {
        MiLockWorkingSetCoreExclusive((__int64)(v18 - 5));
        v35 = (_QWORD *)v27[5];
        if ( v35 )
        {
          v36 = (_QWORD *)v27[5];
          if ( *v35 )
          {
            do
            {
              v36 = (_QWORD *)*v36;
            }
            while ( *v36 );
          }
          if ( SharedUserData.TickCountQuad - v36[2] > PfKernelGlobals )
          {
            if ( (v18[18] & 0xF) == 1 )
            {
              v37 = &MiSystemPartition;
            }
            else
            {
              v37 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *v21);
            }
            MiEmptyPageAccessLog((__int64)v37, v35);
            v27[5] = 0LL;
          }
        }
        MiUnlockWorkingSetCoreExclusive((__int64)(v18 - 5));
      }
      MiUnlockWorkingSetShared((__int64)(v18 - 5), v25);
      if ( v24 )
      {
        KeForceDetachProcess((__int64)v61, 0);
      }
      v28 = v58;
      if ( *(_QWORD *)(v58 + 18112) )
      {
        v38 = _InterlockedExchange64((volatile __int64 *)(v58 + 18112), 0LL);
        if ( v38 )
        {
          if ( SharedUserData.TickCountQuad - *(_QWORD *)(v38 + 16) > PfKernelGlobals )
          {
            MiQueuePageAccessLog(v28, v38);
          }
          else
          {
            MiReturnCcAccessLog(v28, v38, 0);
          }
        }
      }
      v3 = v59;
      v11 = (LONG *)(v59 + 21384);
      v29 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v59 + 21384));
      v4 = v60;
      v12 = v29;
      if ( *((_QWORD *)v60 + 2) >= *((_QWORD *)v60 + 7) )
      {
        if ( (unsigned int)MiPartitionTrimmedEnough(v3, (__int64)v60, 0, v29) )
        {
          v17 = 2;
          v48 = 2;
        }
        else
        {
          v17 = 1;
          v48 = 1;
        }
      }
      else
      {
        v17 = v48;
      }
LABEL_32:
      --*(_DWORD *)(*(v18 - 3) + 56LL);
      v30 = *(_KGATE **)(*(v18 - 3) + 72LL);
      if ( v30 )
      {
        KeSignalGate(v30, 1);
        v17 = v48;
      }
      v31 = *((_QWORD *)qword_140E2EF88 + *v21);
      v32 = *(_QWORD **)(v31 + 18344);
      if ( *v32 != v31 + 18336 )
      {
LABEL_35:
        __fastfail(3u);
      }
      v2 = v50;
      *v18 = v31 + 18336;
      v18[1] = v32;
      *v32 = v18;
      *(_QWORD *)(v31 + 18344) = v18;
      if ( v17 == 2 )
      {
        break;
      }
      v16 = v49;
      v10 = (_QWORD *)QpcTimeStamp;
    }
    else
    {
      MiAskKeToOutswapProcess((__int64)(v18 - 5), v12);
      v16 = v49;
      v17 = v48;
      v2 = v50;
    }
  }
  if ( v2 == 1 )
  {
LABEL_59:
    *(_BYTE *)(v3 + 21256) = 0;
  }
LABEL_60:
  if ( v12 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, v12);
  }
  v41 = v52;
  if ( v52 )
  {
    v42 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    *(_QWORD *)v53 = v42 - *v41;
    *(_QWORD *)v54 = *(_QWORD *)(v3 + 22464);
    AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(v3);
    *(_QWORD *)v55 = AvailablePagesForTrimPass;
    *(_QWORD *)v56 = *((_QWORD *)v4 + 2);
    *(_WORD *)v57 = *((unsigned __int8 *)v4 + 24);
  }
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0 )
  {
    v46 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
    if ( (v46 & 1) == v46 )
    {
      MiLogProcessWorkingSetsStop(v46, v3);
    }
  }
}
