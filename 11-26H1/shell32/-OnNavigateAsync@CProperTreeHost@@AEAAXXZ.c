/*
 * XREFs of ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x180241750
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18014C194 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801B6C98 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C5BD4 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18022F760 (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F3F8 (-GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_277ac964040a8e01851fe8ef244203e8___ @ 0x1803AF2AC (Windows--Internal--ComTaskPool--QueueTask__lambda_277ac964040a8e01851fe8ef244203e8___.c)
 *     ??$make_shared@UOnNavigateAsyncWorkItem@CProperTreeHost@@$$V@std@@YA?AV?$shared_ptr@UOnNavigateAsyncWorkItem@CProperTreeHost@@@0@XZ @ 0x1803AF8A4 (--$make_shared@UOnNavigateAsyncWorkItem@CProperTreeHost@@$$V@std@@YA-AV-$shared_ptr@UOnNavigateA.c)
 *     ?Fail@NavigateAsyncStateMachine@@QEAAXXZ @ 0x1803B1214 (-Fail@NavigateAsyncStateMachine@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803B9DC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CProperTreeHost::OnNavigateAsync(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  __int64 *v3; // rax
  LPITEMIDLIST *v4; // rsi
  wil::details::in1diag3 *v5; // rcx
  HRESULT v6; // eax
  NavigateAsyncStateMachine *v7; // rbx
  int v8; // r14d
  std::_Ref_count_base *v9; // rcx
  NavigateAsyncStateMachine *v10[2]; // [rsp+20h] [rbp-68h] BYREF
  std::_Ref_count_base *v11[2]; // [rsp+30h] [rbp-58h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-48h] BYREF
  IUnknown *v13; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl);
  CProperTreeHost::NavigateAsyncCancel(this);
  if ( *((_QWORD *)this + 52) && *((_DWORD *)this + 30) != -3 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( (int)CProperTreeHost::GetViewItemWithoutUpdateShellItemAppContext((IUnknown **)this, v2, (void **)&punk) >= 0 )
    {
      Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 72, &punk);
      *(_OWORD *)v10 = 0LL;
      try
      {
        v3 = (__int64 *)std::make_shared<CProperTreeHost::OnNavigateAsyncWorkItem,>(v11);
        std::shared_ptr<Composition>::operator=(v10, v3);
        if ( v11[1] )
          std::_Ref_count_base::_Decref(v11[1]);
      }
      catch ( std::bad_alloc )
      {
        goto LABEL_21;
      }
      v4 = (LPITEMIDLIST *)v10[0];
      *((_QWORD *)v10[0] + 2) = *((_QWORD *)this + 50);
      if ( SHGetIDListFromObject(punk, v4 + 3) >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        if ( (int)CProperTreeHost::_GetSelectedItem(this, (struct IShellItem **)&v13) >= 0 )
        {
          v6 = SHGetIDListFromObject(v13, v4 + 4);
          v5 = retaddr;
          if ( v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xB34,
              (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
              (const char *)(unsigned int)v6);
        }
        v7 = v10[1];
        if ( v10[1] )
          _InterlockedIncrement((volatile signed __int32 *)v10[1] + 2);
        *(_OWORD *)v11 = *(_OWORD *)v10;
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_277ac964040a8e01851fe8ef244203e8___(v5, v11);
        if ( v11[1] )
          std::_Ref_count_base::_Decref(v11[1]);
        if ( v8 >= 0 )
        {
          std::shared_ptr<Composition>::operator=((_QWORD *)this + 82, (__int64 *)v10);
          v7 = v10[1];
        }
        else
        {
          NavigateAsyncStateMachine::Fail((NavigateAsyncStateMachine *)v4);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        if ( !v7 )
          goto LABEL_23;
        v9 = v7;
      }
      else
      {
        NavigateAsyncStateMachine::Fail((NavigateAsyncStateMachine *)v4);
LABEL_21:
        v9 = v10[1];
        if ( !v10[1] )
          goto LABEL_23;
      }
      std::_Ref_count_base::_Decref(v9);
    }
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
}
