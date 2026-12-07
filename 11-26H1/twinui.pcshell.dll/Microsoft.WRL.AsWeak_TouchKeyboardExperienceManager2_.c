/*
 * XREFs of ??$AsWeak@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager2@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?NotifyInputAppPropertyChanged@TouchKeyboardExperienceManager2@@UEAAJPEAUHSTRING__@@0@Z
 *     ?OnConnectedStandbyChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UITouchKeyboardExperienceManager@@UITextInputHostInfoProvider@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager2>(__int64 a1, __int64 *a2)
{
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // r9
  int CanCastTo; // edi
  __int64 v8; // rdi
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v11 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000038_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::CanCastTo(
                  a1 + 8,
                  v5,
                  (__int64)&v11);
    a1 = v11;
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  if ( CanCastTo < 0 )
  {
    if ( a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    }
    return (unsigned int)CanCastTo;
  }
  v10 = 0LL;
  CanCastTo = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v10);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    }
    return (unsigned int)CanCastTo;
  }
  v8 = v10;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  v9 = 0LL;
  v11 = *a2;
  *a2 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return 0LL;
}
