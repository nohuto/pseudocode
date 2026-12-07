/*
 * XREFs of KiDisarmForceParkDutyCyclingIfNecessary
 * Callers:
 *     KeTransitionProcessorParkState
 * Callees:
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiInsertQueueDpc
 *     KiShouldSearchSharedReadyQueue
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall KiDisarmForceParkDutyCyclingIfNecessary(__int64 a1, char a2)
{
  ULONG_PTR v2; // rsi
  _QWORD *v4; // rdx
  bool v5; // zf
  __int64 v6; // rcx
  volatile __int64 *v7; // rcx
  unsigned __int8 v8; // al
  __int64 v9; // rbx
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+28h] BYREF

  v2 = *(_QWORD *)(a1 + 34672);
  if ( *(_DWORD *)(v2 + 336) )
  {
    v9 = *(_QWORD *)(a1 + 36616);
    if ( a2
      || !*(_DWORD *)(a1 + 33880)
      && (!v9 || !KiShouldSearchSharedReadyQueue(a1, *(_QWORD *)(a1 + 36616)) || !*(_DWORD *)(v9 + 8)) )
    {
      *(_BYTE *)(a1 + 35) |= 0x20u;
      if ( v9 )
      {
        v10 = 0LL;
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          *((_QWORD *)&v10 + 1) = v9;
          *(_QWORD *)&v10 = 0LL;
          v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v9, (__int64)&v10);
          if ( v4 )
          {
            KxWaitForLockOwnerShip((__int64)&v10, v4);
          }
        }
        else
        {
          v11 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v11);
            }
            while ( *(_QWORD *)v9 );
          }
        }
        v5 = (KiVelocityFlags & 0x200000) == 0;
        *(_QWORD *)(v9 + 1768) &= ~*(_QWORD *)(a1 + 200);
        if ( v5 )
        {
          _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
        }
        else
        {
          _m_prefetchw(&v10);
          v6 = v10;
          if ( (_QWORD)v10 )
          {
            goto LABEL_11;
          }
          if ( (__int128 *)_InterlockedCompareExchange64(
                             *((volatile signed __int64 **)&v10 + 1),
                             0LL,
                             (signed __int64)&v10) != &v10 )
          {
            v6 = KxWaitForLockChainValid((__int64 *)&v10);
LABEL_11:
            *(_QWORD *)&v10 = 0LL;
            v7 = (volatile __int64 *)(v6 + 8);
            v8 = BYTE8(v10);
            if ( ((v8 ^ (unsigned __int8)_InterlockedExchange64(v7, *((__int64 *)&v10 + 1))) & 4) != 0 )
            {
              KeWakeAddressAll((unsigned __int64)v7);
            }
          }
        }
      }
      *(_DWORD *)(v2 + 336) = 0;
      *(_DWORD *)(v2 + 340) = 4;
      KiInsertQueueDpc(v2, 0LL, 0LL, 0LL, 0);
    }
  }
}
