/*
 * XREFs of ?GetParentLifetime@CCachedLaunchUriRequest@@AEAAJPEAPEAUIUnknown@@@Z @ 0x1801E4D60
 * Callers:
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1801E6844 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::GetParentLifetime(CCachedLaunchUriRequest *this, struct IUnknown **a2)
{
  HRESULT v3; // eax
  volatile int *v4; // rdx
  unsigned __int32 v5; // ebx
  struct IUnknown *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppv, (volatile int *)a2);
  v3 = CoCreateInstance(&CLSID_RuntimeBroker, 0LL, 4u, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = (struct IUnknown *)ppv;
    ppv = 0LL;
    *a2 = v6;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD8,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppv, v4);
  return v5;
}
