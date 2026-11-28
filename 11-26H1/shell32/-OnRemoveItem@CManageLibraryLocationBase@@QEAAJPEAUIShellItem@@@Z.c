/*
 * XREFs of ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x18051EA9C
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1805205A0 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180521400 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x18051E378 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18051FB44 (-_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnRemoveItem(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  int v4; // ebp
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rax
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
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 46);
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
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 47);
    }
    if ( !*((_QWORD *)this + 46) )
      CManageLibraryLocationBase::_EnsureSaveLocation(this, 0LL);
    if ( !*((_QWORD *)this + 47) )
      CManageLibraryLocationBase::_EnsureSaveLocation(this, 1LL);
    if ( *((_DWORD *)this + 79) < 0x20u )
      *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 79))++ + 46) = GetLocationType(a2, v7, v5);
    v8 = *(_QWORD **)this;
    *((_DWORD *)this + 10) = 1;
    ((void (__fastcall *)(CManageLibraryLocationBase *))v8[6])(this);
    (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 64LL))(this, 0LL);
    (*(void (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 88LL))(this);
  }
  return (unsigned int)v4;
}
