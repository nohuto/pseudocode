/*
 * XREFs of ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z
 *     ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_CompareItemToCommandArray(HDSA *this, int i, unsigned int a3, HDSA *a4)
{
  int TypeOfItem; // ebx
  int v9; // r14d
  const WCHAR *ItemPtr; // rax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, __int64, char *, WCHAR *, int *); // rbx
  char *v13; // rax
  const WCHAR *v14; // rax
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  void *v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStr2[260]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v20[260]; // [rsp+268h] [rbp+168h] BYREF

  memset_0(pszStr2, 0, 0x410uLL);
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, a3, pszStr2);
  if ( TypeOfItem >= 0 )
  {
    v9 = CDSA_Base<MENU_COMMAND_MATCH>::Search(a4, pszStr2);
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(*a4, v9);
    if ( !ItemPtr || StrCmpICW(ItemPtr, pszStr2) )
    {
      v18[0] = 0LL;
      TypeOfItem = CRegistryVerbsContextMenu::_GetItem(
                     (CRegistryVerbsContextMenu *)this,
                     a3,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     v18);
      if ( TypeOfItem >= 0 )
      {
        v17 = 0LL;
        TypeOfItem = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v18[0]
                                                                                                + 24LL))(
                       v18[0],
                       0LL,
                       &BHID_AssociationArray,
                       &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                       &v17);
        if ( TypeOfItem >= 0 )
        {
          v16 = 260;
          v11 = v17;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char *, WCHAR *, int *))(*(_QWORD *)v17 + 32LL);
          v13 = (char *)DSA_GetItemPtr(this[18], i);
          TypeOfItem = v12(v11, 128LL, 2LL, v13 + 16, v20, &v16);
          if ( TypeOfItem >= 0 )
          {
            v14 = (const WCHAR *)DSA_GetItemPtr(*a4, 0);
            TypeOfItem = StrCmpICW(v14 + 260, v20) || DSA_InsertItem(*a4, v9, pszStr2) == -1;
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v18);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)TypeOfItem;
}
