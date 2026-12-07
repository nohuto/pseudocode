/*
 * XREFs of ?FindFrameWrapper@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@AEAV?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     ?NotifyPositionAndSizeUpdateCompleted@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@@Z
 *     ?OnChromeOffsetsChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?OnCommand@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnPositionChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 *     _lambda_1d844c1b294b67527443dac0186bd23e_::operator()
 *     _lambda_ad4061d7950439cdef589e0141919a69_::operator()
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     ??4?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationFrameWrapper@@@Z
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::FindFrameWrapper(RTL_SRWLOCK *a1, __int64 a2, __int64 *a3)
{
  KeyboardHosting::TextUIViewInfo **Ptr; // rdi
  KeyboardHosting::TextUIViewInfo **v7; // rbx
  __int64 v8; // rcx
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
      v8 = *((_QWORD *)*Ptr + 8);
      if ( v8 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a2) )
        {
          break;
        }
      }
    }
    Ptr += 2;
  }
  wil::com_ptr_t<IApplicationFrameWrapper,wil::err_exception_policy>::operator=(a3, *((_QWORD *)*Ptr + 8));
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}
