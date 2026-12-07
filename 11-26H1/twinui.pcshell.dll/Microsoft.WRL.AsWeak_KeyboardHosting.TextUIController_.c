/*
 * XREFs of ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?InitializeViewCoordinators@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?OnChromeOffsetsChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?OnCommand@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnInputAppRequestedHide@TextUIController@KeyboardHosting@@QEAAJI_N@Z
 *     ?OnInputAppRequestedResize@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@@Z
 *     ?OnInputAppRequestedShow@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@UTextUIViewOptions@2@@Z
 *     ?OnPositionChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?QueueAnimationGapTask@TextUIController@KeyboardHosting@@AEAAJK@Z
 *     ?QueueSizeOrModeChangeTask@TextUIController@KeyboardHosting@@AEAAJXZ
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>(char *a1, void **a2)
{
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // r9
  int CanCastTo; // edi
  __int64 v8; // rdi
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  char *v11; // [rsp+68h] [rbp+38h] BYREF

  v11 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000038_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,ILightDismissNotification,IDWMStoryboardListener>::CanCastTo(
                  (Microsoft::WRL::FtmBase *)(a1 + 8),
                  v5,
                  (void **)&v11);
    a1 = v11;
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  if ( CanCastTo < 0 )
  {
    if ( a1 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 16LL))(a1);
    }
    return (unsigned int)CanCastTo;
  }
  v10 = 0LL;
  CanCastTo = (*(__int64 (__fastcall **)(char *, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v10);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( a1 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 16LL))(a1);
    }
    return (unsigned int)CanCastTo;
  }
  v8 = v10;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  v9 = 0LL;
  v11 = (char *)*a2;
  *a2 = (void *)v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( a1 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return 0LL;
}
