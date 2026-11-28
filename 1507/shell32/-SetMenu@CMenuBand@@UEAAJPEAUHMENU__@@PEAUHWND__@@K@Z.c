/*
 * XREFs of ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18005DDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x18005DCA4 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x18005F7D8 (--0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z.c)
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x1800602E0 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuBand::SetMenu(CMenuBand *this, HMENU a2, HWND a3, unsigned int a4)
{
  CMenuStaticToolbar *v4; // rsi
  unsigned int v9; // r10d
  __int64 (__fastcall *v10)(CMenuStaticToolbar *__hidden, HMENU, HWND, unsigned int); // rbx
  bool v12; // zf
  CMenuStaticToolbar *v13; // rax

  v4 = (CMenuStaticToolbar *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 17) = a2;
  *((_DWORD *)this + 58) = a4;
  v9 = -2147467259;
  if ( v4 )
  {
    v10 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HMENU, HWND, unsigned int))(*(_QWORD *)v4 + 224LL);
    if ( v10 == CMenuStaticToolbar::SetMenu )
      return CMenuStaticToolbar::SetMenu(v4, a2, a3, a4);
    else
      return v10(v4, a2, a3, a4);
  }
  else
  {
    v12 = (*((_BYTE *)this + 224) & 1) == 0;
    *((_QWORD *)this + 18) = a3;
    if ( !v12 )
      *(_QWORD *)(*((_QWORD *)this + 20) + 32LL) = a3;
    if ( a2 )
    {
      v13 = (CMenuStaticToolbar *)DirectUI::HAllocAndZero((DirectUI *)0x160, (unsigned __int64)a2);
      if ( v13 )
        v13 = CMenuStaticToolbar::CMenuStaticToolbar(
                v13,
                (CMenuBand *)((char *)this - 112),
                a2,
                a3,
                *((_DWORD *)this + 32),
                a4,
                (*((_DWORD *)this + 56) >> 27) & 1);
      *((_QWORD *)this + 11) = v13;
      if ( v13 )
        return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v13, a4);
      else
        return (unsigned int)-2147024882;
    }
    return v9;
  }
}
