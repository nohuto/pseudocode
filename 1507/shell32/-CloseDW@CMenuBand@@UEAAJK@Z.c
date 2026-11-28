/*
 * XREFs of ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x18005D460
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x18005E7D0 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?CloseDW@CToolBand@@UEAAJK@Z @ 0x18005ED40 (-CloseDW@CToolBand@@UEAAJK@Z.c)
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x18005FA10 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuBand::CloseDW(CMenuBand *this, unsigned int a2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(CMenuStaticToolbar *__hidden); // rsi
  __int64 v6; // rsi
  IUnknown *v7; // rcx

  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
    return 0LL;
  v4 = *((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = *(void (__fastcall **)(CMenuStaticToolbar *__hidden))(*(_QWORD *)v4 + 136LL);
    if ( v5 == CMenuStaticToolbar::v_Close )
      CMenuStaticToolbar::v_Close(*((CMenuStaticToolbar **)this + 23));
    else
      v5(*((CMenuStaticToolbar **)this + 23));
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 136LL))(*((_QWORD *)this + 24));
  v7 = (IUnknown *)*((_QWORD *)this + 37);
  if ( v7 )
  {
    *((_DWORD *)this + 80) &= ~0x10u;
    IUnknown_SetSite(v7, 0LL);
    SafeRelease<IShellFolder3>((__int64 *)this + 37);
  }
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 80) |= 0x40000u;
  return CToolBand::CloseDW(this, a2);
}
