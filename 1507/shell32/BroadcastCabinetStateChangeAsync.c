/*
 * XREFs of BroadcastCabinetStateChangeAsync @ 0x1804FBEF4
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180497EF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1804FBE80 (BroadcastAdvancedSettingChangeAsync.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18007CADC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 BroadcastCabinetStateChangeAsync()
{
  HWND Window; // rax
  void *v1; // rdi
  DWORD CurrentThreadId; // esi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  Window = FindWindowExW(0LL, 0LL, L"Progman", 0LL);
  if ( Window )
    PostMessageW(Window, 0x111u, 0xA220uLL, 0LL);
  v1 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v3 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v3);
    v1 = v4;
    *v4 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_930edd20f66f4134ded0e4c4127cfbbc_>::`vftable';
  }
  v6 = v1;
  Windows::Internal::ComTaskPool::RunTask(1u, 2u, CurrentThreadId, 0, (struct Windows::Internal::IComPoolTask *)v1, 0LL);
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v6);
}
