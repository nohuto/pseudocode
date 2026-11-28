/*
 * XREFs of ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180072C10
 * Callers:
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800874BC (HDXA_LetHandlerProcessCommandEx.c)
 * Callees:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x180072D30 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x180072FE4 (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800738E0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x18007679C (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ICI2ICIX @ 0x1800B6D34 (ICI2ICIX.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     IsImmersiveUICaller @ 0x18024300C (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x1802430EC (SHExecuteErrorMessageBox.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18032E18C (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     DataObj_GetPath @ 0x1804ED918 (DataObj_GetPath.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::InvokeCommand(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  char v4; // bl
  int v5; // edi
  int v6; // eax
  CRegistryVerbsContextMenu *v7; // rcx
  int v8; // eax
  __int64 v10; // rcx
  IUnknown *v11; // rcx
  unsigned int i; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v14; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v15[264]; // [rsp+B0h] [rbp-50h] BYREF

  *(_QWORD *)&v14.cbSize = 104LL;
  v4 = 0;
  memset_0(&v14.hwnd, 0, 0x60uLL);
  v5 = ICI2ICIX(a2, &v14, &hMem);
  if ( v5 >= 0 )
  {
    *((_QWORD *)this + 21) = a2->hwnd;
    *((_DWORD *)this + 40) = a2->fMask;
    v6 = CRegistryVerbsContextMenu::_MapVerbForInvoke((CRegistryVerbsContextMenu *)((char *)this - 8), &v14, &i);
    v7 = (CRegistryVerbsContextMenu *)((char *)this - 8);
    if ( v6 < 0 )
    {
      v5 = CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu(v7, &v14);
    }
    else
    {
      v8 = CRegistryVerbsContextMenu::_Execute(v7, &v14, i);
      v5 = v8;
      if ( v8 < 0 )
      {
        if ( v8 != -2147023673 && v8 != -2144927744 && (a2->fMask & 0x400) == 0 )
        {
          v10 = *((_QWORD *)this + 10);
          if ( v10 )
            DataObj_GetPath(v10, v15, 260LL);
          else
            v15[0] = 0;
          if ( *((_BYTE *)this + 192) )
            goto LABEL_19;
          v11 = (IUnknown *)((char *)this + 16);
          if ( this == (CRegistryVerbsContextMenu *)8 )
            v11 = 0LL;
          if ( !(unsigned __int8)IsImmersiveUICaller(v11) )
LABEL_19:
            v4 = 1;
          LOBYTE(v10) = v4;
          SHExecuteErrorMessageBox(v10, a2->hwnd, (unsigned int)v5, 0LL, v15);
        }
      }
      else if ( (a2->fMask & 0x4000000) != 0
             && !CRegistryVerbsContextMenu::_IsValuePresent(
                   (CRegistryVerbsContextMenu *)((char *)this - 8),
                   i,
                   L"ProgrammaticAccessOnly") )
      {
        CRegistryVerbsContextMenu::_AddToRecentDocs((CRegistryVerbsContextMenu *)((char *)this - 8), i);
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
