/*
 * XREFs of KiSetSystemTimeDpc
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAdjustInterruptTime
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiAdjustTimerDueTimes
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiHaltOnAddress
 *     KiUpdateSystemTime
 */

void __fastcall KiSetSystemTimeDpc(__int64 a1, __int64 a2, volatile signed __int32 *a3, unsigned __int64 a4)
{
  signed __int32 v6; // eax
  unsigned int v7; // edi
  volatile signed __int32 v8; // eax
  unsigned int v9; // r14d
  char v10; // r15
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 p_TimerTable; // r12
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rax
  signed __int32 v18; // edx
  bool i; // zf
  int v20; // esi
  signed __int32 v21; // eax
  signed __int32 v22; // eax
  unsigned int v23; // edi
  unsigned int v24; // r14d
  char v25; // r15
  signed __int32 v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // r14d
  char v29; // r15
  signed __int32 v30; // edx
  bool j; // zf
  int v32; // esi
  signed __int32 v33; // eax
  __int64 v34; // rcx
  signed __int32 v35; // edx
  bool k; // zf
  int v37; // esi
  signed __int32 v38; // eax
  __int64 v39; // [rsp+78h] [rbp+48h] BYREF
  volatile signed __int32 *v40; // [rsp+80h] [rbp+50h]
  struct _KPRCB *v41; // [rsp+88h] [rbp+58h]

  v40 = a3;
  v6 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v7 = ~v6 & 0x80000000;
  if ( (v6 & 0x3FFFFFFF) != 0 )
  {
    v8 = *(_DWORD *)a4;
    v9 = 0;
    v10 = 0;
    while ( (v8 & 0x80000000) != v7 )
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v10;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v10 & 7) == 0 )
        {
          v18 = *(_DWORD *)a4;
          for ( i = (*(_DWORD *)a4 & 0x80000000) == v7; ; i = (v18 & 0x80000000) == v7 )
          {
            LODWORD(v39) = v18;
            if ( i )
            {
              break;
            }
            v20 = v18 | 0x40000000;
            v21 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v18 | 0x40000000, v18);
            i = v18 == v21;
            v18 = v21;
            if ( i )
            {
              do
              {
                LODWORD(v39) = v20;
                KiHaltOnAddress(a4, &v39, 4LL);
                v18 = *(_DWORD *)a4;
              }
              while ( *(_DWORD *)a4 == v20 );
            }
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v9);
        }
      }
      else
      {
        _mm_pause();
      }
      v8 = *(_DWORD *)a4;
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v7) & 0x40000000) != 0 )
  {
    KeWakeAddressAll(a4);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v41 = CurrentPrcb;
  if ( KiSerializeTimerExpiration )
  {
    if ( !CurrentPrcb->ClockOwner )
    {
      p_TimerTable = 0LL;
      goto LABEL_25;
    }
    p_TimerTable = KiProcessorBlock[0] + 16768;
  }
  else
  {
    p_TimerTable = (__int64)&CurrentPrcb->TimerTable;
    if ( !CurrentPrcb->ClockOwner )
    {
      goto LABEL_25;
    }
  }
  **(_QWORD **)(a2 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v13 = **(_QWORD **)(a2 + 8);
  v14 = *(_QWORD **)(a2 + 16);
  *(_QWORD *)(a2 + 24) = v13;
  v15 = v13 - *v14;
  v16 = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a2 + 24) = v15;
  if ( (v16 & 1) != 0 )
  {
    if ( KeAdjustInterruptTime(v15, (v16 & 2) != 0) )
    {
      v17 = -*(_QWORD *)(a2 + 24);
      *(_BYTE *)a2 = 1;
      *(_QWORD *)(a2 + 24) = v17;
    }
  }
  else
  {
    KiUpdateSystemTime(v15, 0LL, v16);
  }
LABEL_25:
  v22 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v23 = ~v22 & 0x80000000;
  if ( (v22 & 0x3FFFFFFF) != 0 )
  {
    v24 = 0;
    v25 = 0;
    if ( (*(_DWORD *)a4 & 0x80000000) != v23 )
    {
      do
      {
        if ( (++v24 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v25;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v25 & 7) == 0 )
          {
            v30 = *(_DWORD *)a4;
            for ( j = (*(_DWORD *)a4 & 0x80000000) == v23; ; j = (v30 & 0x80000000) == v23 )
            {
              LODWORD(v39) = v30;
              if ( j )
              {
                break;
              }
              v32 = v30 | 0x40000000;
              v33 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v30 | 0x40000000, v30);
              i = v30 == v33;
              v30 = v33;
              if ( i )
              {
                do
                {
                  LODWORD(v39) = v32;
                  KiHaltOnAddress(a4, &v39, 4LL);
                  v30 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v32 );
              }
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v24);
          }
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)a4 & 0x80000000) != v23 );
      CurrentPrcb = v41;
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v23) & 0x40000000) != 0 )
  {
    KeWakeAddressAll(a4);
  }
  if ( *(_QWORD *)(a2 + 24) )
  {
    if ( p_TimerTable )
    {
      KiAdjustTimerDueTimes((__int64)CurrentPrcb, p_TimerTable, a2);
    }
    v26 = _InterlockedDecrement((volatile signed __int32 *)a4);
    v27 = ~v26 & 0x80000000;
    if ( (v26 & 0x3FFFFFFF) != 0 )
    {
      v28 = 0;
      v29 = 0;
      while ( (*(_DWORD *)a4 & 0x80000000) != v27 )
      {
        if ( (++v28 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v29;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v29 & 7) == 0 )
          {
            v35 = *(_DWORD *)a4;
            for ( k = (*(_DWORD *)a4 & 0x80000000) == v27; ; k = (v35 & 0x80000000) == v27 )
            {
              LODWORD(v39) = v35;
              if ( k )
              {
                break;
              }
              v37 = v35 | 0x40000000;
              v38 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v35 | 0x40000000, v35);
              i = v35 == v38;
              v35 = v38;
              if ( i )
              {
                do
                {
                  LODWORD(v39) = v37;
                  KiHaltOnAddress(a4, &v39, 4LL);
                  v35 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v37 );
              }
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v28);
          }
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v27) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
  }
  v34 = (__int64)v41;
  _InterlockedDecrement(v40);
  KiExitDispatcher(v34, 0LL, 1, 0, 2u);
}
