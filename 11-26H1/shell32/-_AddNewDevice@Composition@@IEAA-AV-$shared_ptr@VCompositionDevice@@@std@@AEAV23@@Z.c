/*
 * XREFs of ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x180512800
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800F1800 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800EFD24 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015F698 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18019EBC4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x1801D7E24 (-DeviceRemoved@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Inte.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@V?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@$$QEAV21@@Z @ 0x180512294 (--$_Emplace_reallocate@V-$weak_ptr@VCompositionDevice@@@std@@@-$vector@V-$weak_ptr@VCompositionD.c)
 *     winrt::impl::make_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___ @ 0x180512408 (winrt--impl--make_delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composit.c)
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x180512D28 (-lock@-$weak_ptr@VCompositionDevice@@@std@@QEBA-AV-$shared_ptr@VCompositionDevice@@@2@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Composition::_AddNewDevice(__int64 a1, __int64 a2, __int64 ***a3)
{
  __int64 v6; // r14
  __int64 v7; // r12
  std::_Ref_count_base *v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  __int64 **v11; // rsi
  volatile signed __int32 *v12; // rax
  std::_Ref_count_base *v13; // rcx
  volatile signed __int32 *v14; // rax
  __int64 **v15; // rcx
  __int64 ***v16; // rdx
  std::_Ref_count_base *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-60h] BYREF
  _RTL_CRITICAL_SECTION *v20[2]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v21[24]; // [rsp+38h] [rbp-48h] BYREF
  std::_Ref_count_base **v22; // [rsp+50h] [rbp-30h]
  __int64 v23; // [rsp+58h] [rbp-28h] BYREF
  char v24[8]; // [rsp+60h] [rbp-20h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+68h] [rbp-18h] BYREF

  v20[0] = (_RTL_CRITICAL_SECTION *)a2;
  wil::EnterCriticalSection(v20, (_RTL_CRITICAL_SECTION *)(a1 + 32));
  v6 = *(_QWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 96);
  while ( v6 != v7 )
  {
    std::weak_ptr<CompositionDevice>::lock(v6, v25);
    v8 = v25[0];
    if ( v25[0] )
    {
      if ( *(__int64 **)v25[0] == **a3 )
      {
        v24[0] = 0;
        v9 = *((_QWORD *)v25[0] + 3);
        *(_DWORD *)v21 = 0;
        *(_OWORD *)&v21[8] = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 48LL))(v9, v24);
        winrt::check_hresult((int *)&v19, v10, (__int64)v21);
        if ( v24[0] )
        {
          *(_QWORD *)a2 = v8;
          *(std::_Ref_count_base **)(a2 + 8) = v25[1];
          goto LABEL_26;
        }
      }
    }
    if ( v25[1] )
      std::_Ref_count_base::_Decref(v25[1]);
    v6 += 16LL;
  }
  v11 = *a3;
  v12 = *(volatile signed __int32 **)(a1 + 8);
  if ( v12 )
  {
    v13 = *(std::_Ref_count_base **)a1;
    _InterlockedIncrement(v12 + 3);
  }
  else
  {
    v13 = 0LL;
  }
  v25[0] = v13;
  v25[1] = (std::_Ref_count_base *)v12;
  *(_OWORD *)v21 = 0LL;
  v22 = v25;
  winrt::impl::make_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___(
    &v19,
    v25);
  if ( v25[1] )
    std::_Ref_count_base::_Decwref(v25[1]);
  winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
    v11 + 3,
    &v23,
    &v19);
  if ( v19 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v19);
  *(_OWORD *)v25 = 0LL;
  v14 = (volatile signed __int32 *)a3[1];
  if ( v14 )
  {
    v15 = *a3;
    v25[0] = (std::_Ref_count_base *)*a3;
    v25[1] = (std::_Ref_count_base *)v14;
    _InterlockedIncrement(v14 + 3);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = *(__int64 ****)(a1 + 96);
  if ( v16 == *(__int64 ****)(a1 + 104) )
  {
    std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice>>(
      (__int64 *)(a1 + 88),
      (__int64)v16,
      v25);
    v17 = v25[1];
  }
  else
  {
    *v16 = v15;
    v16[1] = (__int64 **)v14;
    v17 = 0LL;
    *(_QWORD *)(a1 + 96) += 16LL;
  }
  if ( v17 )
    std::_Ref_count_base::_Decwref(v17);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)a2, a3);
LABEL_26:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v20);
  return a2;
}
