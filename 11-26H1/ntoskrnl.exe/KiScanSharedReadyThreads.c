/*
 * XREFs of KiScanSharedReadyThreads
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 * Callees:
 *     EtwTraceAntiStarvationBoost
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiDeferredReadyThread
 *     KiInsertDeferredReadyList
 *     KiReadGuestSchedulerAssistPriority
 *     KiRemoveThreadFromSharedReadyQueue
 *     KiSetPriorityBoost
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiScanSharedReadyThreads(struct _KPRCB *a1, __int64 a2, char a3)
{
  __int128 *v3; // rax
  __int64 v4; // rbx
  int v5; // r12d
  unsigned __int8 v6; // di
  _QWORD *v7; // rdx
  int v8; // r14d
  int v9; // esi
  unsigned int v10; // eax
  unsigned __int8 v11; // dl
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  unsigned int v14; // eax
  int v15; // r14d
  int v16; // edi
  __int64 v17; // rax
  _QWORD *v18; // rsi
  _QWORD *v19; // r13
  __int64 v20; // r9
  bool v21; // cl
  int v22; // r13d
  __int64 v23; // rcx
  volatile __int64 *v24; // rcx
  unsigned __int8 v25; // al
  volatile signed __int32 *v26; // r14
  char v27; // si
  __int64 v28; // rcx
  volatile __int64 *v29; // rcx
  _QWORD *v30; // rdx
  unsigned int v31; // edi
  int v32; // ebx
  unsigned int v33; // esi
  unsigned int v34; // edi
  volatile signed __int32 *v35; // r15
  unsigned __int64 v36; // rcx
  int v37; // r13d
  bool v38; // zf
  int GuestSchedulerAssistPriority; // eax
  __int64 v40; // rcx
  volatile __int64 *v41; // rcx
  __int128 v43; // [rsp+38h] [rbp-39h] BYREF
  int v44; // [rsp+48h] [rbp-29h]
  unsigned int v45; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned __int64 v46; // [rsp+50h] [rbp-21h] BYREF
  _QWORD *v47; // [rsp+58h] [rbp-19h]
  __int64 v48; // [rsp+60h] [rbp-11h]
  int v49; // [rsp+68h] [rbp-9h]
  int v50; // [rsp+6Ch] [rbp-5h]
  int v51; // [rsp+70h] [rbp-1h]
  unsigned __int64 v52; // [rsp+78h] [rbp+7h]
  _QWORD *v53; // [rsp+80h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh] BYREF
  unsigned int v58; // [rsp+F0h] [rbp+7Fh] BYREF

  v3 = (__int128 *)&retaddr;
  v4 = a2;
  v43 = 0LL;
  if ( a3 )
  {
    v5 = KiNormalPriorityBoostMaximumThreadReadyCount * *(unsigned __int8 *)(a2 + 708);
    v6 = *(_BYTE *)(a2 + 707);
    if ( _bittest(&KiVelocityFlags, 0x15u) )
    {
      *((_QWORD *)&v43 + 1) = a2;
      *(_QWORD *)&v43 = 0LL;
      v7 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v43);
      if ( v7 )
      {
        LOBYTE(v3) = KxWaitForLockOwnerShip((__int64)&v43, v7);
      }
    }
    else
    {
      v58 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v58);
          v3 = *(__int128 **)v4;
        }
        while ( *(_QWORD *)v4 );
      }
    }
    v8 = *(_DWORD *)(v4 + 8) & 0x300;
    if ( v8 )
    {
      v9 = 8;
      v49 = 11;
      v10 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
      v50 = KiCyclesPerClockQuantum * KiNormalPriorityBoostingPeriodMultiplier;
LABEL_7:
      v11 = v6;
      v45 = v6;
      v12 = v10;
      v13 = __ROR4__(v8, v6);
      v58 = v10;
      v46 = 0LL;
      v44 = v9;
      LODWORD(v47) = 16;
      do
      {
        _BitScanForward(&v14, v13);
        LODWORD(v52) = v13 ^ (1 << v14);
        v15 = (int)v47;
        v16 = (v11 + (_BYTE)v14) & 0x1F;
        v17 = 16LL * ((v11 + (_BYTE)v14) & 0x1F);
        v51 = v16;
        v53 = (_QWORD *)(v17 + v4 + 64);
        v18 = *(_QWORD **)(v4 + v17 + 64);
        do
        {
          v19 = v18;
          v47 = v18;
          v20 = (__int64)(v18 - 27);
          v21 = 0;
          v18 = (_QWORD *)*v18;
          v48 = v20;
          if ( (*(_DWORD *)(v19 - 12) & 0x400000) != 0 )
          {
            GuestSchedulerAssistPriority = KiReadGuestSchedulerAssistPriority(v20, 0LL);
            v20 = v48;
            v21 = GuestSchedulerAssistPriority != *((_DWORD *)v19 + 202);
          }
          v22 = v12 - *((_DWORD *)v47 + 55);
          if ( v22 > 0 || v21 )
          {
            KiRemoveThreadFromSharedReadyQueue(v4, v20, v16);
            KiInsertDeferredReadyList((__int64 *)&v46, v48);
            if ( v22 > 0 )
            {
              --v5;
            }
          }
          --v15;
        }
        while ( v18 != v53 && v5 && v15 );
        LODWORD(v47) = v15;
        v13 = v52;
        LODWORD(v48) = v5;
        if ( !(_DWORD)v52 )
        {
          break;
        }
        if ( !v5 )
        {
          break;
        }
        v11 = v45;
      }
      while ( (_DWORD)v47 );
      if ( _bittest(&KiVelocityFlags, 0x15u) )
      {
        _m_prefetchw(&v43);
        v23 = v43;
        if ( !(_QWORD)v43 )
        {
          if ( (__int128 *)_InterlockedCompareExchange64(
                             *((volatile signed __int64 **)&v43 + 1),
                             0LL,
                             (signed __int64)&v43) == &v43 )
          {
            goto LABEL_23;
          }
          v23 = KxWaitForLockChainValid((__int64 *)&v43);
        }
        *(_QWORD *)&v43 = 0LL;
        v24 = (volatile __int64 *)(v23 + 8);
        v25 = BYTE8(v43);
        if ( ((v25 ^ (unsigned __int8)_InterlockedExchange64(v24, *((__int64 *)&v43 + 1))) & 4) != 0 )
        {
          KeWakeAddressAll((unsigned __int64)v24);
        }
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
      }
LABEL_23:
      v26 = (volatile signed __int32 *)v46;
      v27 = v44;
      if ( v46 )
      {
        v32 = v49;
        v33 = v12;
        v34 = v50;
        do
        {
          LOBYTE(v58) = 0;
          v35 = v26;
          v46 = (unsigned __int64)(v26 - 54);
          v36 = *((_QWORD *)v26 - 18);
          v26 = *(volatile signed __int32 **)v26;
          v52 = v36;
          v45 = 0;
          while ( _interlockedbittestandset64(v35 - 38, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v45);
            }
            while ( *((_QWORD *)v35 - 19) );
          }
          v37 = *((char *)v35 - 21);
          if ( (int)(v33 - *((_DWORD *)v35 + 55)) > 0 && v37 < v32 )
          {
            LOBYTE(v58) = 1;
            KiSetPriorityBoost(0LL, v46, (unsigned __int64 *)(unsigned int)v32, v52, v34);
          }
          v38 = (_BYTE)v58 == 0;
          *((_QWORD *)v35 - 19) = 0LL;
          if ( !v38 && (BYTE8(PerfGlobalGroupMask) & 1) != 0 )
          {
            EtwTraceAntiStarvationBoost(v46, v37, v32);
          }
          KiDeferredReadyThread(a1, v46, 0LL);
        }
        while ( v26 );
        v4 = a2;
        v16 = v51;
        v27 = v44;
        v5 = v48;
      }
      if ( (_DWORD)v47 && v5 )
      {
        LOBYTE(v3) = a3;
      }
      else
      {
        LOBYTE(v3) = a3;
        v31 = v16 + 1;
        if ( a3 )
        {
          if ( v31 > 9 )
          {
            LOBYTE(v31) = v27;
          }
        }
        else if ( v31 > 0xE )
        {
          LOBYTE(v31) = v27;
        }
        v27 = v31;
      }
      if ( !(_BYTE)v3 )
      {
        goto LABEL_28;
      }
LABEL_37:
      *(_BYTE *)(v4 + 707) = v27;
      return (char)v3;
    }
    if ( !_bittest(&KiVelocityFlags, 0x15u) )
    {
      _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
      goto LABEL_36;
    }
    _m_prefetchw(&v43);
    v28 = v43;
    if ( !(_QWORD)v43 )
    {
      v3 = (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v43 + 1), 0LL, (signed __int64)&v43);
      if ( v3 == &v43 )
      {
LABEL_36:
        v27 = 8;
        goto LABEL_37;
      }
      v28 = KxWaitForLockChainValid((__int64 *)&v43);
    }
    *(_QWORD *)&v43 = 0LL;
    v29 = (volatile __int64 *)(v28 + 8);
    LOBYTE(v3) = BYTE8(v43);
    if ( (((unsigned __int8)v3 ^ (unsigned __int8)_InterlockedExchange64(v29, *((__int64 *)&v43 + 1))) & 4) != 0 )
    {
      LOBYTE(v3) = KeWakeAddressAll((unsigned __int64)v29);
    }
    goto LABEL_36;
  }
  v6 = *(_BYTE *)(a2 + 706);
  if ( _bittest(&KiVelocityFlags, 0x15u) )
  {
    *((_QWORD *)&v43 + 1) = a2;
    *(_QWORD *)&v43 = 0LL;
    v30 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v43);
    if ( v30 )
    {
      LOBYTE(v3) = KxWaitForLockOwnerShip((__int64)&v43, v30);
    }
  }
  else
  {
    v58 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v58);
        v3 = *(__int128 **)v4;
      }
      while ( *(_QWORD *)v4 );
    }
  }
  v8 = *(_DWORD *)(v4 + 8) & 0x7FFE;
  if ( v8 )
  {
    v9 = 1;
    v50 = KiLockQuantumTarget;
    v49 = 15;
    v5 = 10;
    v10 = SharedUserData.TickCount.LowPart - 300;
    goto LABEL_7;
  }
  if ( _bittest(&KiVelocityFlags, 0x15u) )
  {
    _m_prefetchw(&v43);
    v40 = v43;
    if ( !(_QWORD)v43 )
    {
      v3 = (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v43 + 1), 0LL, (signed __int64)&v43);
      if ( v3 == &v43 )
      {
        goto LABEL_83;
      }
      v40 = KxWaitForLockChainValid((__int64 *)&v43);
    }
    *(_QWORD *)&v43 = 0LL;
    v41 = (volatile __int64 *)(v40 + 8);
    LOBYTE(v3) = BYTE8(v43);
    if ( (((unsigned __int8)v3 ^ (unsigned __int8)_InterlockedExchange64(v41, *((__int64 *)&v43 + 1))) & 4) != 0 )
    {
      LOBYTE(v3) = KeWakeAddressAll((unsigned __int64)v41);
    }
    goto LABEL_83;
  }
  _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
LABEL_83:
  v27 = 1;
LABEL_28:
  *(_BYTE *)(v4 + 706) = v27;
  return (char)v3;
}
