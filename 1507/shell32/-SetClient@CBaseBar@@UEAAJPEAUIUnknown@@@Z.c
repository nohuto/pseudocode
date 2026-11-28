/*
 * XREFs of ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x180542270
 * Callers:
 *     ?SetClient@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x180533FA0 (-SetClient@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x1805425AC (-_CreateDeskBarWindow@CBaseBar@@AEAAXXZ.c)
 *     ?_RegisterDeskBarClass@CBaseBar@@AEAAXXZ @ 0x18054279C (-_RegisterDeskBarClass@CBaseBar@@AEAAXXZ.c)
 */

__int64 __fastcall CBaseBar::SetClient(unsigned __int64 this, struct IUnknown *a2)
{
  ElementWrapper **v2; // r14
  __int64 v5; // rsi
  __int64 v6; // rsi
  int v7; // ebx

  v2 = (ElementWrapper **)(this + 48);
  if ( *(_QWORD *)(this + 48) )
  {
    *(_QWORD *)(this + 72) = 0LL;
    v5 = *(_QWORD *)(this + 56);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 40LL))(*(_QWORD *)(this + 56), 0LL);
    v6 = *(_QWORD *)(this + 56);
    *(_QWORD *)(this + 56) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    SafeRelease<IUpdatableItemSet>((__int64 *)(this + 64));
    SafeRelease<IUnknown>(v2);
  }
  v7 = 0;
  *v2 = (ElementWrapper *)a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    if ( !*(_QWORD *)(this + 32) )
    {
      CBaseBar::_RegisterDeskBarClass((CBaseBar *)(this - 16));
      CBaseBar::_CreateDeskBarWindow((CBaseBar *)(this - 16));
      if ( !*(_QWORD *)(this + 32) )
        return 2147942414LL;
    }
    v7 = (**(__int64 (__fastcall ***)(ElementWrapper *, GUID *, char *))*v2)(
           *v2,
           &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
           (char *)(this + 64));
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(ElementWrapper *, GUID *, char *))*v2)(
             *v2,
             &GUID_eb0fe175_1a3a_11d0_89b3_00a0c90a90ac,
             (char *)(this + 56));
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(this + 56) + 40LL))(
               *(_QWORD *)(this + 56),
               this & -(__int64)(this != 16));
        if ( v7 >= 0 )
          IUnknown_GetWindow((IUnknown *)*v2, (HWND *)(this + 72));
      }
    }
  }
  return (unsigned int)v7;
}
