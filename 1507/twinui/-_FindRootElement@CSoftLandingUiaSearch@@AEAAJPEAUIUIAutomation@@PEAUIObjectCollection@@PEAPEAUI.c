/*
 * XREFs of ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B6EE4
 * Callers:
 *     ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B6730 (-FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAP.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ @ 0x1804B65D8 (-FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ @ 0x1804B6648 (-FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ @ 0x1804B66B8 (-FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1804B7124 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindRootElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        struct IUIAutomationElement **a4,
        HWND *pvAttribute)
{
  HWND *v5; // r12
  unsigned int v9; // esi
  const WCHAR *v10; // r9
  const WCHAR *v11; // r8
  HWND v12; // rdi
  HWND Window; // rax
  HWND v14; // rbx
  struct IUIAutomationElement *v15; // rax
  LPCWSTR lpszWindow; // [rsp+30h] [rbp-10h] BYREF
  LPCWSTR lpszClass; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v21; // [rsp+90h] [rbp+50h] BYREF
  __int64 v22; // [rsp+98h] [rbp+58h] BYREF

  v5 = pvAttribute;
  *a4 = 0LL;
  v22 = 0LL;
  *v5 = 0LL;
  v9 = -2147024809;
  if ( ((int (__fastcall *)(struct IObjectCollection *, int *))a3->lpVtbl->GetCount)(a3, &v21) >= 0 )
  {
    if ( v21 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a3->lpVtbl->GetAt)(
             a3,
             0LL,
             &GUID_7b4355d9_c41b_4887_8b6a_a259bebf482b,
             &v22) >= 0
        && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22) )
      {
        lpszWindow = 0LL;
        lpszClass = 0LL;
        (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v22 + 56LL))(v22, &lpszWindow);
        (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v22 + 64LL))(v22, &lpszClass);
        v10 = lpszWindow;
        v11 = lpszClass;
        if ( lpszWindow || lpszClass )
        {
          v9 = -2147319765;
          v12 = 0LL;
          while ( 1 )
          {
            Window = FindWindowExW(0LL, v12, v11, v10);
            v14 = Window;
            if ( Window
              && IsWindowVisible(Window)
              && ((LODWORD(pvAttribute) = 0, DwmGetWindowAttribute(v14, 0xEu, &pvAttribute, 4u) < 0)
               || !(_DWORD)pvAttribute) )
            {
              pvAttribute = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
              if ( (int)CSoftLandingUiaSearch::_FindWindowElement(
                          this,
                          a2,
                          a3,
                          v14,
                          (struct IUIAutomationElement **)&pvAttribute) >= 0 )
              {
                v15 = (struct IUIAutomationElement *)pvAttribute;
                pvAttribute = 0LL;
                v9 = 0;
                *a4 = v15;
                *v5 = v14;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
                goto LABEL_22;
              }
              SoftLandingTelemetry::FailedToGetUiaForWindow();
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
            }
            else if ( !v12 )
            {
              SoftLandingTelemetry::FailedToFindRootWindow();
            }
            v12 = v14;
            if ( !v14 )
              break;
            v10 = lpszWindow;
            v11 = lpszClass;
          }
          SoftLandingTelemetry::FailedToFindUiaElement();
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x38,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
            (const char *)0x80070057LL);
        }
      }
    }
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v9;
}
