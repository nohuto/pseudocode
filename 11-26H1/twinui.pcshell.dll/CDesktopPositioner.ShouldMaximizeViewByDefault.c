/*
 * XREFs of ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 *     ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?ShouldMaximizeOnSmallScreenDevice@@YA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsMaximizableTopLevelAppWindow
 */

// Hidden C++ exception states: #wind=2
char __fastcall CDesktopPositioner::ShouldMaximizeViewByDefault(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  char v3; // bl
  __int64 (__fastcall **v5)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  unsigned int v6; // edi
  struct IApplicationView *v7; // rdx
  ApplicationViewHelpers *WindowForView; // rbp
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !*((_BYTE *)this + 576) )
  {
    return 0;
  }
  v5 = *a2;
  v12 = 0LL;
  v6 = (unsigned int)(*v5)((ApplicationViewHelpers *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v12) >> 31;
  WindowForView = (ApplicationViewHelpers *)ApplicationViewHelpers::GetWindowForView(a2, v7);
  if ( IsWindow((HWND)WindowForView) )
  {
    if ( !IsMaximizableTopLevelAppWindow(WindowForView) )
    {
      goto LABEL_10;
    }
    if ( (_BYTE)v6 )
    {
LABEL_9:
      v3 = 1;
      goto LABEL_10;
    }
  }
  else if ( (_BYTE)v6 )
  {
    goto LABEL_10;
  }
  if ( ShouldMaximizeOnSmallScreenDevice(a2, v9, v10, v11) )
  {
    goto LABEL_9;
  }
LABEL_10:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  return v3;
}
