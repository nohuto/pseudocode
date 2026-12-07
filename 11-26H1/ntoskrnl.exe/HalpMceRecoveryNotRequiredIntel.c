/*
 * XREFs of HalpMceRecoveryNotRequiredIntel
 * Callers:
 *     HalpMceRecoveryNotRequired
 * Callees:
 *     HalpMemoryErrorDeferredRecovery
 */

char __fastcall HalpMceRecoveryNotRequiredIntel(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rax
  __int64 v4; // rcx

  v1 = a1[5];
  v3 = v1 >> 62;
  if ( (v1 & 0x4000000000000000LL) == 0 || HalpMcaOverflowRecoverySupported )
  {
    if ( (v1 & 0xEFC0) == 0xC0
      || (LOBYTE(v3) = 0, (v1 & 0xEF00) == 0x100)
      && (LOBYTE(v3) = v1 & 3, (v1 & 3) == 2)
      && (LOBYTE(v3) = (unsigned __int8)v1 >> 4, (unsigned __int8)v1 >> 4 == 7) )
    {
      LOBYTE(v3) = 0;
      if ( (v1 & 0xC00000000000000LL) == 0xC00000000000000LL )
      {
        v4 = a1[7];
        v3 = a1[7] & 0x1C0LL;
        if ( v3 == 128 )
        {
          LOBYTE(v3) = HalpMemoryErrorDeferredRecovery(
                         HalpMcaPhysicalAddressMask & a1[6] & ~((1LL << v4) - 1),
                         0,
                         0LL,
                         0LL,
                         0,
                         v1,
                         0,
                         1,
                         0);
        }
      }
    }
  }
  return v3;
}
