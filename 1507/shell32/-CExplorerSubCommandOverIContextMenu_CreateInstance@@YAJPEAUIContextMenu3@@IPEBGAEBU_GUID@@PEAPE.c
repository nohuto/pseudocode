/*
 * XREFs of ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802DB7D4
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1802DC5F8 (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@P.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1802DB5A0 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 *     ?Initialize@CExplorerSubCommandOverIContextMenu@@QEAAJPEAUIContextMenu3@@IPEBG@Z @ 0x1802DBF2C (-Initialize@CExplorerSubCommandOverIContextMenu@@QEAAJPEAUIContextMenu3@@IPEBG@Z.c)
 */

__int64 __fastcall CExplorerSubCommandOverIContextMenu_CreateInstance(
        struct IContextMenu3 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  CExplorerSubCommandOverIContextMenu *v8; // rax
  CExplorerSubCommandOverIContextMenu *v9; // rdi
  int v10; // esi

  *a5 = 0LL;
  v8 = (CExplorerSubCommandOverIContextMenu *)operator new(
                                                (DirectUI *)0x268,
                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = CExplorerSubCommandOverIContextMenu::Initialize(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CExplorerSubCommandOverIContextMenu *, GUID *, void **))v9)(
              v9,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              a5);
    (*(void (__fastcall **)(CExplorerSubCommandOverIContextMenu *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
