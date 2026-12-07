/*
 * XREFs of ?ContainsView@TextUIViewRegistry@KeyboardHosting@@QEAA_NPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall KeyboardHosting::TextUIViewRegistry::ContainsView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  char *Ptr; // rdi
  char *v5; // rbx
  struct IUnknown *v6; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this);
  Ptr = (char *)this[1].Ptr;
  v5 = (char *)this[2].Ptr;
  while ( 1 )
  {
    if ( Ptr == v5 )
    {
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
      }
      return 0;
    }
    v6 = *(struct IUnknown **)(*(_QWORD *)Ptr + 56LL);
    if ( v6 )
    {
      if ( SHIsSameObject(v6, a2) )
      {
        break;
      }
    }
    Ptr += 16;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 1;
}
