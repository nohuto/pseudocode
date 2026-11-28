/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180173930
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003E07C (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18003EE54 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800B4F44 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x180173B4C (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180173BE4 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x1801AC144 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x18022E514 (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnSettingsChanged(CDefView *this, __int16 a2)
{
  __int16 v2; // bx
  CDefView *v4; // rsi
  int v5; // r14d
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  enum FOLDERFLAGS FolderFlags; // eax
  unsigned int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 156) )
  {
    v4 = (CDefView *)((char *)this - 368);
    v5 = 0;
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = (unsigned int)IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 127));
      v5 = CDefView::_OnFolderFlagsChanged(v4, FolderFlags);
    }
    if ( (v2 & 0x40) != 0 )
      CDefView::_FireFolderTypeKnownEvent(v4);
    if ( (v2 & 0x380) != 0 )
    {
      v9 = 1;
      if ( (v2 & 0x100) != 0 )
        v9 = ((v2 & 0x80) != 0) + 2;
      v10 = v9 | 4;
      if ( (v2 & 0x200) == 0 )
        v10 = v9;
      CDefView::_OnColumnsChanged(v4, v10);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)this + 127)) )
      v2 &= ~4u;
    if ( v5 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)CDefView::_IsViewStacked(v4)
        || !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 127)) )
      {
        if ( (v2 & 0xC) != 0 )
          CDefView::_PersistSingleSelection(v4);
        CDefView::_CreateNewCollection((__int64)v4, 0, 0, *((_DWORD *)this + 149));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 118);
      if ( v6 )
      {
        v12 = 0LL;
        if ( (**v6)(v6, &GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d, &v12) >= 0 )
        {
          v11 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 127) + 264LL))(
                 *((_QWORD *)this + 127),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v11) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v11);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
        }
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return 0LL;
}
