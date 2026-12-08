/*
 * XREFs of KiSendHeteroRescheduleIntRequestHelper
 * Callers:
 *     KiSendHeteroRescheduleIntRequest
 * Callees:
 *     Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddProcessorToSoftwareInterruptBatch
 *     KiCheckPreferredHeteroProcessor
 *     KiFlushSoftwareInterruptBatch
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KiSendHeteroRescheduleIntRequestHelper(unsigned __int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  int v5; // r15d
  __int64 v6; // rsi
  unsigned __int8 v7; // r14
  _KSOFTWARE_INTERRUPT_BATCH *v8; // rcx
  _QWORD *v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // rbx
  unsigned __int64 v12; // rcx
  char v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // r13
  unsigned __int64 v17; // rbx
  unsigned int v18; // esi
  __int64 v19; // rdi
  unsigned int v20; // ecx
  unsigned __int64 v21; // r13
  unsigned __int64 *v22; // r8
  unsigned __int64 v23; // rax
  __int64 i; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v28; // r13
  _BYTE *v29; // rax
  __int64 v30; // rdx
  unsigned __int64 *v31; // r8
  int v32; // r14d
  __int64 v33; // rsi
  struct _KPRCB *v34; // rbx
  int v35; // eax
  volatile __int64 *v36; // r15
  __int64 v37; // rsi
  char v38; // al
  __int64 v39; // rbx
  int IsEnabledNoReportingNoInline; // eax
  unsigned __int64 v41; // rcx
  bool v42; // zf
  char v43; // al
  unsigned int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rsi
  __int64 v48; // rax
  __int64 v49; // rax
  struct _KLOCK_ENTRY *v50; // rdx
  __int64 v51; // rcx
  volatile __int64 *v52; // rcx
  unsigned __int8 v53; // al
  unsigned int v54; // eax
  unsigned __int64 v55; // [rsp+20h] [rbp-58h] BYREF
  int v56; // [rsp+28h] [rbp-50h]
  int v57; // [rsp+2Ch] [rbp-4Ch]
  __int64 v58; // [rsp+30h] [rbp-48h]
  __int64 v59; // [rsp+38h] [rbp-40h]
  __int128 v60; // [rsp+40h] [rbp-38h] BYREF
  __int128 v61; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int64 *v62; // [rsp+60h] [rbp-18h]
  char v63; // [rsp+C0h] [rbp+48h]

  v5 = 0;
  v6 = 0LL;
  v57 = 0;
  v7 = 0;
  v59 = 0LL;
  v63 = 0;
  v8 = (_KSOFTWARE_INTERRUPT_BATCH *)(a4 + 13912);
  v58 = a4 + 13912;
  v9 = a3;
  v10 = a4;
  v11 = a2;
  if ( a1 )
  {
    v56 = -1;
    while ( 1 )
    {
      _BitScanForward64(&v12, a1);
      v13 = v12;
      v14 = (*(unsigned __int8 *)(v10 + 208) << 6) + (int)v12;
      a1 ^= 1LL << v13;
      LODWORD(v55) = 0;
      v15 = *((unsigned int *)qword_140F27D28 + v14);
      v16 = KiProcessorBlock[v15];
      v17 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
      v18 = 0;
LABEL_4:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 48), 0LL) )
      {
        while ( 1 )
        {
          if ( (++v18 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
            {
LABEL_31:
              HvlNotifyLongSpinWait(v18);
              goto LABEL_7;
            }
            for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
            {
              v25 = KiProcessorBlock[i];
              if ( (*(_BYTE *)(v25 + 35) & 1) != 0 )
              {
                v26 = *(_QWORD *)(v25 + 36728);
                if ( !v26 || !*(_BYTE *)(v26 + 65) || !*(_BYTE *)(v26 + 64) )
                {
                  goto LABEL_31;
                }
              }
            }
          }
          _mm_pause();
LABEL_7:
          if ( !*(_QWORD *)(v16 + 48) )
          {
            goto LABEL_4;
          }
        }
      }
      if ( (*(_BYTE *)(v16 + 35) & 1) == 0 || *(_QWORD *)(v16 + 16) )
      {
        v28 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
        v55 = v28;
        if ( (v17 & 1) != 0 )
        {
          v29 = *(_BYTE **)(v28 + 36632);
          LODWORD(v30) = (unsigned __int8)*v29;
          v31 = (unsigned __int64 *)(v29 + 8);
          if ( !*v29 )
          {
            goto LABEL_20;
          }
        }
        else
        {
          v31 = &v55;
          LODWORD(v30) = 1;
        }
        do
        {
          v30 = (unsigned int)(v30 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v31[v30] + 48), 0LL);
        }
        while ( (_DWORD)v30 );
      }
      else
      {
        v19 = *(_QWORD *)(v16 + 8);
        if ( !*(_BYTE *)(v16 + 14649) )
        {
          v20 = *(_DWORD *)(v19 + 80);
          if ( v20 <= *(_DWORD *)(v19 + 84) )
          {
            v20 = *(_DWORD *)(v19 + 84);
          }
          if ( v20 >= KiDynamicHeteroCpuPolicyExpectedCycles
            && KiCheckPreferredHeteroProcessor(*(_QWORD *)(v16 + 8), (struct _KPRCB *)v16, 0) )
          {
            if ( !a2 )
            {
              v60 = 0LL;
              v62 = 0LL;
              v61 = 0LL;
              _InterlockedIncrement16((volatile signed __int16 *)(v19 + 868));
              v55 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
              LODWORD(v46) = 1;
              do
              {
                v46 = (unsigned int)(v46 - 1);
                _InterlockedAnd64((volatile signed __int64 *)(*(&v55 + v46) + 48), 0LL);
              }
              while ( (_DWORD)v46 );
              LODWORD(v55) = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 64), 0LL) )
              {
                do
                {
                  KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v55);
                }
                while ( *(_QWORD *)(v19 + 64) );
              }
              while ( 1 )
              {
                while ( 1 )
                {
                  while ( 1 )
                  {
LABEL_61:
                    v35 = *(unsigned __int8 *)(v19 + 388);
                    v34 = 0LL;
                    v36 = 0LL;
                    v32 = v35;
                    if ( (_BYTE)v35 == 5 )
                    {
                      v38 = *(_BYTE *)(v19 + 112) & 7;
                      if ( v38 == 1 || (unsigned __int8)(v38 - 3) <= 3u )
                      {
                        goto LABEL_71;
                      }
                      v32 = 2;
LABEL_57:
                      v33 = *(unsigned int *)(v19 + 536);
                      if ( (int)v33 < 0 )
                      {
                        continue;
                      }
                      v34 = (struct _KPRCB *)KiProcessorBlock[v33];
                      KiAcquirePrcbLocksForIsolationUnit(v34, 0, (_QWORD *)&v60 + 1);
                      if ( (_KTHREAD *)v19 == v34->CurrentThread )
                      {
                        goto LABEL_71;
                      }
                      if ( *(_BYTE *)(v19 + 388) == 2 && *(_DWORD *)(v19 + 536) == (_DWORD)v33 )
                      {
                        __fastfail(0x4Au);
                      }
LABEL_60:
                      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v60 + 1);
                      continue;
                    }
                    if ( v35 == 1 )
                    {
                      break;
                    }
                    if ( v35 == 2 )
                    {
                      goto LABEL_57;
                    }
                    if ( v35 != 3 )
                    {
                      goto LABEL_71;
                    }
                    v37 = *(unsigned int *)(v19 + 536);
                    if ( (int)v37 >= 0 )
                    {
                      v34 = (struct _KPRCB *)KiProcessorBlock[v37];
                      KiAcquirePrcbLocksForIsolationUnit(v34, 0, (_QWORD *)&v60 + 1);
                      if ( (_KTHREAD *)v19 == v34->NextThread )
                      {
                        goto LABEL_71;
                      }
                      if ( *(_BYTE *)(v19 + 388) == 3 && *(_DWORD *)(v19 + 536) == (_DWORD)v37 )
                      {
                        __fastfail(0x1Eu);
                      }
                      goto LABEL_60;
                    }
                  }
                  v47 = *(unsigned int *)(v19 + 536);
                  if ( (int)v47 >= 0 )
                  {
                    v34 = (struct _KPRCB *)KiProcessorBlock[v47];
                    KiAcquirePrcbLocksForIsolationUnit(v34, 0, (_QWORD *)&v60 + 1);
                    if ( *(_BYTE *)(v19 + 388) == 1 && *(_DWORD *)(v19 + 536) == (_DWORD)v47 )
                    {
                      goto LABEL_71;
                    }
                    goto LABEL_60;
                  }
                  v48 = (unsigned int)v47;
                  LODWORD(v48) = v47 & 0x7FFFFFFF;
                  v49 = KiProcessorBlock[v48];
                  v36 = *(volatile __int64 **)(v49 + 36616);
                  if ( (KiVelocityFlags & 0x200000) != 0 )
                  {
                    v62 = *(volatile signed __int64 **)(v49 + 36616);
                    *((_QWORD *)&v61 + 1) = 0LL;
                    v50 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v36, (__int64)&v61 + 8);
                    if ( v50 )
                    {
                      KxWaitForLockOwnerShip((__int64)&v61 + 8, v50);
                    }
                  }
                  else
                  {
                    LODWORD(v55) = 0;
                    while ( _interlockedbittestandset64((volatile signed __int32 *)v36, 0LL) )
                    {
                      do
                      {
                        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v55);
                      }
                      while ( *v36 );
                    }
                  }
                  if ( *(_BYTE *)(v19 + 388) == 1 && *(_DWORD *)(v19 + 536) == (_DWORD)v47 )
                  {
LABEL_71:
                    *(_QWORD *)&v60 = v34;
                    *(_QWORD *)&v61 = v36;
                    _InterlockedDecrement16((volatile signed __int16 *)(v19 + 868));
                    v39 = v60;
                    IsEnabledNoReportingNoInline = Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline();
                    if ( v32 == 2 && v39 == v16 )
                    {
                      v42 = IsEnabledNoReportingNoInline == 0;
                      v43 = *(_BYTE *)(v19 + 388);
                      if ( v42 )
                      {
                        if ( v43 == 2 && !*(_BYTE *)(v16 + 14649) )
                        {
                          v41 = *(unsigned int *)(v19 + 80);
                          v54 = *(_DWORD *)(v19 + 84);
                          if ( (unsigned int)v41 <= v54 )
                          {
                            v41 = v54;
                          }
                          if ( (unsigned int)v41 >= KiDynamicHeteroCpuPolicyExpectedCycles
                            && KiCheckPreferredHeteroProcessor(v19, (struct _KPRCB *)v16, 0)
                            && !_interlockedbittestandset((volatile signed __int32 *)(v19 + 120), 0xCu) )
                          {
LABEL_80:
                            v45 = v58;
                            *(_BYTE *)(v16 + 14649) = 1;
                            KiAddProcessorToSoftwareInterruptBatch(v45, v16);
                            v63 = 1;
                          }
                        }
                      }
                      else if ( v43 == 2 && !*(_BYTE *)(v16 + 14649) )
                      {
                        v41 = *(unsigned int *)(v19 + 80);
                        v44 = *(_DWORD *)(v19 + 84);
                        if ( (unsigned int)v41 <= v44 )
                        {
                          v41 = v44;
                        }
                        if ( (unsigned int)v41 >= KiDynamicHeteroCpuPolicyExpectedCycles
                          && KiCheckPreferredHeteroProcessor(v19, (struct _KPRCB *)v16, 0) )
                        {
                          goto LABEL_80;
                        }
                      }
                    }
                    KiReleaseThreadStateLock(v41, (__int64)&v60);
                    *(_QWORD *)(v19 + 64) = 0LL;
                    goto LABEL_20;
                  }
                  if ( (KiVelocityFlags & 0x200000) != 0 )
                  {
                    break;
                  }
                  _InterlockedAnd64(v36, 0LL);
                }
                _m_prefetchw((char *)&v61 + 8);
                v51 = *((_QWORD *)&v61 + 1);
                if ( !*((_QWORD *)&v61 + 1) )
                {
                  if ( (__int128 *)((char *)&v61 + 8) == (__int128 *)_InterlockedCompareExchange64(
                                                                       v62,
                                                                       0LL,
                                                                       (signed __int64)&v61 + 8) )
                  {
                    goto LABEL_61;
                  }
                  v51 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)((char *)&v61 + 8));
                }
                *((_QWORD *)&v61 + 1) = 0LL;
                v52 = (volatile __int64 *)(v51 + 8);
                v53 = (unsigned __int8)v62;
                if ( ((v53 ^ (unsigned __int8)_InterlockedExchange64(v52, (__int64)v62)) & 4) != 0 )
                {
                  KeWakeAddressAll((unsigned __int64)v52);
                }
              }
            }
            if ( (*(_DWORD *)(v19 + 120) & 0x1000) == 0 )
            {
              v59 |= 1LL << v13;
              if ( v56 == -1 || *(char *)(v19 + 195) > v56 )
              {
                v56 = *(char *)(v19 + 195);
                v57 = v15;
                v63 = 1;
              }
            }
          }
        }
        if ( !v17 )
        {
          goto LABEL_20;
        }
        v21 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
        v55 = v21;
        if ( (v17 & 1) != 0 )
        {
          v23 = *(_QWORD *)(v21 + 36632);
          v22 = (unsigned __int64 *)(v23 + 8);
          LODWORD(v23) = *(unsigned __int8 *)v23;
          if ( !(_DWORD)v23 )
          {
            goto LABEL_20;
          }
        }
        else
        {
          v22 = &v55;
          LODWORD(v23) = 1;
        }
        do
        {
          v23 = (unsigned int)(v23 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v22[v23] + 48), 0LL);
        }
        while ( (_DWORD)v23 );
      }
LABEL_20:
      if ( !a1 )
      {
        break;
      }
      v10 = a4;
    }
    v11 = a2;
    v9 = a3;
    v8 = (_KSOFTWARE_INTERRUPT_BATCH *)v58;
    v6 = v59;
    v7 = v63;
    v5 = v57;
  }
  KiFlushSoftwareInterruptBatch(v8);
  if ( v11 )
  {
    *v11 = v6;
  }
  if ( v9 )
  {
    *v9 = KiProcessorBlock[v5];
  }
  return v7;
}
