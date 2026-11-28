/*
 * XREFs of ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802E0B10
 * Callers:
 *     ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180413800 (-QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180038CE4 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::QueryContextMenu(
        CContextMenuExtensionImpl *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  unsigned __int16 v10; // ax
  HMENU v11; // rax
  HMENU v12; // r14
  __int16 v13; // bx
  __int64 v14; // rdx
  int v16; // [rsp+30h] [rbp-38h] BYREF

  v10 = (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)this + 80LL))(this);
  v11 = SHLoadPopupMenu(g_hinst, v10);
  v12 = v11;
  if ( v11 )
  {
    (*(void (__fastcall **)(CContextMenuExtensionImpl *, HMENU, _QWORD))(*(_QWORD *)this + 64LL))(this, v11, a6);
    v13 = Shell_MergeMenus(a2, v12, a3, a4, uIDAdjustMax, 6u);
    DestroyMenu(v12);
    v14 = *(_QWORD *)this;
    v16 = 0;
    if ( (*(unsigned int (__fastcall **)(CContextMenuExtensionImpl *, int *))(v14 + 88))(this, &v16) )
      SetMenuDefaultItem(a2, a4 + v16, 0);
  }
  else
  {
    v13 = a4;
  }
  return (unsigned __int16)(v13 - a4);
}
