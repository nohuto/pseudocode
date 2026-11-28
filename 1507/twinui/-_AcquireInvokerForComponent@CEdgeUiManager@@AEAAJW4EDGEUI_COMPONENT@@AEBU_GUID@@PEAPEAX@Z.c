/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180008610
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180008440 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801B6680 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x180249D30 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x18024A640 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@1@Z @ 0x18024A700 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@1@Z.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x18024A8D8 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180009F58 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiMouseInvocation@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiSecondaryTouchInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A4B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiMo.c)
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000AEAC (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // r15
  __int64 (__fastcall *v10)(_QWORD, _QWORD *, _QWORD *); // rdi
  __int64 v13; // r12
  __int64 v14; // rdx
  int v15; // eax
  HRESULT Service; // eax
  __int64 v17; // rax
  IUnknown *v18; // rbx
  const GUID *v19; // rdx
  const struct tagLOCAL_OBJECT_ENTRY *v20; // rcx
  _QWORD v21[2]; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147024809;
  if ( (unsigned int)a2 > 6 )
    return (unsigned int)v8;
  v9 = a1 + 8LL * a2;
  if ( !*(_QWORD *)(v9 + 344) )
  {
    v13 = *(_QWORD *)(a1 + 488);
    v8 = -2147023728;
    punk = 0LL;
    if ( v13 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      Service = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *, IUnknown **))(*(_QWORD *)v13 + 24LL))(
                  v13,
                  *(_QWORD *)(a1 + 8),
                  (unsigned int)a2,
                  a3,
                  &punk);
      goto LABEL_15;
    }
    if ( a2 )
    {
      if ( a2 == 2 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
        punk = 0LL;
        v15 = FindObjectInListAndCallCreator(
                v20,
                &CLSID_AppBar,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
        goto LABEL_13;
      }
      if ( a2 <= 2 )
      {
        v8 = -2147024809;
        goto LABEL_17;
      }
      if ( a2 <= 4 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
        v15 = CEdgeInvoker_CreateInstance((unsigned int)a2, v14, &punk);
LABEL_13:
        v8 = v15;
        if ( v15 < 0 )
          goto LABEL_17;
        Service = IUnknown_SetSite(punk, (IUnknown *)a1);
LABEL_15:
        v8 = Service;
        if ( Service < 0 )
          goto LABEL_17;
        goto LABEL_16;
      }
      if ( a2 != 5 )
      {
        v17 = *a3 - *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1;
        if ( *a3 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1 )
          v17 = a3[1] - *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4;
        if ( !v17 )
        {
          v21[0] = *(_QWORD *)(a1 + 480);
          v18 = (IUnknown *)v21[0];
          Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v21);
          v21[0] = punk;
          punk = v18;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v21);
          v8 = 0;
LABEL_16:
          Microsoft::WRL::ComPtr<IUnknown>::operator=(v9 + 344, &punk);
        }
LABEL_17:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
        if ( v8 < 0 )
          return (unsigned int)v8;
        goto LABEL_3;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      v19 = &GUID_dd5197ab_1030_45a6_bf4b_0e1b694581c8;
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      v19 = (const GUID *)&SID_AllUpView;
    }
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 8),
                v19,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
    goto LABEL_15;
  }
LABEL_3:
  v10 = ***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(v9 + 344);
  if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return (unsigned int)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                           *(_QWORD *)(v9 + 344),
                           a3,
                           a4);
  else
    return (unsigned int)v10(*(_QWORD *)(v9 + 344), a3, a4);
}
