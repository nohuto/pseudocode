/*
 * XREFs of ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x1803ED6F4
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803ED834 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x1803ED2B4 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803EE024 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_AddFirstItemToCommandArray(HDSA *this, int i, HDSA *a3)
{
  unsigned int v6; // r9d
  int TypeOfItem; // ebx
  PVOID ItemPtr; // rax
  unsigned __int16 *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 pitem[260]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[260]; // [rsp+248h] [rbp+148h] BYREF

  memset_0(pitem, 0, 0x410uLL);
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, pitem, v6);
  if ( TypeOfItem >= 0 )
  {
    v11 = 0LL;
    ItemPtr = DSA_GetItemPtr(this[18], i);
    TypeOfItem = CRegistryVerbsContextMenu::GetVerbAssocObject(
                   (CRegistryVerbsContextMenu *)this,
                   (__int64)ItemPtr + 16,
                   0x220000Eu,
                   (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (__int64)&v11);
    if ( TypeOfItem >= 0 )
    {
      v10 = 0LL;
      TypeOfItem = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v11 + 24LL))(
                     v11,
                     33619975LL,
                     0LL,
                     &v10);
      if ( TypeOfItem >= 0 )
      {
        TypeOfItem = StringCchCopyW(v13, 0x104uLL, v10);
        if ( TypeOfItem >= 0 )
        {
          TypeOfItem = -2147467259;
          if ( DSA_InsertItem(*a3, 0x7FFFFFFF, pitem) != -1 )
            TypeOfItem = 0;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v10);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  return (unsigned int)TypeOfItem;
}
