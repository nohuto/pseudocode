/*
 * XREFs of ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005F280
 * Callers:
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005F9C0 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnWinEvent@CMenuSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18054B6D0 (-OnWinEvent@CMenuSFToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnWinEvent@CToolbarMenu@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180551890 (-OnWinEvent@CToolbarMenu@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18005FCE0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?Release@CToolbarMenu@@UEAAKXZ @ 0x180060550 (-Release@CToolbarMenu@@UEAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x1800605A0 (-AddRef@CMenuStaticToolbar@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x180541BA8 (-SHIsExplorerIniChange@@YAK_K_J@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::OnWinEvent(
        HWND *this,
        HWND a2,
        UINT a3,
        unsigned __int64 a4,
        LPARAM lParam,
        __int64 *a6)
{
  unsigned int v9; // esi
  unsigned int (__fastcall *v10)(CMenuStaticToolbar *__hidden); // rbx
  __int64 (__fastcall *v11)(CMenuStaticToolbar *__hidden, LPARAM); // rbx
  __int64 v12; // rax
  unsigned int (__fastcall *v13)(CToolbarMenu *__hidden); // rbx
  DWORD SysColor; // eax

  v9 = 1;
  v10 = (unsigned int (__fastcall *)(CMenuStaticToolbar *__hidden))*((_QWORD *)*this + 1);
  if ( v10 == CMenuStaticToolbar::AddRef )
    CMenuStaticToolbar::AddRef((CMenuStaticToolbar *)this);
  else
    ((void (__fastcall *)(HWND *, HWND))v10)(this, a2);
  switch ( a3 )
  {
    case 0x4Eu:
      v11 = (__int64 (__fastcall *)(CMenuStaticToolbar *__hidden, LPARAM))*((_QWORD *)*this + 39);
      if ( v11 == CMenuStaticToolbar::_OnNotify )
        v12 = CMenuStaticToolbar::_OnNotify((CMenuStaticToolbar *)this, lParam);
      else
        v12 = v11((CMenuStaticToolbar *)this, lParam);
      *a6 = v12;
      goto LABEL_7;
    case 0x15u:
      goto LABEL_20;
    case 0x1Au:
      if ( SHIsExplorerIniChange(a4, lParam) != -1 && a4 != 42 )
        break;
      (*((void (__fastcall **)(HWND *, __int64, __int64))*this + 9))(this, 0xFFFFFFFFLL, 1LL);
      (*((void (__fastcall **)(HWND *))*this + 16))(this);
LABEL_20:
      SysColor = GetSysColor(7);
      SendMessageW(this[2], 0x458u, 0LL, SysColor);
      SendMessageW(this[2], a3, a4, lParam);
      InvalidateRect(this[2], 0LL, 1);
      goto LABEL_7;
    case 0x311u:
      InvalidateRect(this[2], 0LL, 0);
      SendMessageW(this[2], 0x311u, a4, lParam);
LABEL_7:
      v9 = 0;
      break;
  }
  v13 = (unsigned int (__fastcall *)(CToolbarMenu *__hidden))*((_QWORD *)*this + 2);
  if ( v13 == CToolbarMenu::Release )
    CToolbarMenu::Release((CToolbarMenu *)this);
  else
    v13((CToolbarMenu *)this);
  return v9;
}
