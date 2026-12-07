/*
 * XREFs of MiWaitForPageWriteCompletion
 * Callers:
 *     MiFlushSubsection
 *     MiPurgeCandidate
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForGate
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiWaitForPageWriteCompletion(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+2Ch] [rbp-2Ch]
  int v12; // [rsp+34h] [rbp-24h]
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  v13 = 393479LL;
  v9 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v10 = 8;
  v14[1] = v14;
  v14[0] = v14;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a2 + 72));
  v9 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = &v9;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 72));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(a3, a4);
  return KeWaitForGate(&v13, 18LL);
}
