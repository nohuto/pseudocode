/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800448B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180008D90 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180044610 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInput@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800454E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiInput@@U-.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::DismissedUI(_QWORD *a1, int a2, int a3)
{
  int v3; // esi
  unsigned int v5; // edi
  unsigned __int64 v6; // r13
  __int64 v8; // rax
  int (__fastcall ****v9)(_QWORD, GUID *, CEdgeUiInput **); // r14
  int v10; // r15d
  unsigned __int64 v11; // r12
  __int64 (__fastcall ***v12)(_QWORD, GUID *, CEdgeUiInput **); // rax
  int (__fastcall ***v13)(_QWORD, GUID *, CEdgeUiInput **); // r14
  int (__fastcall **v14)(_QWORD, GUID *, CEdgeUiInput **); // rax
  __int64 (__fastcall *v15)(CEdgeUiInput *); // r14
  __int64 (__fastcall *v16)(CEdgeUiInput *); // r14
  __int64 (__fastcall *v17)(__int64, char); // rdi
  __int64 (__fastcall ***v19)(_QWORD, GUID *, CEdgeUiInput **); // [rsp+20h] [rbp-58h]
  CEdgeUiInput *v20; // [rsp+28h] [rbp-50h] BYREF
  CEdgeUiInput *v21; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-40h]
  int v25; // [rsp+98h] [rbp+20h]

  v3 = -1;
  v5 = 0;
  v6 = 0LL;
  while ( v6 < a1[40] )
  {
    v8 = a1[39];
    v9 = (int (__fastcall ****)(_QWORD, GUID *, CEdgeUiInput **))(a1 + 21);
    v10 = -1;
    v22 = a1 + 21;
    v11 = 0LL;
    v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CEdgeUiInput **))(v8 + 8 * v6);
    v19 = v12;
    while ( 1 )
    {
      v13 = *v9;
      if ( !v13 || !v12 )
        goto LABEL_19;
      if ( v13 == (int (__fastcall ***)(_QWORD, GUID *, CEdgeUiInput **))v12 )
        break;
      v14 = *v13;
      v21 = 0LL;
      v20 = 0LL;
      if ( (*v14)(v13, &GUID_00000000_0000_0000_c000_000000000046, &v21) >= 0 )
      {
        v25 = (**v19)(v19, &GUID_00000000_0000_0000_c000_000000000046, &v20);
        if ( v25 >= 0 )
        {
          v15 = *(__int64 (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v20 + 16LL);
          if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v20);
          else
            v15(v20);
        }
        v16 = *(__int64 (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v21 + 16LL);
        if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
        else
          v16(v21);
        if ( v25 >= 0 && v21 == v20 )
          break;
      }
      v12 = v19;
LABEL_19:
      ++v11;
      v9 = (int (__fastcall ****)(_QWORD, GUID *, CEdgeUiInput **))++v22;
      if ( v11 >= 9 )
        goto LABEL_22;
    }
    v10 = v11;
LABEL_22:
    if ( a2 )
    {
      if ( a2 == 3 )
      {
        if ( v10 == 3 )
          v3 = 3;
      }
      else if ( a2 == 4 && v10 == 2 )
      {
        v3 = 2;
      }
    }
    else if ( ((v10 - 4) & 0xFFFFFFFD) == 0 )
    {
      v3 = v10;
    }
    ++v6;
    if ( v3 != -1 )
      break;
  }
  if ( v3 == -1 )
  {
    CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)a1);
  }
  else
  {
    v17 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1[v3 + 21] + 72LL);
    if ( v17 == CEdgeUiInput::DismissedUI )
      return (unsigned int)CEdgeUiInput::DismissedUI(a1[v3 + 21], a3);
    else
      return (unsigned int)v17(a1[v3 + 21], a3);
  }
  return v5;
}
