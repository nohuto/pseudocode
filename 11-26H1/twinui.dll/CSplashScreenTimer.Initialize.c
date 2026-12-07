/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::Initialize(
        CSplashScreenTimer *this,
        struct ISplashScreen *a2,
        __int64 (__fastcall ***a3)(struct ISplashScreenUI *, GUID *, ULONGLONG))
{
  ULONGLONG Ptr; // r14
  __int64 (__fastcall *v7)(struct ISplashScreenUI *, GUID *, ULONGLONG); // rdi
  signed int Error; // ebx
  __int64 v9; // rax
  volatile int *v10; // rdx
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SplashScreen_Activation_Start,
      (__int64)a3,
      1u,
      &v12);
  }
  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 24,
    &v12);
  Ptr = v12.Ptr;
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)v12.Ptr, (__int64)a2);
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
         L"GhostMinLifetimeDurationMs",
         (unsigned int *)this + 27) < 0 )
  {
    *((_DWORD *)this + 27) = 1000;
  }
  if ( !a3
    || (v7 = **a3,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(Ptr + 8)),
        Error = v7((struct ISplashScreenUI *)a3, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, Ptr + 8),
        Error >= 0) )
  {
    v9 = SHCreateWorkerWindowW((__int64)CSplashScreenTimer::s_WndProc, 0LL, 0LL, 0LL, 0LL, (__int64)this - 16);
    *((_QWORD *)this + 11) = v9;
    if ( v9 )
    {
      Error = 0;
LABEL_10:
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CSplashScreenTimer *)((char *)this + 20), v10);
      goto LABEL_11;
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      goto LABEL_10;
    }
  }
LABEL_11:
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v12);
  return (unsigned int)Error;
}
