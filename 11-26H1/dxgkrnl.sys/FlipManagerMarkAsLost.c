/*
 * XREFs of ?FlipManagerMarkAsLost@@YAXPEAVCFlipManagerToken@@@Z
 * Callers:
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall FlipManagerMarkAsLost(struct CFlipManagerToken *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi

  v1 = *((_QWORD *)a1 + 11);
  v2 = *((_QWORD *)a1 + 12);
  CPushLock::AcquireLockExclusive((PULONG_PTR)(v1 + 40));
  CFlipManager::MarkAsLost(v1 + 32, -1073741823, 24, v2);
  CPushLock::ReleaseLock((PULONG_PTR)(v1 + 40));
}
