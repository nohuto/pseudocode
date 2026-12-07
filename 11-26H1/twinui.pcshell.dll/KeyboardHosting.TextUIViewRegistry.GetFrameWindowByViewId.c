/*
 * XREFs of ?GetFrameWindowByViewId@TextUIViewRegistry@KeyboardHosting@@QEAAJIPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetViewRect@TextUIViewRegistry@KeyboardHosting@@QEAAJIPEAUtagRECT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::GetFrameWindowByViewId(RTL_SRWLOCK *this, int a2, HWND *a3)
{
  int ViewInfo; // eax
  int v5; // ebx
  HWND v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF

  *a3 = 0LL;
  *(_OWORD *)v11 = 0LL;
  ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(this, a2, (__int64 *)v11);
  v5 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      537LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuiviewregistry.cpp",
      (const char *)(unsigned int)ViewInfo);
LABEL_3:
    if ( v11[1] )
    {
      std::_Ref_count_base::_Decref(v11[1]);
    }
    return (unsigned int)v5;
  }
  if ( *((_QWORD *)v11[0] + 8) )
  {
    v13 = 0LL;
    v8 = (__int64 *)*((_QWORD *)v11[0] + 8);
    v9 = *v8;
    v13 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 32))(v8, &v13);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v13 + 24LL))(v13, a3);
      if ( v5 >= 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
        goto LABEL_18;
      }
      v10 = 554LL;
    }
    else
    {
      v10 = 553LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuiviewregistry.cpp",
      (const char *)(unsigned int)v5);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
    goto LABEL_3;
  }
  v7 = (HWND)*((_QWORD *)v11[0] + 10);
  if ( v7 )
  {
    *a3 = v7;
LABEL_18:
    if ( v11[1] )
    {
      std::_Ref_count_base::_Decref(v11[1]);
    }
    return 0LL;
  }
  if ( v11[1] )
  {
    std::_Ref_count_base::_Decref(v11[1]);
  }
  return 2147943568LL;
}
