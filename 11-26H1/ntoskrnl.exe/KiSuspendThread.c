/*
 * XREFs of KiSuspendThread
 * Callers:
 *     KeSuspendThread
 *     KiAdjustThreadTimer
 *     KiFreezeSingleThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiCancelTimer
 *     KiDecrementProcessStackCount
 *     KiInsertQueueApc
 *     KiRequestApcInterruptSynchronously
 *     KiSignalThread
 *     KiSignalThreadForApc
 */

char __fastcall KiSuspendThread(__int64 a1, __int64 a2, char a3)
{
  char v4; // di
  char v7; // bp
  int v8; // eax
  int v9; // ecx
  __int64 *v10; // rsi
  __int64 *v11; // r14
  volatile signed __int32 *v12; // rbp
  __int64 *v13; // rcx
  __int64 **v14; // rax
  char result; // al
  char v16; // cl
  unsigned __int64 v17; // rcx
  unsigned int v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v18 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v18);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x4000) != 0 )
  {
    v4 = 1;
    if ( *(_DWORD *)(a1 + 740) )
    {
      *(_DWORD *)(a1 + 740) = 0;
      v7 = 0;
      if ( !*(_BYTE *)(a1 + 730) )
      {
        *(_BYTE *)(a1 + 730) = 1;
        v7 = 1;
        KiInsertQueueApc(a1 + 648);
      }
      if ( KiDisableLightWeightSuspend
        || *(_BYTE *)(a1 + 388) != 5
        || (*(_BYTE *)(a1 + 112) & 7) != 1
        || *(_DWORD *)(a1 + 484)
        || *(_BYTE *)(a1 + 390)
        || *(_BYTE *)(a1 + 192)
        || *(_BYTE *)(a1 + 586)
        || *(_BYTE *)(*(_QWORD *)(a1 + 208) + 17LL) != 5 && *(_BYTE *)(*(_QWORD *)(a1 + 208) + 16LL) != 1 )
      {
        if ( v7 )
        {
          KiSignalThreadForApc(a2, a1 + 648, 2, a3 != 0 ? 2 : 0);
        }
      }
      else
      {
        v8 = *(_DWORD *)(a1 + 116);
        v9 = v8 ^ (*(char *)(a1 + 391) << 18);
        *(_BYTE *)(a1 + 112) = 3;
        *(_BYTE *)(a1 + 193) = 1;
        *(_DWORD *)(a1 + 116) = v8 ^ v9 & 0x40000;
        *(_QWORD *)(a1 + 64) = 0LL;
        v10 = *(__int64 **)(a1 + 208);
        v11 = &v10[6 * *(unsigned __int8 *)(a1 + 587)];
        do
        {
          if ( *((_BYTE *)v10 + 17) < 5u )
          {
            v12 = (volatile signed __int32 *)v10[4];
            KiAcquireKobjectLockSafe(v12);
            if ( *((_BYTE *)v10 + 17) == 4 )
            {
              v13 = (__int64 *)*v10;
              if ( *(__int64 **)(*v10 + 8) != v10 || (v14 = (__int64 **)v10[1], *v14 != v10) )
              {
                __fastfail(3u);
              }
              *v14 = v13;
              v13[1] = (__int64)v14;
            }
            _InterlockedAnd(v12, 0xFFFFFF7F);
            *((_BYTE *)v10 + 17) = 6;
          }
          v10 += 6;
        }
        while ( v10 != v11 );
        if ( (*(_DWORD *)(a1 + 116) & 0x200) != 0 )
        {
          if ( (unsigned __int8)KiCancelTimer(a1 + 256, 1) )
          {
            v17 = *(_QWORD *)(a1 + 280);
            if ( v17 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
            {
              *(_QWORD *)(a1 + 280) = 0LL;
            }
            else if ( (*(_BYTE *)(a1 + 257) & 1) != 0 )
            {
              *(_QWORD *)(a1 + 280) += *(_QWORD *)&SharedUserData.SystemTime.LowPart
                                     - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
            else
            {
              *(_QWORD *)(a1 + 280) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v17;
            }
          }
          else
          {
            *(_QWORD *)(a1 + 280) = 0LL;
            *(_BYTE *)(a1 + 481) = 4;
            *(_QWORD *)(a1 + 264) = a1 + 464;
            *(_QWORD *)(a1 + 272) = a1 + 464;
          }
        }
        if ( (*(_DWORD *)(a1 + 120) & 0x4000) != 0
          && !_interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0x14u) )
        {
          KiDecrementProcessStackCount(*(_QWORD *)(a1 + 184));
        }
        v18 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v18);
          }
          while ( *(_QWORD *)(a1 + 64) );
        }
        *(_DWORD *)(a1 + 116) = (*(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) ^ (*(_DWORD *)(a1 + 116) << 8)) & 0x20000) & 0xFFFFFDFF;
        v16 = *(_BYTE *)(a1 + 112);
        *(_BYTE *)(a1 + 112) = v16 & 0xF8 | 4;
        if ( (v16 & 0x20) != 0 )
        {
          KiSignalThread(a2, a1, 256LL, 0LL);
        }
      }
    }
    else if ( a3 && KeGetCurrentThread() != (struct _KTHREAD *)a1 && *(_BYTE *)(a1 + 388) == 2 )
    {
      KiRequestApcInterruptSynchronously(*(_DWORD *)(a1 + 536) & 0x7FFFFFFF);
    }
  }
  result = v4;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
