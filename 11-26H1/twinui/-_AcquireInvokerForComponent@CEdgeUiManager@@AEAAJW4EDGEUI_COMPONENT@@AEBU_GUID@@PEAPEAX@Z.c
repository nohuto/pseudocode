/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A004
 * Callers:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180009E50 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000A2A0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x1801CE6B0 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1801CF640 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801CF720 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C3EC0 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C7F90 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180284370 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD *, IUnknown **); // rbx
  HRESULT Service; // eax
  void **v13; // rax
  const GUID *v14; // rdx
  IUnknown *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r8
  int Instance; // eax
  void **v19; // r9
  int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  _QWORD v25[2]; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147024809;
  if ( a2 > 7 )
    return (unsigned int)v8;
  v9 = a1 + 8LL * (int)a2;
  if ( *(_QWORD *)(v9 + 440) )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(v9 + 440))(
                           *(_QWORD *)(v9 + 440),
                           a3,
                           a4);
  v8 = -2147023728;
  punk = 0LL;
  v10 = *(_QWORD *)(a1 + 600);
  if ( v10 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *, IUnknown **))(*(_QWORD *)v10 + 24LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
    Service = v11(v10, *(_QWORD *)(a1 + 16), a2, a3, &punk);
LABEL_30:
    v8 = Service;
LABEL_31:
    if ( v8 < 0 )
      goto LABEL_33;
    goto LABEL_32;
  }
  switch ( a2 )
  {
    case 2u:
      v19 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&punk);
      *v19 = 0LL;
      v8 = -2147155984;
      Instance = -2147155984;
      v20 = 0;
      if ( funcs_18000A21A )
      {
        v21 = 0LL;
        v22 = 0LL;
        while ( 1 )
        {
          v23 = *(_QWORD **)((char *)&off_1804D5030 + v22);
          if ( *(_QWORD *)&CLSID_AppBar.Data1 == *v23 && *(_QWORD *)CLSID_AppBar.Data4 == v23[1] )
            break;
          ++v20;
          ++v21;
          v22 = 16 * v21;
          if ( !*((_QWORD *)&off_1804D5030 + 2 * v21 + 1) )
            goto LABEL_33;
        }
        Instance = (*(&funcs_18000A21A + 2 * v20))(&GUID_00000000_0000_0000_c000_000000000046, v19);
      }
      goto LABEL_28;
    case 3u:
    case 4u:
      v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&punk);
      Instance = CEdgeInvoker_CreateInstance(a2, *(_QWORD *)(a1 + 584), v17, v16);
LABEL_28:
      v8 = Instance;
      if ( Instance < 0 )
        goto LABEL_33;
      Service = IUnknown_SetSite(punk, (IUnknown *)a1);
      goto LABEL_30;
    case 5u:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
      {
        v8 = -2147024809;
        goto LABEL_31;
      }
      v13 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&punk);
      v14 = &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
      goto LABEL_13;
  }
  if ( a2 != 6 )
  {
    if ( a2 != 7 )
    {
      v8 = -2147024809;
      goto LABEL_33;
    }
    v13 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&punk);
    v14 = (const GUID *)&SID_DashboardManager;
LABEL_13:
    Service = IUnknown_QueryService(*(IUnknown **)(a1 + 16), v14, &GUID_00000000_0000_0000_c000_000000000046, v13);
    goto LABEL_30;
  }
  if ( *a3 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1
    && a3[1] == *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4 )
  {
    v25[0] = *(_QWORD *)(a1 + 592);
    v15 = (IUnknown *)v25[0];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v25);
    v25[0] = punk;
    punk = v15;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v25);
    v8 = 0;
LABEL_32:
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v9 + 440, &punk);
  }
LABEL_33:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  if ( v8 >= 0 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(v9 + 440))(
                           *(_QWORD *)(v9 + 440),
                           a3,
                           a4);
  return (unsigned int)v8;
}
