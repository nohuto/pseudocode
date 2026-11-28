/*
 * XREFs of ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x180330B10
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1803C76C1 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_ResumeCoro$1_--.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::catch$79 @ 0x1803C7E99 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C7E99.c)
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x1801E5174 (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 *     ??1exception_ptr@std@@QEAA@XZ @ 0x1801E5FC4 (--1exception_ptr@std@@QEAA@XZ.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1801F0230 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 *     ??4exception_ptr@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802D25BC (--4exception_ptr@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1802D3080 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 *     ??0slim_lock_guard@winrt@@QEAA@AEAUslim_mutex@1@@Z @ 0x180325144 (--0slim_lock_guard@winrt@@QEAA@AEAUslim_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>::unhandled_exception(
        __int64 a1)
{
  _QWORD *v2; // rax
  std::exception_ptr *v3; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+10h] BYREF

  winrt::slim_lock_guard::slim_lock_guard((winrt::slim_lock_guard *)&SRWLock, (RTL_SRWLOCK *)(a1 + 72));
  v2 = std::current_exception(v4);
  std::exception_ptr::operator=((void *)(a1 + 56), v2);
  std::exception_ptr::~exception_ptr((std::exception_ptr *)v4);
  v3 = std::exception_ptr::exception_ptr((std::exception_ptr *)v4, (const struct std::exception_ptr *)(a1 + 56));
  try
  {
    std::rethrow_exception(v3);
  }
  catch ( winrt::hresult_canceled )
  {
    *(_DWORD *)(a1 + 96) = 2;
  }
  catch ( ... )
  {
    *(_DWORD *)(a1 + 96) = 3;
  }
  ReleaseSRWLockExclusive_0(SRWLock);
}
