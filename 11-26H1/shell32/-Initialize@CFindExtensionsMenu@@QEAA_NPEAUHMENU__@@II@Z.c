/*
 * XREFs of ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18035C238
 * Callers:
 *     SHFind_InitMenuPopup @ 0x18035CCC0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18003CF60 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18035C5C0 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18035CA34 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 */

bool __fastcall CFindExtensionsMenu::Initialize(CFindExtensionsMenu *this, HMENU a2, UINT a3, UINT a4)
{
  HKEY v8; // rax
  HKEY v9; // rdi
  unsigned int v10; // eax
  UINT idCmdLast; // r9d
  _QCMINFO v13; // [rsp+30h] [rbp-48h] BYREF

  LODWORD(v8) = SHGetShellKeyEx((LPCWSTR)2);
  v9 = v8;
  if ( v8 )
  {
    InsertMenuW(a2, 0, 0xC00u, 0xFFFFFFFFuLL, 0LL);
    v13.hmenu = a2;
    *(&v13.idCmdLast + 1) = 0;
    v13.pIdMap = 0LL;
    v13.indexMenu = 0;
    v13.idCmdFirst = a3;
    v13.idCmdLast = a4;
    v10 = CFindExtensionsMenu::_AddVerbs(this, v9, &v13);
    idCmdLast = v13.idCmdLast;
    *((_DWORD *)this + 6) = v10 - a3;
    CFindExtensionsMenu::_AddStatic(this, a2, v10, idCmdLast, v9);
    _SHPrettyMenu(a2);
    RegCloseKey(v9);
  }
  return GetMenuItemCount(a2) != 0;
}
