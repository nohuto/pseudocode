/*
 * XREFs of ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008190
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z @ 0x180008EEC (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInput@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800454E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiInput@@U-.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::InputObserveStart(CEdgeUiManager *this, struct IEdgeUiInput *a2)
{
  int v2; // r15d
  struct IEdgeUiInput **v3; // r12
  unsigned __int64 v4; // r14
  unsigned int v6; // r13d
  struct IEdgeUiInput *v7; // rsi
  int (__fastcall **v8)(struct IEdgeUiInput *, GUID *, CEdgeUiInput **); // rax
  __int64 (__fastcall *v9)(CEdgeUiInput *); // rsi
  __int64 (__fastcall *v10)(CEdgeUiInput *); // rsi
  unsigned __int64 v11; // rbx
  _QWORD *i; // rsi
  __int64 v13; // rdx
  struct IEdgeUiInput **v14; // rdx
  CEdgeUiInput *v16; // [rsp+20h] [rbp-10h] BYREF
  struct IEdgeUiInput *v18; // [rsp+80h] [rbp+50h] BYREF
  CEdgeUiInput *v19; // [rsp+88h] [rbp+58h] BYREF

  v2 = -1;
  v3 = (struct IEdgeUiInput **)((char *)this + 152);
  v4 = 0LL;
  v6 = -2147024809;
  while ( 1 )
  {
    v7 = *v3;
    if ( *v3 && a2 )
    {
      if ( v7 == a2 )
        break;
      v8 = *(int (__fastcall ***)(struct IEdgeUiInput *, GUID *, CEdgeUiInput **))v7;
      v16 = 0LL;
      v19 = 0LL;
      if ( (*v8)(v7, &GUID_00000000_0000_0000_c000_000000000046, &v16) >= 0 )
      {
        LODWORD(v18) = (**(__int64 (__fastcall ***)(struct IEdgeUiInput *, GUID *, CEdgeUiInput **))a2)(
                         a2,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         &v19);
        if ( (int)v18 >= 0 )
        {
          v9 = *(__int64 (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v19 + 16LL);
          if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v19);
          else
            v9(v19);
        }
        v10 = *(__int64 (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v16 + 16LL);
        if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v16);
        else
          v10(v16);
        if ( (int)v18 >= 0 && v16 == v19 )
          break;
      }
    }
    ++v4;
    ++v3;
    if ( v4 >= 9 )
      goto LABEL_16;
  }
  v2 = v4;
LABEL_16:
  if ( (unsigned int)(v2 - 2) <= 1 || (unsigned int)(v2 - 4) <= 3 )
  {
    v18 = a2;
    if ( a2 )
      (*(void (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 8LL))(a2);
    v11 = 0LL;
    for ( i = (_QWORD *)((char *)this + 296); v11 < *((_QWORD *)this + 38); ++v11 )
    {
      if ( (unsigned int)SHIsSameObject(*(_QWORD *)(*i + 8 * v11), a2) )
        break;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v18 = a2;
    if ( a2 )
      (*(void (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 8LL))(a2);
    v13 = *((_QWORD *)this + 38);
    if ( v13 != *((_QWORD *)this + 40)
      || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                i,
                v13 + 1) >= 0 )
    {
      v14 = (struct IEdgeUiInput **)(*((_QWORD *)this + 37) + 8 * (*((_QWORD *)this + 38))++);
      if ( v14 )
      {
        *v14 = 0LL;
        if ( v14 != &v18 )
        {
          *v14 = a2;
          v18 = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    CEdgeUiManager::_LayoutEdgeUiInputs((char *)this - 120, 5LL);
    return 0;
  }
  return v6;
}
