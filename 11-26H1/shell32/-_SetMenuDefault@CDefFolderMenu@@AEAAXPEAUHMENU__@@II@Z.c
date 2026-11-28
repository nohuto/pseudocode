/*
 * XREFs of ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1801E6FD0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003B1B0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x18010D604 (-_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z.c)
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x18024288C (-DFMtoDCMIDM@@YAJIPEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefFolderMenu::_SetMenuDefault(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  __int64 v6; // rcx
  IUnknown *v9; // rcx
  signed int v10; // ebx
  int MenuItemCount; // r14d
  UINT v12; // edx
  UINT v13; // ebx
  unsigned int v14; // [rsp+40h] [rbp-89h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-81h] BYREF
  int v16; // [rsp+50h] [rbp-79h] BYREF
  int v17; // [rsp+54h] [rbp-75h] BYREF
  unsigned int v18[2]; // [rsp+58h] [rbp-71h] BYREF
  WCHAR pszStr1[64]; // [rsp+60h] [rbp-69h] BYREF

  v6 = *((_QWORD *)this + 15);
  *(_QWORD *)v18 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, unsigned int *))(*(_QWORD *)v6 + 24LL))(
         v6,
         *((_QWORD *)this + 19),
         *((_QWORD *)this + 20),
         *((_QWORD *)this + 16),
         14,
         0LL,
         v18) >= 0 )
  {
    v14 = 0;
    if ( (int)DFMtoDCMIDM(v18[0], &v14) >= 0 )
    {
      v9 = (IUnknown *)*((_QWORD *)this + 1);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v9,
             &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
             &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
             &ppvOut) < 0 )
      {
        SetMenuDefaultItem(a2, a3 + v14, 0);
      }
      else
      {
        v16 = 0;
        v17 = 0;
        if ( (*(int (__fastcall **)(void *, int *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v16, &v17) >= 0 )
          SetMenuDefaultItem(a2, v14 + v16, 0);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  if ( GetMenuDefaultItem(a2, 0x400u, 0) == -1 && (*((_DWORD *)this + 326) & 0x2000) == 0 )
  {
    v10 = 0;
    MenuItemCount = GetMenuItemCount(a2);
    while ( v10 < MenuItemCount )
    {
      if ( !(unsigned int)CDefFolderMenu::_GetMenuVerb(this, a2, a3, a4, v10, pszStr1)
        && pszStr1[0]
        && !StrCmpICW(pszStr1, L"openas") )
      {
        v12 = v10;
LABEL_20:
        SetMenuDefaultItem(a2, v12, 0x400u);
        return;
      }
      ++v10;
    }
    if ( v10 == MenuItemCount )
    {
      v13 = *((_DWORD *)this + 44);
      if ( GetMenuItemID(a2, 0) >= v13 )
      {
        v12 = 0;
        goto LABEL_20;
      }
    }
  }
}
