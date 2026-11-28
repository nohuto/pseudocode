/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18012FBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x1800855A8 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800863E8 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x1800872F4 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18012FCBC (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x18012FF5C (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x180130C30 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x18014F2D8 (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::OnSettingsChanged(CDefView *this, __int16 a2)
{
  __int16 v2; // bx
  int v4; // esi
  enum FOLDERFLAGS FolderFlags; // eax
  __int64 v6; // rdx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v9; // rdi
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 138) )
  {
    v4 = 0;
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 119));
      v4 = CDefView::_OnFolderFlagsChanged((CDefView *)((char *)this - 344), FolderFlags);
    }
    if ( (v2 & 0x40) != 0 )
      CDefView::_FireFolderTypeKnownEvent((CDefView *)((char *)this - 344));
    if ( (v2 & 0x380) != 0 )
    {
      v6 = (v2 & 0x80u) != 0;
      if ( (v2 & 0x100) != 0 )
        v6 = (unsigned int)v6 | 2;
      if ( (v2 & 0x200) != 0 )
        v6 = (unsigned int)v6 | 4;
      CDefView::_OnColumnsChanged((__int64)this - 344, v6);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)this + 119)) )
      v2 &= ~4u;
    if ( v4 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)CDefView::_IsViewStacked((CDefView *)((char *)this - 344))
        || !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 119)) )
      {
        if ( (v2 & 0xC) != 0 )
          CDefView::_PersistSingleSelection((CDefView *)((char *)this - 344));
        CDefView::_CreateNewCollection((__int64)this - 344, 0, 0, *((_DWORD *)this + 131));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 110);
      if ( v8 )
      {
        v11 = 0LL;
        if ( (**v8)(v8, &GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d, &v11) >= 0 )
        {
          v9 = *((_QWORD *)this + 119);
          v10 = 0LL;
          if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 264LL))(
                 v9,
                 &GUID_71233fa0_8b30_45bb_8275_d4106df98734,
                 &v10) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, v10);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
        }
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return 0LL;
}
