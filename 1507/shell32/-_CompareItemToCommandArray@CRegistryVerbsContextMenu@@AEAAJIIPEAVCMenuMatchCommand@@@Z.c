/*
 * XREFs of ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x18032D6D0
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x18032D634 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 * Callees:
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18001E24C (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z @ 0x18032D40C (-Search@-$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18032E018 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_CompareItemToCommandArray(
        struct _DSA **this,
        int i,
        unsigned int a3,
        HDSA *a4)
{
  unsigned int v8; // r9d
  int TypeOfItem; // ebx
  int v10; // r15d
  const WCHAR *ItemPtr; // rax
  struct _DSA *v12; // rcx
  __int64 v13; // rsi
  char *v14; // rbx
  const WCHAR *v15; // rax
  BOOL v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStr2[260]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v21[260]; // [rsp+258h] [rbp+158h] BYREF

  memset_0(pszStr2, 0, sizeof(pszStr2));
  memset_0(v21, 0, sizeof(v21));
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, a3, pszStr2, v8);
  if ( TypeOfItem >= 0 )
  {
    v10 = CDSA_Base<MENU_COMMAND_MATCH>::Search(a4, pszStr2);
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a4, v10);
    if ( !ItemPtr || StrCmpICW(ItemPtr, pszStr2) )
    {
      v18 = 0LL;
      TypeOfItem = CRegistryVerbsContextMenu::_GetItem(
                     (CRegistryVerbsContextMenu *)this,
                     a3,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     &v18);
      if ( TypeOfItem >= 0 )
      {
        *(_QWORD *)v17 = 0LL;
        TypeOfItem = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v18 + 24LL))(
                       v18,
                       0LL,
                       &BHID_AssociationArray,
                       &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                       v17);
        if ( TypeOfItem >= 0 )
        {
          v12 = this[15];
          v13 = *(_QWORD *)v17;
          v19[0] = 260;
          v14 = (char *)g_pfn_DSA_GetItemPtr(v12, i) + 16;
          TypeOfItem = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *, WCHAR *, int *))(*(_QWORD *)v13 + 32LL))(
                         v13,
                         128LL,
                         2LL,
                         v14,
                         v21,
                         v19);
          if ( TypeOfItem >= 0 )
          {
            v15 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a4, 0);
            TypeOfItem = StrCmpICW(v15 + 260, v21) || DSA_InsertItem(*a4, v10, pszStr2) == -1;
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v17);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)TypeOfItem;
}
