/*
 * XREFs of KiArmForceParkDutyCyclingForLocalReadyQueue
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callees:
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiInsertQueueDpc
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall KiArmForceParkDutyCyclingForLocalReadyQueue(_QWORD *a1)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // rbx
  _QWORD *v4; // rdx
  bool v5; // zf
  __int64 v6; // rcx
  volatile __int64 *v7; // rcx
  unsigned __int8 v8; // al
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+28h] BYREF

  v1 = a1[4334];
  if ( !*(_DWORD *)(v1 + 336) )
  {
    v3 = a1[4577];
    if ( v3 )
    {
      v9 = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        *((_QWORD *)&v9 + 1) = v3;
        *(_QWORD *)&v9 = 0LL;
        v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v3, (__int64)&v9);
        if ( v4 )
        {
          KxWaitForLockOwnerShip((__int64)&v9, v4);
        }
      }
      else
      {
        v10 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v10);
          }
          while ( *(_QWORD *)v3 );
        }
      }
      v5 = (KiVelocityFlags & 0x200000) == 0;
      *(_QWORD *)(v3 + 1768) |= a1[25];
      if ( v5 )
      {
        _InterlockedAnd64((volatile signed __int64 *)v3, 0LL);
      }
      else
      {
        _m_prefetchw(&v9);
        v6 = v9;
        if ( (_QWORD)v9 )
        {
          goto LABEL_10;
        }
        if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v9 + 1), 0LL, (signed __int64)&v9) != &v9 )
        {
          v6 = KxWaitForLockChainValid((__int64 *)&v9);
LABEL_10:
          *(_QWORD *)&v9 = 0LL;
          v7 = (volatile __int64 *)(v6 + 8);
          v8 = BYTE8(v9);
          if ( ((v8 ^ (unsigned __int8)_InterlockedExchange64(v7, *((__int64 *)&v9 + 1))) & 4) != 0 )
          {
            KeWakeAddressAll((unsigned __int64)v7);
          }
        }
      }
    }
    *(_DWORD *)(v1 + 336) = 1;
    *(_DWORD *)(v1 + 340) = 1;
    KiInsertQueueDpc(v1, 0LL, 0LL, 0LL, 0);
  }
}
