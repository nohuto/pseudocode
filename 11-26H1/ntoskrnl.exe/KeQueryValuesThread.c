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

__int64 __fastcall KeQueryValuesThread(__int64 a1, _DWORD *a2)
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
  int v18; // eax
  unsigned __int64 v19; // r8
  char v20; // al
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rdx
  char v24; // al
  bool v25; // zf
  unsigned __int8 *v26; // rax
  _DWORD **v27; // rdx
  __int64 v28; // rcx
  volatile signed __int64 *v29; // rdx
  volatile __int64 *v30; // rcx
  unsigned __int8 v31; // al
  char v32; // bl
  __int64 result; // rax
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 i; // rcx
  __int64 v38; // rdx
  __int64 v39; // r9
  _QWORD *v40; // rdx
  __int64 v41; // rcx
  unsigned __int8 v42; // al
  volatile __int64 *v43; // rcx
  __int64 v44; // r14
  unsigned int v45; // esi
  unsigned __int8 *v46; // rax
  __int64 v47; // rdx
  unsigned __int64 *v48; // r8
  __int64 j; // rcx
  __int64 v50; // rdx
  __int64 v51; // r8
  unsigned __int8 *v52; // rax
  __int64 v53; // rdx
  unsigned __int64 *v54; // r8
  signed __int32 v55[8]; // [rsp+0h] [rbp-70h] BYREF
  __int128 v56; // [rsp+20h] [rbp-50h] BYREF
  __int128 v57; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int64 *v58; // [rsp+40h] [rbp-30h]
  unsigned __int64 v59; // [rsp+A0h] [rbp+30h] BYREF
  _DWORD *v60; // [rsp+A8h] [rbp+38h] BYREF
  unsigned int v61; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v62; // [rsp+B8h] [rbp+48h]

  v60 = a2;
  v2 = a2;
  *a2 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v62 = CurrentIrql;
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
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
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
          v38 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v38 + 35) & 1) != 0 )
          {
            v39 = *(_QWORD *)(v38 + 36728);
            if ( !v39 || !*(_BYTE *)(v39 + 65) || !*(_BYTE *)(v39 + 64) )
            {
              goto LABEL_86;
            }
          }
        }
      }
      _mm_pause();
LABEL_9:
      if ( !*(_QWORD *)(a1 + 64) )
      {
        goto LABEL_6;
      }
    }
  }
  if ( *(_UNKNOWN **)(a1 + 544) == &unk_140FCAF40 )
  {
    LOBYTE(v11) = *(_BYTE *)(a1 + 388);
    v32 = 0;
    *((_BYTE *)v2 + 10) = 1;
    goto LABEL_63;
  }
  v56 = 0LL;
  v58 = 0LL;
  LODWORD(v7) = 1;
  v57 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v8 = *(unsigned __int8 *)(a1 + 388);
      v9 = 0LL;
      v10 = 0LL;
      LODWORD(v59) = v8;
      v11 = v8;
      if ( (_BYTE)v8 == 5 )
      {
        v17 = *(_BYTE *)(a1 + 112) & 7;
        if ( v17 == 1 || (unsigned __int8)(v17 - 3) <= 3u )
        {
          goto LABEL_40;
        }
        LODWORD(v59) = 2;
        goto LABEL_99;
      }
      if ( v8 == 1 )
      {
        break;
      }
      if ( v8 == 2 )
      {
LABEL_99:
        v44 = *(unsigned int *)(a1 + 536);
        if ( (int)v44 >= 0 )
        {
          v9 = v6[v44];
          *((_QWORD *)&v56 + 1) = v9 & 0xFFFFFFFFFFFFFFFEuLL;
          v45 = 0;
LABEL_101:
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 48), 0LL) )
          {
            while ( 1 )
            {
              if ( (++v45 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
              {
                if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
                {
LABEL_123:
                  HvlNotifyLongSpinWait(v45);
                  v6 = KiProcessorBlock;
                  goto LABEL_104;
                }
                for ( j = 0LL; (unsigned int)j < (unsigned int)KeNumberProcessors_0; j = (unsigned int)(j + 1) )
                {
                  v50 = v6[j];
                  if ( (*(_BYTE *)(v50 + 35) & 1) != 0 )
                  {
                    v51 = *(_QWORD *)(v50 + 36728);
                    if ( !v51 || !*(_BYTE *)(v51 + 65) || !*(_BYTE *)(v51 + 64) )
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
          if ( a1 == *(_QWORD *)(v9 + 8) )
          {
            goto LABEL_141;
          }
          if ( *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == (_DWORD)v44 )
          {
            __fastfail(0x4Au);
          }
          v59 = *((_QWORD *)&v56 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
          if ( (BYTE8(v56) & 1) == 0 )
          {
            v48 = &v59;
            LODWORD(v47) = 1;
            do
            {
LABEL_112:
              v47 = (unsigned int)(v47 - 1);
              _InterlockedAnd64((volatile signed __int64 *)(v48[v47] + 48), 0LL);
            }
            while ( (_DWORD)v47 );
            goto LABEL_113;
          }
          if ( (BYTE8(v56) & 1) == 1 )
          {
            v46 = *(unsigned __int8 **)((*((_QWORD *)&v56 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
            LODWORD(v47) = *v46;
            v48 = (unsigned __int64 *)(v46 + 8);
          }
          else
          {
            v48 = 0LL;
            LODWORD(v47) = 0;
          }
          if ( (_DWORD)v47 )
          {
            goto LABEL_112;
          }
LABEL_113:
          *((_QWORD *)&v56 + 1) = 0LL;
        }
      }
      else
      {
        if ( v8 != 3 )
        {
          goto LABEL_40;
        }
        v12 = *(unsigned int *)(a1 + 536);
        if ( (int)v12 >= 0 )
        {
          v9 = v6[v12];
          *((_QWORD *)&v56 + 1) = v9 & 0xFFFFFFFFFFFFFFFEuLL;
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
          if ( a1 == *(_QWORD *)(v9 + 16) )
          {
            goto LABEL_141;
          }
          if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v12 )
          {
            __fastfail(0x1Eu);
          }
          KiReleasePrcbLocksForIsolationUnit((__int64 *)&v56 + 1);
        }
      }
    }
    v34 = *(unsigned int *)(a1 + 536);
    if ( (int)v34 >= 0 )
    {
      break;
    }
    v35 = (unsigned int)v34;
    LODWORD(v35) = v34 & 0x7FFFFFFF;
    v36 = v6[v35];
    v10 = *(volatile __int64 **)(v36 + 36616);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      v58 = *(volatile signed __int64 **)(v36 + 36616);
      *((_QWORD *)&v57 + 1) = 0LL;
      v40 = (_QWORD *)_InterlockedExchange64(v10, (__int64)&v57 + 8);
      if ( !v40 )
      {
        goto LABEL_89;
      }
      KxWaitForLockOwnerShip((__int64)&v57 + 8, v40);
    }
    else
    {
      v61 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v61);
        }
        while ( *v10 );
      }
    }
    v6 = KiProcessorBlock;
LABEL_89:
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v34 )
    {
      goto LABEL_141;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v57 + 8);
      v41 = *((_QWORD *)&v57 + 1);
      if ( *((_QWORD *)&v57 + 1) )
      {
LABEL_94:
        *((_QWORD *)&v57 + 1) = 0LL;
        v6 = KiProcessorBlock;
        v42 = (unsigned __int8)v58;
        v43 = (volatile __int64 *)(v41 + 8);
        if ( ((v42 ^ (unsigned __int8)_InterlockedExchange64(v43, (__int64)v58)) & 4) != 0 )
        {
          _InterlockedOr(v55, 0);
          KiWakeAddressAll((unsigned __int64)v43);
          v6 = KiProcessorBlock;
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(v58, 0LL, (signed __int64)&v57 + 8) != (__int128 *)((char *)&v57 + 8) )
      {
        v41 = KxWaitForLockChainValid((__int64 *)&v57 + 1, 2LL);
        goto LABEL_94;
      }
    }
    else
    {
      _InterlockedAnd64(v10, 0LL);
    }
  }
  v9 = v6[v34];
  KiAcquirePrcbLocksForIsolationUnit(v9, 0, (_QWORD *)&v56 + 1);
  if ( *(_BYTE *)(a1 + 388) != 1 || *(_DWORD *)(a1 + 536) != (_DWORD)v34 )
  {
    v59 = *((_QWORD *)&v56 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (BYTE8(v56) & 1) != 0 )
    {
      if ( (BYTE8(v56) & 1) == 1 )
      {
        v52 = *(unsigned __int8 **)((*((_QWORD *)&v56 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v53) = *v52;
        v54 = (unsigned __int64 *)(v52 + 8);
      }
      else
      {
        v54 = 0LL;
        LODWORD(v53) = 0;
      }
      if ( !(_DWORD)v53 )
      {
        goto LABEL_139;
      }
    }
    else
    {
      v54 = &v59;
      LODWORD(v53) = 1;
    }
    do
    {
      v53 = (unsigned int)(v53 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v54[v53] + 48), 0LL);
    }
    while ( (_DWORD)v53 );
LABEL_139:
    v6 = KiProcessorBlock;
    goto LABEL_113;
  }
LABEL_141:
  v11 = v59;
LABEL_40:
  v18 = *(_DWORD *)(a1 + 436);
  v19 = 0xFFFFF78000000320uLL;
  v2 = v60;
  *(_QWORD *)&v56 = v9;
  *(_QWORD *)&v57 = v10;
  *v60 = v18;
  v20 = *(_BYTE *)(a1 + 388);
  v21 = *(_DWORD *)(a1 + 132);
  if ( v20 == 1 || v20 == 7 && (*(_DWORD *)(a1 + 116) & 2) != 0 )
  {
    v21 = SharedUserData.TickCount.LowPart + v21 - *(_DWORD *)(a1 + 436);
  }
  v2[1] = v21;
  v22 = *(_QWORD *)(a1 + 992);
  v23 = *(_QWORD *)(a1 + 1000);
  if ( *(_BYTE *)(a1 + 388) == 5 )
  {
    v24 = *(_BYTE *)(a1 + 112) & 7;
    if ( v24 == 1 || (unsigned __int8)(v24 - 3) <= 3u )
    {
      v19 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 436);
      if ( *(_BYTE *)(a1 + 391) )
      {
        v23 += v19;
      }
      else
      {
        v22 += v19;
      }
    }
  }
  v25 = (_QWORD)v56 == 0LL;
  *((_QWORD *)v2 + 2) = v22;
  *((_QWORD *)v2 + 3) = v23;
  if ( !v25 )
  {
    v60 = (_DWORD *)(*((_QWORD *)&v56 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (BYTE8(v56) & 1) == 0 )
    {
      v27 = &v60;
      goto LABEL_51;
    }
    if ( (BYTE8(v56) & 1) == 1 )
    {
      v26 = *(unsigned __int8 **)((*((_QWORD *)&v56 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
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
    *((_QWORD *)&v56 + 1) = 0LL;
  }
  if ( (_QWORD)v57 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v57 + 8);
      v28 = *((_QWORD *)&v57 + 1);
      if ( *((_QWORD *)&v57 + 1) )
      {
LABEL_58:
        *((_QWORD *)&v57 + 1) = 0LL;
        v30 = (volatile __int64 *)(v28 + 8);
        v31 = (unsigned __int8)v58;
        if ( ((v31 ^ (unsigned __int8)_InterlockedExchange64(v30, (__int64)v58)) & 4) != 0 )
        {
          _InterlockedOr(v55, 0);
          KiWakeAddressAll((unsigned __int64)v30);
        }
      }
      else
      {
        v29 = v58;
        if ( (__int128 *)_InterlockedCompareExchange64(v58, 0LL, (signed __int64)&v57 + 8) != (__int128 *)((char *)&v57 + 8) )
        {
          v28 = KxWaitForLockChainValid((__int64 *)&v57 + 1, v29, v19);
          goto LABEL_58;
        }
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)v57, 0LL);
    }
  }
  v32 = *(_BYTE *)(a1 + 643);
  LOBYTE(CurrentIrql) = v62;
  *((_BYTE *)v2 + 10) = *(_BYTE *)(a1 + 195);
  if ( v11 == 5 && (*(_BYTE *)(a1 + 112) & 7) == 4 )
  {
    v32 = 5;
  }
LABEL_63:
  *((_BYTE *)v2 + 11) = *(_BYTE *)(a1 + 563);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
  }
  result = (unsigned __int8)CurrentIrql;
  __writecr8((unsigned __int8)CurrentIrql);
  *((_BYTE *)v2 + 8) = v11;
  *((_BYTE *)v2 + 9) = v32;
  return result;
}
