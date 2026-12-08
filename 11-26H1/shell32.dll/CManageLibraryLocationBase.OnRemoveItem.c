/*
 * XREFs of ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManageLibraryLocationBase::OnRemoveItem(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  int v4; // ebp
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 40LL))(*((_QWORD *)this + 43));
  if ( v4 >= 0 )
  {
    v10 = 0;
    v6 = *((_QWORD *)this + 46);
    if ( v6
      && ((int (__fastcall *)(struct IShellItem *, __int64, __int64, int *))a2->lpVtbl->Compare)(
           a2,
           v6,
           0x10000000LL,
           &v10) >= 0
      && !v10 )
    {
      SafeRelease<IUpdatableItemSet>((IUnknown *)this + 46);
    }
    v7 = *((_QWORD *)this + 47);
    if ( v7
      && ((int (__fastcall *)(struct IShellItem *, __int64, __int64, int *))a2->lpVtbl->Compare)(
           a2,
           v7,
           0x10000000LL,
           &v10) >= 0
      && !v10 )
    {
      SafeRelease<IUpdatableItemSet>((IUnknown *)this + 47);
    }
    if ( !*((_QWORD *)this + 46) )
    {
      CManageLibraryLocationBase::_EnsureSaveLocation((__int64)this, 0);
    }
    if ( !*((_QWORD *)this + 47) )
    {
      CManageLibraryLocationBase::_EnsureSaveLocation((__int64)this, 1);
    }
    if ( *((_DWORD *)this + 79) < 0x20u )
    {
      *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 79))++ + 46) = GetLocationType(a2, v7, v5);
    }
    v8 = *(_QWORD *)this;
    *((_DWORD *)this + 10) = 1;
    (*(void (__fastcall **)(CManageLibraryLocationBase *))(v8 + 48))(this);
    (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 64LL))(this, 0LL);
    (*(void (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 88LL))(this);
  }
  return (unsigned int)v4;
}
