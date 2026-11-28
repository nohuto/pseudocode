/*
 * XREFs of ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1804B7124
 * Callers:
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B6EE4 (-_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUI.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1804B6C60 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindWindowElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        HWND a4,
        struct IUIAutomationElement **a5)
{
  int v9; // eax
  int ChildElement; // ebx
  __int64 v11; // rdx
  struct IUIAutomationElement *v12; // rcx
  struct IUIAutomationElement *v14[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v16; // [rsp+68h] [rbp+10h] BYREF

  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  v9 = ((__int64 (__fastcall *)(struct IUIAutomation *, HWND, struct IUIAutomationElement **))a2->lpVtbl->ElementFromHandle)(
         a2,
         a4,
         v14);
  ChildElement = v9;
  if ( v9 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))a3->lpVtbl->GetCount)(a3, &v16);
    ChildElement = v9;
    if ( v9 >= 0 )
    {
      if ( v16 == 1 )
      {
        v12 = v14[0];
        v14[0] = 0LL;
        *a5 = v12;
      }
      else
      {
        ChildElement = CSoftLandingUiaSearch::_FindChildElement(this, a2, v14[0], a3, 1u, a5);
        if ( ChildElement < 0 )
          goto LABEL_10;
      }
      ChildElement = 0;
      goto LABEL_10;
    }
    v11 = 108LL;
  }
  else
  {
    v11 = 104LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    (const char *)(unsigned int)v9);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  return (unsigned int)ChildElement;
}
