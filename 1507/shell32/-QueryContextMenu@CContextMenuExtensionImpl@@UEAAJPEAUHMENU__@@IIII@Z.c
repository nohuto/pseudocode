/*
 * XREFs of ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180219150
 * Callers:
 *     ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802A4AC0 (-QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x1800ACD80 (Shell_MergeMenus.c)
 *     SHLoadPopupMenu @ 0x1800AD050 (SHLoadPopupMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::QueryContextMenu(
        CContextMenuExtensionImpl *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  UINT v10; // edi
  unsigned __int16 v11; // ax
  HMENU v12; // r15
  int v14; // [rsp+30h] [rbp-48h] BYREF

  v10 = a4;
  v11 = (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)this + 80LL))(this);
  v12 = SHLoadPopupMenu(g_hinst, v11);
  if ( v12 )
  {
    (*(void (__fastcall **)(CContextMenuExtensionImpl *, HMENU, _QWORD))(*(_QWORD *)this + 64LL))(this, v12, a6);
    LOWORD(v10) = Shell_MergeMenus(a2, v12, a3, v10, uIDAdjustMax, 6u);
    DestroyMenu(v12);
    if ( (*(unsigned int (__fastcall **)(CContextMenuExtensionImpl *, int *))(*(_QWORD *)this + 88LL))(this, &v14) )
      SetMenuDefaultItem(a2, a4 + v14, 0);
  }
  return (unsigned __int16)(v10 - a4);
}
