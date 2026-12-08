/*
 * XREFs of KeQueryValuesThread
 * Callers:
 *     ExpCopyProcessInfo
 *     ExpGetProcessInformation
 *     NtQueryInformationThread
 *     PsQueryStatisticsProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KeQueryValuesThread(PETHREAD a1, _DWORD *a2)
{
  _DWORD *v2; // rsi
  __int64 CurrentIrql; // r14
  unsigned int v5; // ebx
  __int64 *v6; // r10
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r15
  volatile __int64 *v10; // r12
  int v11; // edi
  __int64 v12; // r14
  unsigned int v13; // esi
  __int64 k; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v17; // al
  LONG SpareLong; // eax
  volatile unsigned __int8 State; // al
  unsigned int ReadyTime; // ecx
  unsigned __int64 KernelWaitTime; // rcx
  unsigned __int64 UserWaitTime; // rdx
  char v23; // al
  __int64 v24; // r8
  bool v25; // zf
  unsigned __int8 *v26; // rax
  _DWORD **v27; // rdx
  __int64 v28; // rcx
  volatile __int64 *v29; // rcx
  unsigned __int8 v30; // al
  unsigned __int8 WaitReason; // bl
  __int64 result; // rax
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 i; // rcx
  __int64 v37; // rdx
  __int64 v38; // r9
  struct _KLOCK_ENTRY *v39; // rdx
  __int64 v40; // rcx
  unsigned __int8 v41; // al
  volatile __int64 *v42; // rcx
  __int64 NextProcessor; // r14
  unsigned int v44; // esi
  unsigned __int8 *v45; // rax
  __int64 v46; // rdx
  unsigned __int64 *v47; // r8
  __int64 j; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  unsigned __int8 *v51; // rax
  __int64 v52; // rdx
  unsigned __int64 *v53; // r8
  signed __int32 v54[8]; // [rsp+0h] [rbp-70h] BYREF
  __int128 v55; // [rsp+20h] [rbp-50h] BYREF
  __int128 v56; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int64 *v57; // [rsp+40h] [rbp-30h]
  unsigned __int64 v58; // [rsp+A0h] [rbp+30h] BYREF
  _DWORD *v59; // [rsp+A8h] [rbp+38h] BYREF
  _KSCHEDULING_GROUP_POLICY v60; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v61; // [rsp+B8h] [rbp+48h]

  v59 = a2;
  v2 = a2;
  *a2 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v61 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = 0;
  v6 = KiProcessorBlock;
LABEL_6:
  if ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    while ( 1 )
    {
      if ( (++v5 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_86:
          HvlNotifyLongSpinWait(v5);
          v6 = KiProcessorBlock;
          goto LABEL_9;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v37 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v37 + 35) & 1) != 0 )
          {
            v38 = *(_QWORD *)(v37 + 36728);
            if ( !v38 || !*(_BYTE *)(v38 + 65) || !*(_BYTE *)(v38 + 64) )
            {
              goto LABEL_86;
            }
          }
        }
      }
      _mm_pause();
LABEL_9:
      if ( !a1->ThreadLock )
      {
        goto LABEL_6;
      }
    }
  }
  if ( a1->Process == (_KPROCESS *)&unk_140FCAF40 )
  {
    LOBYTE(v11) = a1->State;
    WaitReason = 0;
    *((_BYTE *)v2 + 10) = 1;
    goto LABEL_63;
  }
  v55 = 0LL;
  v57 = 0LL;
  LODWORD(v7) = 1;
  v56 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v8 = a1->WaitBlockFill6[68];
      v9 = 0LL;
      v10 = 0LL;
      LODWORD(v58) = v8;
      v11 = v8;
      if ( (_BYTE)v8 == 5 )
      {
        v17 = a1->WaitRegister.Flags & 7;
        if ( v17 == 1 || (unsigned __int8)(v17 - 3) <= 3u )
        {
          goto LABEL_40;
        }
        LODWORD(v58) = 2;
        goto LABEL_99;
      }
      if ( v8 == 1 )
      {
        break;
      }
      if ( v8 == 2 )
      {
LABEL_99:
        NextProcessor = a1->NextProcessor;
        if ( (int)NextProcessor >= 0 )
        {
          v9 = v6[NextProcessor];
          *((_QWORD *)&v55 + 1) = v9 & 0xFFFFFFFFFFFFFFFEuLL;
          v44 = 0;
LABEL_101:
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 48), 0LL) )
          {
            while ( 1 )
            {
              if ( (++v44 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
              {
                if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
                {
LABEL_123:
                  HvlNotifyLongSpinWait(v44);
                  v6 = KiProcessorBlock;
                  goto LABEL_104;
                }
                for ( j = 0LL; (unsigned int)j < (unsigned int)KeNumberProcessors_0; j = (unsigned int)(j + 1) )
                {
                  v49 = v6[j];
                  if ( (*(_BYTE *)(v49 + 35) & 1) != 0 )
                  {
                    v50 = *(_QWORD *)(v49 + 36728);
                    if ( !v50 || !*(_BYTE *)(v50 + 65) || !*(_BYTE *)(v50 + 64) )
                    {
                      goto LABEL_123;
                    }
                  }
                }
              }
              _mm_pause();
LABEL_104:
              if ( !*(_QWORD *)(v9 + 48) )
              {
                goto LABEL_101;
              }
            }
          }
          if ( a1 == *(PETHREAD *)(v9 + 8) )
          {
            goto LABEL_141;
          }
          if ( a1->WaitBlockFill6[68] == 2 && a1->NextProcessor == (_DWORD)NextProcessor )
          {
            __fastfail(0x4Au);
          }
          v58 = *((_QWORD *)&v55 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
          if ( (BYTE8(v55) & 1) == 0 )
          {
            v47 = &v58;
            LODWORD(v46) = 1;
            do
            {
LABEL_112:
              v46 = (unsigned int)(v46 - 1);
              _InterlockedAnd64((volatile signed __int64 *)(v47[v46] + 48), 0LL);
            }
            while ( (_DWORD)v46 );
            goto LABEL_113;
          }
          if ( (BYTE8(v55) & 1) == 1 )
          {
            v45 = *(unsigned __int8 **)((*((_QWORD *)&v55 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
            LODWORD(v46) = *v45;
            v47 = (unsigned __int64 *)(v45 + 8);
          }
          else
          {
            v47 = 0LL;
            LODWORD(v46) = 0;
          }
          if ( (_DWORD)v46 )
          {
            goto LABEL_112;
          }
LABEL_113:
          *((_QWORD *)&v55 + 1) = 0LL;
        }
      }
      else
      {
        if ( v8 != 3 )
        {
          goto LABEL_40;
        }
        v12 = a1->NextProcessor;
        if ( (int)v12 >= 0 )
        {
          v9 = v6[v12];
          *((_QWORD *)&v55 + 1) = v9 & 0xFFFFFFFFFFFFFFFEuLL;
          v13 = 0;
LABEL_19:
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 48), 0LL) )
          {
            while ( 1 )
            {
              if ( (++v13 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
              {
                if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
                {
LABEL_37:
                  HvlNotifyLongSpinWait(v13);
                  v6 = KiProcessorBlock;
                  goto LABEL_22;
                }
                for ( k = 0LL; (unsigned int)k < (unsigned int)KeNumberProcessors_0; k = (unsigned int)(k + 1) )
                {
                  v15 = v6[k];
                  if ( (*(_BYTE *)(v15 + 35) & 1) != 0 )
                  {
                    v16 = *(_QWORD *)(v15 + 36728);
                    if ( !v16 || !*(_BYTE *)(v16 + 65) || !*(_BYTE *)(v16 + 64) )
                    {
                      goto LABEL_37;
                    }
                  }
                }
              }
              _mm_pause();
LABEL_22:
              if ( !*(_QWORD *)(v9 + 48) )
              {
                goto LABEL_19;
              }
            }
          }
          if ( a1 == *(PETHREAD *)(v9 + 16) )
          {
            goto LABEL_141;
          }
          if ( a1->WaitBlockFill6[68] == 3 && a1->NextProcessor == (_DWORD)v12 )
          {
            __fastfail(0x1Eu);
          }
          KiReleasePrcbLocksForIsolationUnit((__int64 *)&v55 + 1);
        }
      }
    }
    v33 = a1->NextProcessor;
    if ( (int)v33 >= 0 )
    {
      break;
    }
    v34 = (unsigned int)v33;
    LODWORD(v34) = v33 & 0x7FFFFFFF;
    v35 = v6[v34];
    v10 = *(volatile __int64 **)(v35 + 36616);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      v57 = *(volatile signed __int64 **)(v35 + 36616);
      *((_QWORD *)&v56 + 1) = 0LL;
      v39 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v10, (__int64)&v56 + 8);
      if ( !v39 )
      {
        goto LABEL_89;
      }
      KxWaitForLockOwnerShip((__int64)&v56 + 8, v39);
    }
    else
    {
      v60.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v60);
        }
        while ( *v10 );
      }
    }
    v6 = KiProcessorBlock;
LABEL_89:
    if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)v33 )
    {
      goto LABEL_141;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v56 + 8);
      v40 = *((_QWORD *)&v56 + 1);
      if ( *((_QWORD *)&v56 + 1) )
      {
LABEL_94:
        *((_QWORD *)&v56 + 1) = 0LL;
        v6 = KiProcessorBlock;
        v41 = (unsigned __int8)v57;
        v42 = (volatile __int64 *)(v40 + 8);
        if ( ((v41 ^ (unsigned __int8)_InterlockedExchange64(v42, (__int64)v57)) & 4) != 0 )
        {
          _InterlockedOr(v54, 0);
          KiWakeAddressAll((unsigned __int64)v42);
          v6 = KiProcessorBlock;
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(v57, 0LL, (signed __int64)&v56 + 8) != (__int128 *)((char *)&v56 + 8) )
      {
        v40 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)((char *)&v56 + 8));
        goto LABEL_94;
      }
    }
    else
    {
      _InterlockedAnd64(v10, 0LL);
    }
  }
  v9 = v6[v33];
  KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v9, 0, (_QWORD *)&v55 + 1);
  if ( a1->WaitBlockFill6[68] != 1 || a1->NextProcessor != (_DWORD)v33 )
  {
    v58 = *((_QWORD *)&v55 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (BYTE8(v55) & 1) != 0 )
    {
      if ( (BYTE8(v55) & 1) == 1 )
      {
        v51 = *(unsigned __int8 **)((*((_QWORD *)&v55 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v52) = *v51;
        v53 = (unsigned __int64 *)(v51 + 8);
      }
      else
      {
        v53 = 0LL;
        LODWORD(v52) = 0;
      }
      if ( !(_DWORD)v52 )
      {
        goto LABEL_139;
      }
    }
    else
    {
      v53 = &v58;
      LODWORD(v52) = 1;
    }
    do
    {
      v52 = (unsigned int)(v52 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v53[v52] + 48), 0LL);
    }
    while ( (_DWORD)v52 );
LABEL_139:
    v6 = KiProcessorBlock;
    goto LABEL_113;
  }
LABEL_141:
  v11 = v58;
LABEL_40:
  SpareLong = a1->WaitBlock[2].SpareLong;
  v2 = v59;
  *(_QWORD *)&v55 = v9;
  *(_QWORD *)&v56 = v10;
  *v59 = SpareLong;
  State = a1->State;
  ReadyTime = a1->ReadyTime;
  if ( State == 1 || State == 7 && (a1->MiscFlags & 2) != 0 )
  {
    ReadyTime = SharedUserData.TickCount.LowPart + ReadyTime - a1->WaitBlock[2].SpareLong;
  }
  v2[1] = ReadyTime;
  KernelWaitTime = a1->KernelWaitTime;
  UserWaitTime = a1->UserWaitTime;
  if ( a1->WaitBlockFill6[68] == 5 )
  {
    v23 = a1->WaitRegister.Flags & 7;
    if ( v23 == 1 || (unsigned __int8)(v23 - 3) <= 3u )
    {
      v24 = SharedUserData.TickCount.LowPart - a1->WaitBlock[2].SpareLong;
      if ( a1->WaitMode )
      {
        UserWaitTime += v24;
      }
      else
      {
        KernelWaitTime += v24;
      }
    }
  }
  v25 = (_QWORD)v55 == 0LL;
  *((_QWORD *)v2 + 2) = KernelWaitTime;
  *((_QWORD *)v2 + 3) = UserWaitTime;
  if ( !v25 )
  {
    v59 = (_DWORD *)(*((_QWORD *)&v55 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (BYTE8(v55) & 1) == 0 )
    {
      v27 = &v59;
      goto LABEL_51;
    }
    if ( (BYTE8(v55) & 1) == 1 )
    {
      v26 = *(unsigned __int8 **)((*((_QWORD *)&v55 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v7) = *v26;
      v27 = (_DWORD **)(v26 + 8);
    }
    else
    {
      v27 = 0LL;
      LODWORD(v7) = 0;
    }
    while ( (_DWORD)v7 )
    {
LABEL_51:
      v7 = (unsigned int)(v7 - 1);
      _InterlockedAnd64((volatile signed __int64 *)v27[v7] + 6, 0LL);
    }
    *((_QWORD *)&v55 + 1) = 0LL;
  }
  if ( (_QWORD)v56 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v56 + 8);
      v28 = *((_QWORD *)&v56 + 1);
      if ( *((_QWORD *)&v56 + 1) )
      {
LABEL_58:
        *((_QWORD *)&v56 + 1) = 0LL;
        v29 = (volatile __int64 *)(v28 + 8);
        v30 = (unsigned __int8)v57;
        if ( ((v30 ^ (unsigned __int8)_InterlockedExchange64(v29, (__int64)v57)) & 4) != 0 )
        {
          _InterlockedOr(v54, 0);
          KiWakeAddressAll((unsigned __int64)v29);
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(v57, 0LL, (signed __int64)&v56 + 8) != (__int128 *)((char *)&v56 + 8) )
      {
        v28 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)((char *)&v56 + 8));
        goto LABEL_58;
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)v56, 0LL);
    }
  }
  WaitReason = a1->WaitReason;
  LOBYTE(CurrentIrql) = v61;
  *((_BYTE *)v2 + 10) = a1->Priority;
  if ( v11 == 5 && (a1->WaitRegister.Flags & 7) == 4 )
  {
    WaitReason = 5;
  }
LABEL_63:
  *((_BYTE *)v2 + 11) = a1->BasePriority;
  a1->ThreadLock = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = (unsigned __int8)CurrentIrql;
  __writecr8((unsigned __int8)CurrentIrql);
  *((_BYTE *)v2 + 8) = v11;
  *((_BYTE *)v2 + 9) = WaitReason;
  return result;
}
