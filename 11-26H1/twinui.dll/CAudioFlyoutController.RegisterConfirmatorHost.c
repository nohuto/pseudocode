/*
 * XREFs of ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ
 * Callers:
 *     ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z
 *     ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIHardwareConfirmatorHost@HardwareConfirmator@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIHardwareConfirmatorHost@HardwareConfirmator@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Callback@U?$IEventHandler@_N@Foundation@Windows@@V_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@01@$$QEAV_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioFlyoutController::RegisterConfirmatorHost(
        CAudioFlyoutController *this,
        const unsigned __int16 *a2)
{
  __int64 *v3; // r14
  __int64 *v4; // rax
  int Service; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, char *); // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  void **v12; // r9
  __int128 v13; // [rsp+20h] [rbp-58h] BYREF
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  HSTRING v15[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = (__int64 *)((char *)this + 240);
  if ( !*((_QWORD *)this + 30) )
  {
    v4 = (__int64 *)Windows::Internal::StringReference::StringReference(v15, (const unsigned __int16 (*)[61])a2);
    Service = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::HardwareConfirmator::IHardwareConfirmatorHost>>(
                *v4,
                v3);
    if ( Service < 0 )
    {
      v6 = 251LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)Service);
      return (unsigned int)Service;
    }
    v8 = *v3;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)*v3 + 144LL);
    *(_QWORD *)&v13 = CAudioFlyoutController::OnControlInteractedWith;
    DWORD2(v13) = 0;
    v14 = v13;
    *(_QWORD *)&v13 = this;
    v10 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_(
            (HSTRING_HEADER *)v15,
            (HSTRING_HEADER *)&v13,
            &v14);
    Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<bool>,_lambda_40faed0f44fdb2c9089c4360c769fbf7_>(
      (__int64 *)&v13,
      v10);
    Service = v9(v8, v13, (char *)this + 256);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( Service < 0 )
    {
      v6 = 254LL;
      goto LABEL_4;
    }
    LOBYTE(v11) = *((_BYTE *)this + 160);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v3 + 128LL))(*v3, v11);
  }
  v12 = (void **)((char *)this + 248);
  if ( !*((_QWORD *)this + 31) )
  {
    *v12 = 0LL;
    Service = IUnknown_QueryService(
                *((IUnknown **)this + 2),
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                v12);
    if ( Service < 0 )
    {
      v6 = 262LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
