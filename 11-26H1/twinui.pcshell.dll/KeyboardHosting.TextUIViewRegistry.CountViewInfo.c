/*
 * XREFs of ?CountViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAIXZ
 * Callers:
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall KeyboardHosting::TextUIViewRegistry::CountViewInfo(RTL_SRWLOCK *this)
{
  __int64 v2; // rdi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this);
  v2 = ((char *)this[2].Ptr - (char *)this[1].Ptr) >> 4;
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return (unsigned int)v2;
}
