/*
 * XREFs of ?FlipManagerConsumerIFlipTokenSubmitted@@YAJPEAVCFlipManagerToken@@@Z
 * Callers:
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerIFlipTokenSubmitted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerConsumerIFlipTokenSubmitted(struct CFlipManagerToken *a1)
{
  __int64 v1; // rsi
  int v3; // ebx

  v1 = *((_QWORD *)a1 + 11);
  v3 = CPushLock::AcquireLockExclusive((PULONG_PTR)(v1 + 40));
  if ( v3 >= 0 )
  {
    CFlipManager::ConsumerIFlipTokenSubmitted((CFlipManager::PresentHistory **)(v1 + 32), a1);
    CPushLock::ReleaseLock((PULONG_PTR)(v1 + 40));
  }
  return (unsigned int)v3;
}
