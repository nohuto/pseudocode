/*
 * XREFs of ?FlipManagerConsumerAdapterCleanupTokenDiscard@@YAJPEAUFlipManagerTokenObject@@@Z
 * Callers:
 *     ?DeleteAllFlipManagerTokens@CTokenManager@@IEAAXXZ
 *     DxgkCleanupPresentHistoryInternal
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 */

__int64 __fastcall FlipManagerConsumerAdapterCleanupTokenDiscard(unsigned __int64 *Object)
{
  int v2; // ebx
  CFlipManagerToken *v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // r15
  CFlipManagerToken *v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = FlipManagerTokenObject::LockForWrite(Object, &v7);
  if ( v2 >= 0 )
  {
    v3 = v7;
    v4 = *((_QWORD *)v7 + 11);
    v5 = *((_QWORD *)v7 + 12);
    v2 = CPushLock::AcquireLockExclusive((PULONG_PTR)(v4 + 40));
    if ( v2 >= 0 )
    {
      CFlipManager::MarkAsLost(v4 + 32, -1073741823, 23, v5);
      CPushLock::ReleaseLock((PULONG_PTR)(v4 + 40));
    }
    CFlipManagerToken::UnlockAndRelease(v3);
  }
  ObfDereferenceObject(Object);
  return (unsigned int)v2;
}
