/*
 * XREFs of HalpMceRecoveryNotRequired
 * Callers:
 *     HalpMceRecovery
 * Callees:
 *     HalpMceRecoveryNotRequiredIntel
 *     HalpMemoryErrorDeferredRecovery
 */

char __fastcall HalpMceRecoveryNotRequired(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  char v3; // al
  __int64 v4; // rcx

  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    LOBYTE(v1) = HalpMceRecoveryNotRequiredIntel((_QWORD *)a1);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 40);
    v1 = v2 >> 62;
    if ( (v2 & 0x4000000000000000LL) == 0 || HalpMcaOverflowRecoverySupported )
    {
      v1 = v2 >> 58;
      if ( (v2 & 0x400000000000000LL) != 0 )
      {
        v3 = 0;
        v4 = *(_QWORD *)(a1 + 48);
        if ( HalpMcaScalableRasSupported )
        {
          v3 = (v2 & 0x100000000000LL) != 0;
        }
        LOBYTE(v1) = HalpMemoryErrorDeferredRecovery(v4, 0, 0LL, 0LL, 0, v2, 0, 1, v3);
      }
    }
  }
  return v1;
}
