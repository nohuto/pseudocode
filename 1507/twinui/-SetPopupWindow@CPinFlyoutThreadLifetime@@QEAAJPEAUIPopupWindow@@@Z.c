/*
 * XREFs of ?SetPopupWindow@CPinFlyoutThreadLifetime@@QEAAJPEAUIPopupWindow@@@Z @ 0x1804E70F4
 * Callers:
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801C4604 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@Z @ 0x1804E5C54 (--$Callback@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@WRL@Microsoft@@YA-.c)
 */

__int64 __fastcall CPinFlyoutThreadLifetime::SetPopupWindow(CPinFlyoutThreadLifetime *this, struct IPopupWindow *a2)
{
  __int64 v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // ebx
  CEdgeUiInput *v8; // rbx
  volatile int *v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  CEdgeUiInput *v12; // [rsp+60h] [rbp+30h] BYREF
  CEdgeUiInput *v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v4 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v5);
    v6[2] = this;
    *v6 = &Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_b6685ba39b77e47c08b50bc8f03bff9f_,1>::`vftable';
    v4 = (__int64)v6;
  }
  v11 = v4;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)a2 + 168LL))(a2, v4);
    if ( v7 >= 0 )
    {
      if ( this )
        v8 = (CPinFlyoutThreadLifetime *)((char *)this + 16);
      else
        v8 = 0LL;
      v12 = v8;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v12);
      v13 = v8;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v13);
      Microsoft::WRL::Callback<IPopupEventHandler,_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_>(&v14, &v13);
      if ( v14 )
        v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)a2 + 320LL))(a2, v14);
      else
        v7 = -2147024882;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12, v9);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v7;
}
