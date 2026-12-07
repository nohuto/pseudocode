/*
 * XREFs of ?FlipManagerGetTracingIdFromToken@@YAIPEAVCFlipManagerToken@@@Z
 * Callers:
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerGetTracingIdFromToken(struct CFlipManagerToken *a1)
{
  __int64 v1; // rdi
  unsigned int TracingId; // ebx

  v1 = *((_QWORD *)a1 + 11);
  TracingId = 0;
  if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)(v1 + 40)) >= 0 )
  {
    TracingId = CFlipManager::GetTracingId((CFlipManager *)(v1 + 32));
    CPushLock::ReleaseLock((PULONG_PTR)(v1 + 40));
  }
  return TracingId;
}
