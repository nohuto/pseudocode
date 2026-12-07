/*
 * XREFs of MiGetVaAge
 * Callers:
 *     MiActOnValidPte
 *     MiCountWslesInPageTableRange
 *     MiProcessWsInSwapFault
 *     MiResetAccessBitPteWorker
 *     MiUpdateWsleAge
 * Callees:
 *     MiPteHasShadow
 */

char __fastcall MiGetVaAge(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 *v3; // r8
  unsigned __int64 v4; // rdx
  _KPROCESS *v5; // rax
  unsigned __int64 v6; // r8
  unsigned __int64 KernelWaitTime; // rax

  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    return HIBYTE(*(_QWORD *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)) & 0xF;
  }
  v3 = (unsigned __int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v4 = *v3;
  if ( (unsigned __int64)v3 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v3 <= 0xFFFFF6FB7DBED7F8uLL
    && (v4 & 1) != 0
    && ((v4 & 0x20) == 0 || (v4 & 0x42) == 0) )
  {
    v5 = MiPteHasShadow();
    if ( v5 )
    {
      KernelWaitTime = v5[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v6 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v4 |= 0x20uLL;
        }
      }
    }
  }
  return (*(_QWORD *)(48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 46) & 7;
}
