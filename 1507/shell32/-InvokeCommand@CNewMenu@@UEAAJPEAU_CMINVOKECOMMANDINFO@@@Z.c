/*
 * XREFs of ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18049F840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A0A24 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_FreeNewFileInfo@CNewMenu@@AEAAXPEAUNEWFILEINFO@@@Z @ 0x1804A1020 (-_FreeNewFileInfo@CNewMenu@@AEAAXPEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804A183C (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804A1928 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x1804A2CDC (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 */

__int64 __fastcall CNewMenu::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // ebx
  const struct NEWOBJECTINFO *v5; // r15
  UINT v6; // eax
  CNewMenu *v7; // rcx
  UINT v8; // esi
  int Item; // eax
  CNewMenu *v10; // rcx
  unsigned int v12; // [rsp+20h] [rbp-E0h]
  _DWORD v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h]
  _BYTE v15[1200]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+510h] [rbp+410h] BYREF

  v4 = -2147467259;
  memset_0(v13, 0, 0x28uLL);
  memset_0(v15, 0, sizeof(v15));
  v5 = CNewMenu::_GetNewInfoOnInvoke((CNewMenu *)(this - 2), a2, (struct NEWOBJECTINFO *)v15, (struct NEWFILEINFO *)v13);
  if ( v5 )
  {
    IUnknown_SetSite(punk, *(this - 1));
    CNewMenu::_GetNewFileSpec((CNewMenu *)(this - 2), v5, (const struct NEWFILEINFO *)v13, pszFileSpec, v12);
    v6 = SetErrorMode(1u);
    v7 = (CNewMenu *)(this - 2);
    v8 = v6;
    Item = CNewMenu::_CreateItem(v7, a2->hwnd, pszFileSpec, (struct NEWFILEINFO *)v13, v5);
    v4 = Item;
    if ( Item < 0 && Item != -2147023673 && Item != -2144927744 && (a2->fMask & 0x400) == 0 )
      CNewMenu::_ShowError(v13[0], a2->hwnd, pszFileSpec, (unsigned int)Item, v13[0]);
    SetErrorMode(v8);
    IUnknown_SetSite(punk, 0LL);
    CNewMenu::_FreeNewFileInfo(v10, (struct NEWFILEINFO *)v13);
  }
  return v4;
}
