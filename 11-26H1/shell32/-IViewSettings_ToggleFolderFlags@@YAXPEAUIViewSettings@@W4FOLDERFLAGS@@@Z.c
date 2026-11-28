/*
 * XREFs of ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z @ 0x18033E270
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall IViewSettings_ToggleFolderFlags(struct IViewSettings *a1, unsigned int a2)
{
  int FolderFlags; // eax

  if ( a1 )
  {
    FolderFlags = IViewSettings_GetFolderFlags(a1);
    (*(void (__fastcall **)(struct IViewSettings *, _QWORD, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, a2, a2 ^ FolderFlags);
  }
}
