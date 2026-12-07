/*
 * XREFs of MiPromoteVirtualizationFault
 * Callers:
 *     MiAllocateWsle
 *     MiValidVirtualizationFault
 * Callees:
 *     MiOkToSetPteDirtyForNotValidFault
 *     MiRewritePteWithLockBit
 *     MiValidWriteFaultProcess
 *     MiWriteValidPteNewProtection
 */

unsigned __int64 __fastcall MiPromoteVirtualizationFault(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // rbx

  v5 = a5;
  if ( _bittest((const signed __int32 *)(a2 + 56), 9u)
    && (a5 & 0x40) == 0
    && (a5 & 2) == 0
    && (a5 & 0x200) == 0
    && (a5 & 0x800) != 0
    && MiOkToSetPteDirtyForNotValidFault(a5, a3) )
  {
    MiValidWriteFaultProcess(a1, a5);
    v5 = a5 | 0x42;
    if ( a3 == (__int64)(a4 << 25) >> 16 )
    {
      MiWriteValidPteNewProtection(a4, v5);
    }
    else
    {
      MiRewritePteWithLockBit(a1, 0LL, a4, v5);
    }
  }
  return v5;
}
