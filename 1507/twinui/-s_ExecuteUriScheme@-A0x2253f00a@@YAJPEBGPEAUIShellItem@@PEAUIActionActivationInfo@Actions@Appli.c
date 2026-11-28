/*
 * XREFs of ?s_ExecuteUriScheme@?A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C6EB4
 * Callers:
 *     ?ShellExecuteCallTelephone@?A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@45@@Z @ 0x1801C6D80 (-ShellExecuteCallTelephone@-A0x2253f00a@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@.c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x180024118 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_GetSiteForAppAssociatedWithUri@?A0x2253f00a@@YAJPEBGPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@PEAPEAUIUnknown@@@Z @ 0x1801C6FC0 (-s_GetSiteForAppAssociatedWithUri@-A0x2253f00a@@YAJPEBGPEAUIActionActivationInfo@Actions@Applica.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18052B558 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall `anonymous namespace'::s_ExecuteUriScheme(
        _anonymous_namespace_ *this,
        IShellItem *a2,
        IUnknown *a3,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a4)
{
  volatile int *v6; // rdx
  int Window; // ebx
  struct IUnknown **v8; // r9
  volatile int *v9; // rdx
  CEdgeUiInput *v10; // rdi
  volatile int *v11; // rdx
  CEdgeUiInput *v13; // [rsp+20h] [rbp-E0h] BYREF
  HWND v14; // [rsp+28h] [rbp-D8h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v16[22]; // [rsp+40h] [rbp-C0h] BYREF
  CDuiRefThread *v17[6]; // [rsp+F0h] [rbp-10h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v16, a2);
  Window = IUnknown_GetWindow(a3, &phwnd);
  if ( Window >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13, v6);
    if ( (int)`anonymous namespace'::s_GetSiteForAppAssociatedWithUri(
                this,
                (const unsigned __int16 *)a3,
                (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)&v13,
                v8) >= 0 )
    {
      v10 = v13;
      SafeRelease<IUnknown>(v17, v9);
      if ( v10 )
        (**(void (__fastcall ***)(CEdgeUiInput *, GUID *, CDuiRefThread **))v10)(
          v10,
          &GUID_00000000_0000_0000_c000_000000000046,
          v17);
    }
    Window = IUnknown_GetWindow(a3, &v14);
    if ( Window >= 0 )
    {
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v16, v14);
      Window = CExecuteItem::Execute((const CHAR **)v16);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13, v11);
  }
  CExecuteItem::~CExecuteItem(v16);
  return (unsigned int)Window;
}
