/*
 * XREFs of HDXA_GetCommandString @ 0x1800B4E60
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180070F70 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x18001CF20 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180072A50 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall HDXA_GetCommandString(
        HDSA hdsa,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v9; // r15d
  int v10; // r12d
  unsigned __int64 v11; // rbx
  unsigned int *ItemPtr; // rax
  HDSA *v13; // rdi
  unsigned __int64 v14; // rbp
  __int64 (__fastcall *v15)(HDSA *, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int); // rbx
  unsigned __int64 v18; // [rsp+70h] [rbp+8h]

  v9 = -2147024809;
  if ( !hdsa )
    return v9;
  if ( (a3 & 4) != 0 )
    *(_WORD *)a5 = 0;
  else
    *a5 = 0;
  v10 = 0;
  if ( *(int *)hdsa <= 0 )
    return v9;
  v11 = a2 >> 16;
  v18 = a2 >> 16;
  while ( 1 )
  {
    ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(hdsa, v10);
    if ( !v11 )
      break;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**(_QWORD **)ItemPtr + 40LL))(
            *(_QWORD *)ItemPtr,
            a2,
            a3,
            a4,
            a5,
            a6)
      && (!a3 && *a5 || a3 == 4 && *(_WORD *)a5) )
    {
      return 0LL;
    }
    v11 = v18;
LABEL_16:
    if ( ++v10 >= *(_DWORD *)hdsa )
      return v9;
  }
  if ( a2 < ItemPtr[2] || a2 >= ItemPtr[3] )
    goto LABEL_16;
  v13 = *(HDSA **)ItemPtr;
  v14 = a2 - ItemPtr[2];
  v15 = *(__int64 (__fastcall **)(HDSA *, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**(_QWORD **)ItemPtr + 40LL);
  if ( (char *)v15 == (char *)CRegistryVerbsContextMenu::GetCommandString )
  {
    return (unsigned int)CRegistryVerbsContextMenu::GetCommandString(v13, v14, a3, a4, a5, a6);
  }
  else if ( (char *)v15 == (char *)COpenWithMenu::GetCommandString )
  {
    return (unsigned int)COpenWithMenu::GetCommandString((COpenWithMenu *)v13, v14, a3, a4, a5, a6);
  }
  else
  {
    return (unsigned int)v15(v13, v14, a3, a4, a5, a6);
  }
}
