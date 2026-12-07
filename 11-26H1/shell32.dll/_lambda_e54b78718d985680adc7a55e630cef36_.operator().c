/*
 * XREFs of _lambda_e54b78718d985680adc7a55e630cef36_::operator()
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z
 *     ?GetSupportedLogicalViews@CDefView@@QEAA?AW4SUPPORTS_FOLDER_LOGICAL_VIEW_MODE@@XZ
 *     ?GetUnsupportedLogicalViewIdsFromSupportedViewsEnum@@YA?AV?$vector@IV?$allocator@I@std@@@std@@W4SUPPORTS_FOLDER_LOGICAL_VIEW_MODE@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e54b78718d985680adc7a55e630cef36_::operator()(__int64 a1)
{
  HMENU hSubMenu; // r14
  int SupportedLogicalViews; // eax
  const char *v4; // r9
  UINT *v5; // rbx
  UINT *v6; // rsi
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-98h] BYREF
  _QWORD *v8[3]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  mii.cbSize = 80;
  mii.fMask = 4;
  memset_0(&mii.fType, 0, 0x48uLL);
  GetMenuItemInfoW(**(HMENU **)a1, 0x7002u, 0, &mii);
  hSubMenu = mii.hSubMenu;
  if ( mii.hSubMenu )
  {
    try
    {
      SupportedLogicalViews = CDefView::GetSupportedLogicalViews(*(_QWORD *)(a1 + 8));
      if ( SupportedLogicalViews )
      {
        GetUnsupportedLogicalViewIdsFromSupportedViewsEnum(v8, SupportedLogicalViews);
        v5 = (UINT *)v8[0];
        v6 = (UINT *)v8[1];
        while ( v5 != v6 )
        {
          DeleteMenu(hSubMenu, *v5++, 0);
        }
        CDefView::_CheckCurrentViewMenuItem(*(CDefView **)(a1 + 8), hSubMenu);
        if ( v8[0] )
        {
          std::_Deallocate<16>(
            v8[0],
            (const struct std::nothrow_t *)(((char *)v8[2] - (char *)v8[0]) & 0xFFFFFFFFFFFFFFFCuLL));
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x134,
        (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\dvmenu.cpp",
        v4);
    }
  }
}
