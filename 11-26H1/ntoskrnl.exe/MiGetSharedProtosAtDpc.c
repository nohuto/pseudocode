/*
 * XREFs of MiGetSharedProtosAtDpc
 * Callers:
 *     MiDecommitHandleProtoFormatPte
 *     MiGetSharedProtos
 *     MiProtoFaultLog
 *     MmCheckCachedPageStates
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiLocateSessionProtosInSubsection
 */

__int64 __fastcall MiGetSharedProtosAtDpc(__int64 a1, unsigned int a2, __int64 a3)
{
  LONG *v3; // rdi
  __int64 SessionProtosInSubsection; // rbx

  v3 = (LONG *)(a1 + 72);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
  SessionProtosInSubsection = MiLocateSessionProtosInSubsection(a3, a2);
  ExReleaseSpinLockSharedFromDpcLevel(v3);
  return SessionProtosInSubsection;
}
