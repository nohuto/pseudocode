/*
 * XREFs of ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z @ 0x18009A644
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x180097F08 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x18009A5C8 (BindCtx_RegisterUIWindow_0.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x1802439E0 (BindCtx_RegisterUIWindow_1.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802E30D4 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x180307860 (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18049BC58 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this, HWND a2)
{
  CDummyUnknown *result; // rax

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_QWORD *)this + 4) = a2;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  *((_DWORD *)this + 14) = 0;
  return result;
}
