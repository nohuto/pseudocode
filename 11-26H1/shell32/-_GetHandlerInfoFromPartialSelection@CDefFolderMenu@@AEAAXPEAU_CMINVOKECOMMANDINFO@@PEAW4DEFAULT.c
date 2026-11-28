/*
 * XREFs of ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x1802E2E40
 * Callers:
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802E30D4 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x1800855F0 (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801D5418 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefFolderMenu::_GetHandlerInfoFromPartialSelection(
        CDefFolderMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3,
        struct _GUID *a4)
{
  unsigned int lpVerb_low; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  int i; // esi
  struct _DSA *v12; // rcx
  char *ItemPtr; // rax
  int v14; // ebp
  HWND hwnd; // r8
  unsigned int v16[4]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int16 v17[64]; // [rsp+50h] [rbp-C8h] BYREF

  *a3 = DFMR_DEFAULT;
  *a4 = GUID_NULL;
  if ( a2->lpVerb >= (LPCSTR)0x10000 )
  {
    v16[0] = 0;
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1805DD530, v16) < 0 )
    {
      if ( a2->cbSize < 0x60 || (v14 = 1, (a2->fMask & 0x4000) == 0) )
        v14 = 0;
      GetAnsiOrUnicodeParam(v14, (unsigned __int16 *)a2[1].hwnd, a2->lpVerb, v17, 64);
      v16[0] = -1;
      if ( !v17[0] )
        return;
      hwnd = a2->hwnd;
      if ( !hwnd )
        hwnd = (HWND)*((_QWORD *)this + 20);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, unsigned int *, unsigned __int16 *))(**((_QWORD **)this + 15) + 24LL))(
             *((_QWORD *)this + 15),
             *((_QWORD *)this + 19),
             hwnd,
             *((_QWORD *)this + 16),
             13,
             v16,
             v17) < 0 )
        return;
    }
LABEL_20:
    *a3 = DFMR_RESOURCE_AND_FOLDER_VERBS_ONLY;
    return;
  }
  lpVerb_low = LOWORD(a2->lpVerb);
  v9 = *((_DWORD *)this + 45);
  if ( lpVerb_low < v9 )
    goto LABEL_20;
  if ( lpVerb_low >= *((_DWORD *)this + 46) )
  {
    if ( lpVerb_low >= *((_DWORD *)this + 47) )
      return;
    goto LABEL_20;
  }
  v10 = lpVerb_low - v9;
  for ( i = 0; ; ++i )
  {
    v12 = (struct _DSA *)*((_QWORD *)this + 25);
    if ( i >= *(_DWORD *)v12 )
      break;
    ItemPtr = (char *)DSA_GetItemPtr(v12, i);
    if ( v10 >= *((_DWORD *)ItemPtr + 2) && v10 < *((_DWORD *)ItemPtr + 3) )
    {
      *a4 = *(struct _GUID *)(ItemPtr + 20);
      return;
    }
  }
}
