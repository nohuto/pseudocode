/*
 * XREFs of ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_GetIcon(HDSA *this, int a2, unsigned __int16 *a3, unsigned int a4)
{
  unsigned __int64 v4; // r14
  int AssocObject; // ebx
  struct IAssociationElement *v9; // rdi
  int (__fastcall *v10)(struct IAssociationElement *, __int64, char *, LPVOID *); // rbx
  char *ItemPtr; // rax
  struct IAssociationElement *v12; // rdi
  __int64 (__fastcall *v13)(struct IAssociationElement *, __int64, char *, LPVOID *); // rbx
  char *v14; // rax
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  struct IAssociationElement *v17; // [rsp+38h] [rbp-50h] BYREF

  v4 = a4;
  v17 = 0LL;
  AssocObject = CRegistryVerbsContextMenu::_GetAssocObject((CRegistryVerbsContextMenu *)this, &v17);
  if ( AssocObject >= 0 )
  {
    pv = 0LL;
    v9 = v17;
    v10 = *(int (__fastcall **)(struct IAssociationElement *, __int64, char *, LPVOID *))(*(_QWORD *)v17 + 24LL);
    ItemPtr = (char *)DSA_GetItemPtr(this[18], a2);
    if ( v10(v9, 34013203LL, ItemPtr + 16, &pv) >= 0
      || (v12 = v17,
          v13 = *(__int64 (__fastcall **)(struct IAssociationElement *, __int64, char *, LPVOID *))(*(_QWORD *)v17 + 24LL),
          v14 = (char *)DSA_GetItemPtr(this[18], a2),
          AssocObject = v13(v12, 33619975LL, v14 + 16, &pv),
          AssocObject >= 0) )
    {
      AssocObject = StringCchCopyW(a3, v4, (unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)AssocObject;
}
