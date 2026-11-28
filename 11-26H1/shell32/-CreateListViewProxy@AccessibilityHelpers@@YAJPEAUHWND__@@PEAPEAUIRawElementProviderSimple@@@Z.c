/*
 * XREFs of ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18031004C
 * Callers:
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1803128F0 (-GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     _lambda_25088ad30e95fe8f134bb810d944a9e2_::operator() @ 0x180466ACC (_lambda_25088ad30e95fe8f134bb810d944a9e2_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z @ 0x18021F648 (-LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18021F910 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AccessibilityHelpers::CreateListViewProxy(
        AccessibilityHelpers *this,
        HWND a2,
        struct IRawElementProviderSimple **a3)
{
  struct IUIAutomationProxyFactory **v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v9);
  v5 = AccessibilityHelpers::LookupListViewProxyFactory((AccessibilityHelpers *)&v9, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, AccessibilityHelpers *, __int64))(*(_QWORD *)v9 + 24LL))(
           v9,
           this,
           4294967292LL);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 259LL;
  }
  else
  {
    v7 = 258LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\inc\\AccessibilityHelpers.h",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v9);
  return v6;
}
