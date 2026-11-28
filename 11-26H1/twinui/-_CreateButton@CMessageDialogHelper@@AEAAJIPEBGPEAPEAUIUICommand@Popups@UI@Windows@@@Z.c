/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801399E8
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18012D240 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800AB2E4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801299CC (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??$AsWeak@UIFileSavePickerEventSink@@@WRL@Microsoft@@YAJPEAUIFileSavePickerEventSink@@PEAVWeakRef@01@@Z @ 0x180129D0C (--$AsWeak@UIFileSavePickerEventSink@@@WRL@Microsoft@@YAJPEAUIFileSavePickerEventSink@@PEAVWeakRe.c)
 *     ??$Make@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@V_lambda_48f03e61741d85dde7999758d1807eca_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_48f03e61741d85dde7999758d1807eca_@@@Z @ 0x180129FBC (--$Make@U-$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e6174.c)
 *     ??0_lambda_48f03e61741d85dde7999758d1807eca_@@QEAA@AEBVWeakRef@WRL@Microsoft@@PEAVCMessageDialogHelper@@@Z @ 0x18012C0A4 (--0_lambda_48f03e61741d85dde7999758d1807eca_@@QEAA@AEBVWeakRef@WRL@Microsoft@@PEAVCMessageDialog.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        LONG a2,
        const WCHAR *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  __int64 *v7; // rax
  int v8; // ebx
  _lambda_48f03e61741d85dde7999758d1807eca_ *v9; // rax
  __int64 *v10; // rax
  volatile int *v11; // rdx
  const WCHAR *v12; // rdi
  void *v13; // rcx
  unsigned int v14; // r8d
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID); // rsi
  HSTRING_HEADER *v17; // rax
  struct Windows::UI::Popups::IUICommand *v18; // rax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::UI::Popups::IUICommand *v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v23[2]; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h]

  v23[0] = a3;
  *a4 = 0LL;
  v22 = 0LL;
  ppv = &v22;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppv);
  v8 = Microsoft::WRL::AsWeak<IFileSavePickerEventSink>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, v7);
  if ( v8 >= 0 )
  {
    v9 = _lambda_48f03e61741d85dde7999758d1807eca_::_lambda_48f03e61741d85dde7999758d1807eca_(
           (_lambda_48f03e61741d85dde7999758d1807eca_ *)&propvar,
           (const struct Microsoft::WRL::WeakRef *)&v22,
           this);
    v10 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_48f03e61741d85dde7999758d1807eca_,-1,Windows::UI::Popups::IUICommand *>,_lambda_48f03e61741d85dde7999758d1807eca_>(
            (__int64 *)&ppv,
            v9);
    v12 = (const WCHAR *)*v10;
    v23[1] = (const WCHAR *)*v10;
    *v10 = 0LL;
    v13 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        (__int64)v13,
        v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&propvar);
    v21 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)&propvar,
      L"Windows.UI.Popups.UICommand",
      0x1Cu,
      0x1Bu);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v25,
           (__int64 *)&v21);
    if ( v8 >= 0 )
    {
      v15 = (__int64)v21;
      v16 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v21 + 56LL);
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&propvar, v23, v14);
      v8 = v16(v15, v17[1].Reserved.Reserved1);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, const WCHAR *))(*(_QWORD *)v21 + 72LL))(
               v21,
               v12);
        if ( v8 >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          propvar.vt = 19;
          propvar.lVal = a2;
          v8 = PropVariantToWinRTPropertyValue(&propvar, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v21 + 88LL))(
                   v21,
                   ppv);
            if ( v8 >= 0 )
            {
              v18 = v21;
              v21 = 0LL;
              *a4 = v18;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    if ( v12 )
      (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  return (unsigned int)v8;
}
