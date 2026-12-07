/*
 * XREFs of MiLockPte
 * Callers:
 *     MiRewritePteWithLockBit
 *     MiWalkPageTablesPrepareToDescend
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiLockPte(unsigned __int64 a1, char a2)
{
  unsigned __int64 v2; // r8
  unsigned int v5; // esi
  int v6; // ebx
  signed __int64 v7; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v10; // rcx
  signed __int64 v11; // rax

  v2 = *(_QWORD *)a1;
  v5 = 0;
  if ( a1 >= 0xFFFFF6FB7DBED000uLL
    && a1 <= 0xFFFFF6FB7DBED7F8uLL
    && (v2 & 1) != 0
    && ((v2 & 0x20) == 0 || (v2 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v10 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
        if ( (v10 & 0x20) != 0 )
        {
          v2 |= 0x20uLL;
        }
        if ( (v10 & 0x42) != 0 )
        {
          v2 |= 0x42uLL;
        }
      }
    }
  }
  v6 = a2 & 1;
  while ( (v2 & 1) != 0 )
  {
    if ( (v2 & 0x1000000000000000LL) != 0 )
    {
      if ( v6 )
      {
        return 0LL;
      }
      if ( ((v2 >> 60) & 2) != 0 )
      {
        do
        {
          if ( (++v5 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v5);
          }
          else
          {
            _mm_pause();
          }
          v2 = *(_QWORD *)a1;
        }
        while ( (*(_QWORD *)a1 & 0x1000000000000000LL) != 0 );
      }
      else
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v2 | 0x2000000000000000LL, v2);
        if ( v2 == v11 )
        {
          v2 |= 0x2000000000000000uLL;
        }
        else
        {
          v2 = v11;
        }
      }
    }
    else
    {
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      v7 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)a1,
             v2 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
             v2);
      if ( v2 == v7 )
      {
        return 1LL;
      }
      if ( v6 )
      {
        return 0LL;
      }
      v2 = v7;
    }
  }
  return 0LL;
}
