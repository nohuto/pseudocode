/*
 * XREFs of ?AssignWallpaperToDesktop@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     ?UpdateCurrentDesktopWallpaperPath@CVirtualDesktopManager@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsNewWallpaper@CVirtualDesktopManager@@AEAA_NPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopManager::AssignWallpaperToDesktop(
        CVirtualDesktopManager *this,
        int (__fastcall ***a2)(struct IVirtualDesktop *, GUID *, __int64 *),
        HSTRING a3)
{
  int (__fastcall **v6)(struct IVirtualDesktop *, GUID *, __int64 *); // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  if ( CVirtualDesktopManager::IsNewWallpaper(this, a2, a3) )
  {
    v6 = *a2;
    v14 = 0LL;
    v7 = (*v6)((struct IVirtualDesktop *)a2, &GUID_c9be252c_e386_425e_b33c_ca422112f51f, &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1553LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v7);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
      return v8;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 40LL))(v14, a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1554LL;
      goto LABEL_6;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING))(**((_QWORD **)this + 18) + 64LL))(
            *((_QWORD *)this + 18),
            a2,
            a3);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1556LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v11);
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING))(**((_QWORD **)this + 16) + 88LL))(
            *((_QWORD *)this + 16),
            a2,
            a3);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1557LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v12);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
  }
  return 0LL;
}
