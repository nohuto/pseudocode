/*
 * XREFs of ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18046D2A0
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x18046BA70 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_qd @ 0x1801FDC90 (WPP_SF_qd.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x1803D5708 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
        CDataTransferBrokerCallbacks *this,
        struct IHostedApplicationFrameWindow *a2,
        IUnknown *a3)
{
  __int64 *v6; // rax
  int v7; // esi
  int v9; // [rsp+20h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+48h] BYREF

  v11 = 0LL;
  punk = (IUnknown *)&v11;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&punk);
  v7 = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         (Microsoft::WRL::Details::WeakReferenceImpl **)v6);
  if ( v7 >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v7 = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **))a2)(
           a2,
           &GUID_c8714c20_28b9_4b6c_9ca5_a06b312eb6df,
           &punk);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, Microsoft::WRL::Details::WeakReferenceImpl *))punk->__vftable[5].AddRef)(
             punk,
             v11);
      if ( v7 >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(&v10);
        v7 = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, __int64 *))a2)(
               a2,
               &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
               &v10);
        if ( v7 >= 0 )
        {
          v12 = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))a3->__vftable[14].AddRef)(a3, v12);
            if ( v7 >= 0 )
            {
              IUnknown_SetSite(punk, a3);
              ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->__vftable[4].AddRef)(punk, 0LL, 0LL);
            }
          }
        }
        Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(&v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v9 = v7;
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, &WPP_2e2a94130b8ef7ddde05ffa2914a8f19_Traceguids, this, v9);
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v11);
  return (unsigned int)v7;
}
