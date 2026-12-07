/*
 * XREFs of ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 * Callers:
 *     ?NotifyPositionAndSizeUpdateCompleted@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@@Z
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     ??4?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::FindViewInfo(RTL_SRWLOCK *a1, struct IUnknown *a2, __int64 *a3)
{
  KeyboardHosting::TextUIViewInfo **Ptr; // rdi
  KeyboardHosting::TextUIViewInfo **v7; // rbx
  struct IUnknown *v8; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, a1);
  Ptr = (KeyboardHosting::TextUIViewInfo **)a1[1].Ptr;
  v7 = (KeyboardHosting::TextUIViewInfo **)a1[2].Ptr;
  while ( 1 )
  {
    if ( Ptr == v7 )
    {
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
      }
      return 2147943568LL;
    }
    if ( KeyboardHosting::TextUIViewInfo::IsValid(*Ptr) )
    {
      v8 = (struct IUnknown *)*((_QWORD *)*Ptr + 8);
      if ( v8 )
      {
        if ( SHIsSameObject(v8, a2) )
        {
          break;
        }
      }
    }
    Ptr += 2;
  }
  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::operator=(a3, Ptr);
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}
