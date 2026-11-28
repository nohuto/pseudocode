/*
 * XREFs of ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803B1D24
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D764 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18022F760 (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c_____lambda_cc1d17c730f795a5333e1d066b2a062c___ @ 0x1803AEFD4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cc1d17c730f79.c)
 *     ??0NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@PEAUIUnknown@@@Z @ 0x1803AFB64 (--0NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?Fail@NavigateAsyncStateMachine@@QEAAXXZ @ 0x1803B1214 (-Fail@NavigateAsyncStateMachine@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803B9DC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::NavigateToAsync(struct IUnknown **this, IUnknown *punk, int a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  NavigateAsyncStateMachine *v8; // rdi
  HRESULT v9; // esi
  std::_Ref_count_base *v10; // rbx
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // r14
  __int64 v14; // rcx
  DWORD CurrentThreadId; // eax
  NavigateAsyncStateMachine *v17[2]; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl);
  CProperTreeHost::NavigateAsyncCancel((CProperTreeHost *)this);
  *(_OWORD *)v17 = 0LL;
  try
  {
    v6 = operator new(0x1B0uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 1;
      v6[3] = 1;
      *(_QWORD *)v6 = &std::_Ref_count_obj2<CProperTreeHost::NavigateToAsyncWorkItem>::`vftable';
      CProperTreeHost::NavigateToAsyncWorkItem::NavigateToAsyncWorkItem(
        (CProperTreeHost::NavigateToAsyncWorkItem *)(v6 + 4),
        this[56]);
    }
    v18[0] = (std::_Ref_count_base *)(v7 + 4);
    v18[1] = (std::_Ref_count_base *)v7;
    std::shared_ptr<Composition>::operator=(v17, (__int64 *)v18);
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
  }
  catch ( std::bad_alloc )
  {
    if ( v17[1] )
      std::_Ref_count_base::_Decref(v17[1]);
    return 2147942414LL;
  }
  v8 = v17[0];
  v9 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)v17[0] + 46);
  if ( v9 < 0 )
  {
    v10 = v17[1];
LABEL_18:
    NavigateAsyncStateMachine::Fail((RTL_SRWLOCK *)v8);
    *((_DWORD *)v8 + 4) = v9;
    goto LABEL_19;
  }
  *((_QWORD *)v8 + 47) = this[50];
  *((_DWORD *)v8 + 96) = a3;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)v8 + 32);
  v10 = v17[1];
  if ( v17[1] )
    _InterlockedIncrement((volatile signed __int32 *)v17[1] + 2);
  *(_OWORD *)v18 = *(_OWORD *)v17;
  v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c_____lambda_cc1d17c730f795a5333e1d066b2a062c___(
          &v19,
          v18);
  v13 = *v11;
  *v11 = 0LL;
  v14 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
      v14,
      v12);
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v13, 0LL);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v18[1] )
    std::_Ref_count_base::_Decref(v18[1]);
  if ( v9 < 0 )
    goto LABEL_18;
  std::shared_ptr<Composition>::operator=(this + 80, (__int64 *)v17);
  v10 = v17[1];
LABEL_19:
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return (unsigned int)v9;
}
