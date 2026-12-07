/*
 * XREFs of KxWaitForLockOwnerShipWithIrql
 * Callers:
 *     KiAcquireQueuedSpinLockInstrumented
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KxWaitForLockOwnerShipWithIrql(__int64 a1, _QWORD *a2, unsigned __int8 *a3)
{
  __int64 v3; // rsi
  bool v5; // si
  unsigned int v7; // edi
  char v8; // r15
  signed __int64 v10; // rax
  signed __int64 v11; // rbp
  signed __int64 v12; // rtt
  unsigned __int64 v13; // rdx
  unsigned __int8 CurrentIrql; // bp
  __int128 v15; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h]

  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v3 | 1;
  v5 = (v3 & 4) != 0;
  v16 = 0LL;
  BYTE1(v16) = v5;
  *a2 = a1;
  v15 = 0LL;
  if ( a3 )
  {
    v13 = *a3;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != (_BYTE)v13 )
    {
      __writecr8(v13);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
    }
    *a3 = CurrentIrql;
    _enable();
  }
  v7 = 0;
  v8 = 0;
  do
  {
    if ( (++v7 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      ++v8;
      LOBYTE(v16) = 0;
      if ( (KiVelocityFlags & 0x10000) != 0 && KeCanUseHaltOnAddress() && (v8 & 7) == 0 )
      {
        v10 = *(_QWORD *)(a1 + 8);
        for ( LOBYTE(v16) = 1; (v10 & 1) != 0; *((_QWORD *)&v15 + 1) = v10 )
        {
          if ( v5 )
          {
            v11 = v10 & 0xFFFFFFFFFFFFFFFBuLL;
          }
          else
          {
            v11 = v10 | 4;
          }
          v12 = v10;
          v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v11, v10);
          if ( v12 == v10 )
          {
            do
            {
              *((_QWORD *)&v15 + 1) = v11;
              KiHaltOnAddress(a1 + 8, (_QWORD *)&v15 + 1, 8LL);
              v10 = *(_QWORD *)(a1 + 8);
            }
            while ( v10 == v11 );
          }
        }
      }
      else
      {
        HvlNotifyLongSpinWait(v7);
      }
    }
    else
    {
      _mm_pause();
    }
  }
  while ( (*(_QWORD *)(a1 + 8) & 1) != 0 );
  return v7;
}
