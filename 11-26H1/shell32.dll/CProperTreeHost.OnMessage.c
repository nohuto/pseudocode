/*
 * XREFs of ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     ?OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CProperTreeHost::OnMessage(
        CProperTreeHost *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  unsigned int v7; // esi
  char v9; // di
  int (__fastcall ***v10)(_QWORD, GUID *, struct IShellItem **); // rcx
  HWND v12; // rcx
  struct IShellItem *v13; // [rsp+40h] [rbp-48h] BYREF

  v7 = (unsigned int)a2;
  if ( *((_BYTE *)this + 424) )
  {
    return DirectUI::HWNDHost::OnMessage((__int64)this, v7, a3, a4, (__int64)a5);
  }
  if ( (_DWORD)a2 == 2 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 52), 0LL);
    return DirectUI::HWNDHost::OnMessage((__int64)this, v7, a3, a4, (__int64)a5);
  }
  if ( (_DWORD)a2 == 21 || (_DWORD)a2 == 26 )
  {
    goto LABEL_8;
  }
  if ( (_DWORD)a2 != 78 )
  {
    switch ( (_DWORD)a2 )
    {
      case 0x111:
        if ( (_WORD)a3 == 0xA026 )
        {
          v13 = 0LL;
          if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, a2, (void **)&v13) >= 0 )
          {
            CProperTreeHost::_ExpandItemInTree(this, v13, 3LL);
            ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
          }
          return 1;
        }
        break;
      case 0x311:
        goto LABEL_8;
      case 0x31A:
        if ( *((_QWORD *)this + 52) )
        {
          CProperTreeHost::_SetColors(this);
          v12 = (HWND)*((_QWORD *)this + 50);
          if ( v12 )
          {
            RedrawWindow(v12, 0LL, 0LL, 0x85u);
          }
        }
        return DirectUI::HWNDHost::OnMessage((__int64)this, v7, a3, a4, (__int64)a5);
      case 0x8001:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
        {
          CProperTreeHost::NavigateToAsyncComplete(this);
          return 1;
        }
        break;
      default:
        if ( (_DWORD)a2 == 32770
          && wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
        {
          CProperTreeHost::OnNavigateAsyncComplete(this);
          return 1;
        }
        break;
    }
    return DirectUI::HWNDHost::OnMessage((__int64)this, v7, a3, a4, (__int64)a5);
  }
  if ( *(_DWORD *)(a4 + 16) == -7 )
  {
    DirectUI::HWNDHost::SetKeyFocus(this);
  }
LABEL_8:
  if ( !*((_QWORD *)this + 52) )
  {
    return DirectUI::HWNDHost::OnMessage((__int64)this, v7, a3, a4, (__int64)a5);
  }
  v9 = 0;
  CProperTreeHost::_RefreshCompColorSetting(this);
  v10 = (int (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 52);
  v13 = 0LL;
  if ( (**v10)(v10, &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497, &v13) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItem *, _QWORD, _QWORD, __int64, __int64, __int64 *))v13->lpVtbl->BindToHandler)(
      v13,
      *((_QWORD *)this + 50),
      v7,
      a3,
      a4,
      a5);
    v9 = 1;
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
  }
  if ( v7 == 26 )
  {
    CProperTreeHost::_SetColors(this);
  }
  if ( !v9 )
  {
    return DirectUI::HWNDHost::OnMessage((__int64)this, v7, a3, a4, (__int64)a5);
  }
  return v9;
}
