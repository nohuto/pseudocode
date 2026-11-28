/*
 * XREFs of ?_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z @ 0x18032E118
 * Callers:
 *     ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z @ 0x18032D2F0 (-HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x18032D8C8 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_InitMenuPopup(CRegistryVerbsContextMenu *this, HMENU a2)
{
  unsigned int v4; // edi
  int i; // ebx
  _DWORD *v6; // rax

  v4 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 15);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( i >= (int)v6 )
      break;
    if ( *((HMENU *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i) + 20) == a2 )
      return (unsigned int)CRegistryVerbsContextMenu::_EnsureSubMenuHandler(this, i);
  }
  return v4;
}
