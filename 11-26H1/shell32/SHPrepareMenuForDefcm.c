/*
 * XREFs of SHPrepareMenuForDefcm @ 0x18003BB84
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003B1B0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x18034A18C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180573B80 (-_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHPrepareMenuForDefcm(HMENU hMenu, UINT uPosition, char a3, unsigned int a4, int a5)
{
  unsigned int v5; // r12d
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  int MenuPosFromID; // ebx
  int v11; // eax
  UINT_PTR v12; // r13
  UINT_PTR v14; // r9

  v5 = 0;
  if ( (a3 & 1) == 0 && a5 - 5 > a4 )
  {
    v8 = a5 - 2;
    v9 = a5 - 1;
    MenuPosFromID = GetMenuPosFromID(hMenu, a5 - 2);
    v11 = GetMenuPosFromID(hMenu, a5 - 1);
    if ( MenuPosFromID == -1 )
    {
      v12 = (unsigned int)(a5 - 3);
      if ( v11 == -1 )
      {
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0xC00u, (unsigned int)v12, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0xC00u, v9, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0xC00u, (unsigned int)v12, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0xC00u, v8, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        InsertMenuW(hMenu, uPosition, 0x400u, (unsigned int)(a5 - 4), L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}");
        return 1;
      }
      InsertMenuW(hMenu, uPosition, 0xC00u, v12, &pszStart);
      v14 = v8;
    }
    else
    {
      if ( v11 != -1 )
        return v5;
      v14 = v9;
    }
    InsertMenuW(hMenu, uPosition, 0xC00u, v14, &pszStart);
  }
  return v5;
}
