/*
 * XREFs of ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z
 * Callers:
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingUiaSearch::_FindWindowElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        HWND a4,
        struct IUIAutomationElement **a5)
{
  HRESULT (__stdcall *ElementFromHandle)(IUIAutomation *, UIA_HWND, IUIAutomationElement **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct IUIAutomationElement *v13; // rcx
  int ChildElement; // eax
  struct IUIAutomationElement *v16[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v18; // [rsp+68h] [rbp+10h] BYREF

  v16[0] = 0LL;
  ElementFromHandle = a2->lpVtbl->ElementFromHandle;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  v10 = ((__int64 (__fastcall *)(struct IUIAutomation *, HWND, struct IUIAutomationElement **))ElementFromHandle)(
          a2,
          a4,
          v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 161LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_9;
  }
  v18 = 0;
  v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))a3->lpVtbl->GetCount)(a3, &v18);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 165LL;
    goto LABEL_5;
  }
  if ( v18 == 1 )
  {
    v13 = v16[0];
    v16[0] = 0LL;
    *a5 = v13;
  }
  else
  {
    ChildElement = CSoftLandingUiaSearch::_FindChildElement(this, a2, v16[0], a3, 1u, a5);
    if ( ChildElement < 0 )
    {
      v11 = ChildElement;
      goto LABEL_9;
    }
  }
  v11 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  return v11;
}
