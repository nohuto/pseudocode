/*
 * XREFs of ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x180219B84
 * Callers:
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180219D24 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x180218794 (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     SHMapICIVerbToCmdID @ 0x1804ED480 (SHMapICIVerbToCmdID.c)
 */

void __fastcall CDefFolderMenu::_GetHandlerInfoFromPartialSelection(
        CDefFolderMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3,
        struct _GUID *a4)
{
  int v4; // esi
  unsigned int lpVerb_low; // ebx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  struct _DSA *v12; // rax
  char *ItemPtr; // rax
  int v14; // edi
  HWND hwnd; // r15
  _DWORD v16[4]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int16 v17[64]; // [rsp+50h] [rbp-C8h] BYREF

  v4 = 0;
  *a3 = DFMR_DEFAULT;
  *a4 = GUID_NULL;
  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (int)SHMapICIVerbToCmdID(a2, &off_1805FE990, v16) >= 0 )
      goto LABEL_20;
    if ( a2->cbSize < 0x60 || (v14 = 1, (a2->fMask & 0x4000) == 0) )
      v14 = 0;
    GetAnsiOrUnicodeParam(v14, (char *)a2[1].hwnd, a2->lpVerb, (char *)v17, 64);
    v16[0] = -1;
    if ( v17[0] )
    {
      hwnd = a2->hwnd;
      if ( !hwnd )
        hwnd = (HWND)*((_QWORD *)this + 20);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, HWND, _QWORD, int, _DWORD *, unsigned __int16 *))(**((_QWORD **)this + 15)
                                                                                                  + 24LL))(
             *((_QWORD *)this + 15),
             *((_QWORD *)this + 19),
             hwnd,
             *((_QWORD *)this + 16),
             13,
             v16,
             v17) >= 0 )
LABEL_20:
        *a3 = DFMR_RESOURCE_AND_FOLDER_VERBS_ONLY;
    }
    return;
  }
  lpVerb_low = LOWORD(a2->lpVerb);
  v10 = *((_DWORD *)this + 45);
  if ( lpVerb_low < v10 )
  {
LABEL_11:
    *a3 = DFMR_RESOURCE_AND_FOLDER_VERBS_ONLY;
    return;
  }
  if ( lpVerb_low >= *((_DWORD *)this + 46) )
  {
    if ( lpVerb_low >= *((_DWORD *)this + 47) )
      return;
    goto LABEL_11;
  }
  v11 = lpVerb_low - v10;
  v12 = (struct _DSA *)*((_QWORD *)this + 25);
  if ( *(int *)v12 > 0 )
  {
    while ( 1 )
    {
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v12, v4);
      if ( v11 >= *((_DWORD *)ItemPtr + 2) && v11 < *((_DWORD *)ItemPtr + 3) )
        break;
      v12 = (struct _DSA *)*((_QWORD *)this + 25);
      if ( ++v4 >= *(_DWORD *)v12 )
        return;
    }
    *a4 = *(struct _GUID *)(ItemPtr + 20);
  }
}
