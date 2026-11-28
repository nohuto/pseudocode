/*
 * XREFs of ?LockShared@ObjectWithSrwLock@@IEAA?AVCAutoSRWSharedLock@@XZ @ 0x1804F8DD4
 * Callers:
 *     ?get_NextChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z @ 0x1804FE4D0 (-get_NextChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEA.c)
 *     ?get_PrevChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z @ 0x1804FE540 (-get_PrevChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEA.c)
 * Callees:
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1801BD1A0 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

CAutoSRWSharedLock *__fastcall ObjectWithSrwLock::LockShared(RTL_SRWLOCK *a1, CAutoSRWSharedLock *a2)
{
  CAutoSRWSharedLock::CAutoSRWSharedLock(a2, a1);
  return a2;
}
