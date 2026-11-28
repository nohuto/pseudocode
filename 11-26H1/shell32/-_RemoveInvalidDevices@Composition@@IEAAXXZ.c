/*
 * XREFs of ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x180512BA8
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke @ 0x180512790 (winrt--impl--delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition--.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800EFD24 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015F698 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x180512148 (--$_Destroy_range@V-$allocator@V-$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV-$weak_p.c)
 *     ??$_Emplace_reallocate@AEBV?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@AEBV21@@Z @ 0x180512188 (--$_Emplace_reallocate@AEBV-$weak_ptr@VCompositionDevice@@@std@@@-$vector@V-$weak_ptr@VCompositi.c)
 *     ??0?$weak_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x180512498 (--0-$weak_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x180512D28 (-lock@-$weak_ptr@VCompositionDevice@@@std@@QEBA-AV-$shared_ptr@VCompositionDevice@@@2@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Composition::_RemoveInvalidDevices(Composition *this)
{
  __int128 *v2; // rsi
  _QWORD *v3; // rbx
  _QWORD *v4; // r14
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-60h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+28h] [rbp-58h] BYREF
  int v12; // [rsp+30h] [rbp-50h] BYREF
  __int128 v13; // [rsp+38h] [rbp-48h]
  _BYTE v14[8]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  std::_Ref_count_base *v18; // [rsp+70h] [rbp-10h]

  v15 = 0LL;
  v16 = 0LL;
  wil::EnterCriticalSection(&v11, (_RTL_CRITICAL_SECTION *)((char *)this + 32));
  v2 = (__int128 *)((char *)this + 88);
  v3 = (_QWORD *)*((_QWORD *)this + 11);
  v4 = (_QWORD *)*((_QWORD *)this + 12);
  while ( v3 != v4 )
  {
    std::weak_ptr<CompositionDevice>::lock(v3, &v17);
    if ( v17 )
    {
      v14[0] = 0;
      v5 = *(_QWORD *)(v17 + 24);
      v12 = 0;
      v13 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 48LL))(v5, v14);
      winrt::check_hresult(&v10, v6, (__int64)&v12);
      if ( v14[0] )
      {
        if ( *((_QWORD *)&v15 + 1) == v16 )
        {
          std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice> const &>(
            (__int64 *)&v15,
            *((__int64 *)&v15 + 1),
            (__int64)v3);
        }
        else
        {
          std::weak_ptr<CompositionDevice>::weak_ptr<CompositionDevice>(*((_QWORD **)&v15 + 1), v3);
          *((_QWORD *)&v15 + 1) += 16LL;
        }
      }
    }
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    v3 += 2;
  }
  if ( v2 != &v15 )
  {
    v7 = *(_QWORD *)v2;
    *(_QWORD *)v2 = v15;
    *(_QWORD *)&v15 = v7;
    v8 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = *((_QWORD *)&v15 + 1);
    *((_QWORD *)&v15 + 1) = v8;
    v9 = *((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = v16;
    v16 = v9;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
  if ( (_QWORD)v15 )
  {
    std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(v15, *((__int64 *)&v15 + 1));
    std::_Deallocate<16>((_QWORD *)v15, (const struct std::nothrow_t *)((v16 - v15) & 0xFFFFFFFFFFFFFFF0uLL));
  }
}
