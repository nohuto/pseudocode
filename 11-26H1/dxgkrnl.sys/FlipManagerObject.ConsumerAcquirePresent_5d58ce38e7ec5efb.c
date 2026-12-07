/*
 * XREFs of ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAXPEAPEAVCFlipPropertySet@@@Z
 * Callers:
 *     NtFlipObjectConsumerAcquirePresent
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerAcquirePresent@CFlipManager@@QEAAJIIPEAPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RtlCopyToUser
 */

__int64 __fastcall FlipManagerObject::ConsumerAcquirePresent(
        FlipManagerObject *this,
        unsigned int a2,
        int a3,
        void *a4,
        struct CFlipPropertySet **a5)
{
  CFlipManager *v8; // r12
  unsigned __int64 *v9; // rsi
  int v10; // edi
  volatile void *Source; // [rsp+30h] [rbp-48h] BYREF

  Source = 0LL;
  v8 = (FlipManagerObject *)((char *)this + 32);
  v9 = (unsigned __int64 *)((char *)this + 40);
  v10 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v10 >= 0 )
  {
    v10 = CFlipManager::ConsumerAcquirePresent(v8, a2, a3, (void **)&Source, a5);
    if ( v10 >= 0 && a2 )
    {
      RtlCopyToUser(a4, Source, a2);
    }
    CPushLock::ReleaseLock(v9);
  }
  return (unsigned int)v10;
}
