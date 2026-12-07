/*
 * XREFs of ?UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@V?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callers:
 *     ?_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?CopyDesktopState@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@0@Z
 *     ?MoveViewToDesktopNoGroupPropagateInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?MoveViewToHolographicDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 *     ?OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 *     ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     ?ViewVisibilityUpdatedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 *     CVirtualDesktopManager::_OnViewAdded__lambda_058dc74540245a9114b8bdb39be5b82d___
 *     CVirtualDesktopManager::_OnViewAdded__lambda_a9ed13be0d0556ae8dd21a5a7b7c9133___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopManager::UpdateViewVisibility(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int8 v6; // bp
  _QWORD *v7; // rbx
  _QWORD *v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  int CurrentDesktopInternal; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v17; // [rsp+60h] [rbp+18h]
  struct IVirtualDesktop *v18; // [rsp+68h] [rbp+20h] BYREF

  v17 = a3;
  v6 = 0;
  v7 = (_QWORD *)*a3;
  v8 = (_QWORD *)a3[1];
  while ( v7 != v8 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 120) + 24LL))(
           *(_QWORD *)(a1 + 120),
           a2,
           *v7) )
    {
      v6 = 1;
      break;
    }
    ++v7;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 96LL))(a2, 2LL, v6 ^ 1u);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v16 = 0;
    v18 = 0LL;
    if ( v6 )
    {
      CurrentDesktopInternal = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 336LL))(a2, &v16);
      v12 = retaddr;
      if ( CurrentDesktopInternal >= 0 )
      {
        if ( !v16 )
        {
          goto LABEL_16;
        }
        v18 = 0LL;
        CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(
                                   (CVirtualDesktopManager *)(a1 + 8),
                                   &v18);
        v12 = retaddr;
        if ( CurrentDesktopInternal >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**(_QWORD **)(a1 + 120) + 104LL))(
            *(_QWORD *)(a1 + 120),
            a2,
            v18);
          goto LABEL_16;
        }
        v13 = 1463LL;
      }
      else
      {
        v13 = 1462LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v12,
        v13,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)CurrentDesktopInternal);
    }
LABEL_16:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    v10 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1452LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_17:
  std::vector<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>::_Tidy((__int64)a3);
  return v10;
}
