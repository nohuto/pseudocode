/*
 * XREFs of SHFind_InitMenuPopup
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFindExtensionsMenu@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ
 */

IContextMenu *__stdcall SHFind_InitMenuPopup(HMENU hmenu, HWND hwndOwner, UINT idCmdFirst, UINT idCmdLast)
{
  UINT i; // ebx
  CFindExtensionsMenu *v8; // rax
  CFindExtensionsMenu *v9; // rax
  CFindExtensionsMenu *v10; // rbx

  for ( i = GetMenuItemCount(hmenu); i; DeleteMenu(hmenu, i, 0x400u) )
  {
    --i;
  }
  v8 = (CFindExtensionsMenu *)operator new(0x28uLL);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = CFindExtensionsMenu::CFindExtensionsMenu(v8);
  v10 = v9;
  if ( v9 && !CFindExtensionsMenu::Initialize(v9, hmenu, idCmdFirst, idCmdLast) )
  {
    CFindExtensionsMenu::Release(v10);
    return 0LL;
  }
  return (IContextMenu *)v10;
}
