/*
 * XREFs of ?OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x1803B2C54
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18010CDF0 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801B6C98 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?TryComplete@NavigateAsyncStateMachine@@QEAA_NXZ @ 0x1803B96A0 (-TryComplete@NavigateAsyncStateMachine@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803B9DC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CProperTreeHost::OnNavigateAsyncComplete(CProperTreeHost *this)
{
  NavigateAsyncStateMachine *v2; // rcx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rdi
  bool v5; // r14
  void *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // r8
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  int v10; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItem *v11; // [rsp+50h] [rbp-20h] BYREF
  void *v12; // [rsp+58h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl);
  v2 = (NavigateAsyncStateMachine *)*((_QWORD *)this + 82);
  if ( v2 && NavigateAsyncStateMachine::TryComplete(v2) )
  {
    v3 = *((_QWORD *)this + 82);
    v4 = (std::_Ref_count_base *)*((_QWORD *)this + 83);
    *((_QWORD *)this + 82) = 0LL;
    *((_QWORD *)this + 83) = 0LL;
    if ( !*((_QWORD *)this + 52) || !*(_BYTE *)(v3 + 44) )
      goto LABEL_25;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( (int)CProperTreeHost::_GetSelectedItem(this, &v11) < 0 )
    {
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
LABEL_25:
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      return;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v3 + 24), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v10 = 0;
      if ( ((int (__fastcall *)(struct IShellItem *, void *, __int64, int *))v11->lpVtbl->Compare)(
             v11,
             ppv,
             0x10000000LL,
             &v10) >= 0
        && !v10 )
      {
        goto LABEL_15;
      }
      if ( !*(_BYTE *)(v3 + 46) || !*(_QWORD *)(v3 + 32) )
        goto LABEL_20;
      v5 = 0;
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v3 + 32), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12) >= 0
        && ((int (__fastcall *)(struct IShellItem *, void *, __int64, int *))v11->lpVtbl->Compare)(
             v11,
             v12,
             0x10000000LL,
             &v10) >= 0 )
      {
        v5 = v10 == 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      if ( v5 )
      {
LABEL_15:
        v6 = v11;
      }
      else
      {
LABEL_20:
        if ( !*(_BYTE *)(v3 + 45) )
          goto LABEL_23;
        if ( *(_DWORD *)(v3 + 40) )
        {
          v7 = 1LL;
          v8 = 1LL;
        }
        else
        {
          v8 = 16LL;
          v7 = 16LL;
        }
        if ( (*(int (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)this + 52) + 88LL))(
               *((_QWORD *)this + 52),
               ppv,
               v8,
               v7) < 0 )
          goto LABEL_23;
        v6 = ppv;
      }
      (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 52) + 128LL))(*((_QWORD *)this + 52), v6);
    }
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_24;
  }
}
