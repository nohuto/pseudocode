/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z
 * Callers:
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(
        HDSA *this,
        unsigned int a2,
        __int16 a3,
        unsigned __int16 *a4)
{
  BOOL v8; // ebx
  char ShouldConsiderCurrentFolderAsSelection; // al
  unsigned __int16 *Verb; // rax
  _QWORD **ItemPtr; // rax
  unsigned __int16 *v13; // [rsp+20h] [rbp-48h] BYREF
  struct IShellItemArray *v14; // [rsp+28h] [rbp-40h] BYREF

  v8 = 0;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2) >= 0
    && CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 & 0x100) != 0, a2) )
  {
    v14 = 0LL;
    ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                               (CRegistryVerbsContextMenu *)this,
                                               a2);
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      &v14,
      ShouldConsiderCurrentFolderAsSelection);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = (unsigned __int16 *)CRegistryVerbsContextMenu::_GetVerb(this, a2);
      v8 = (int)StringCchCopyW(a4, 0x50uLL, Verb) >= 0;
    }
    else
    {
      v13 = 0LL;
      ItemPtr = (_QWORD **)DSA_GetItemPtr(this[18], a2);
      if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, unsigned __int16 **))(*ItemPtr[18] + 24LL))(
             ItemPtr[18],
             v14,
             &v13) >= 0
        && v13
        && *v13 )
      {
        v8 = (int)StringCchCopyW(a4, 0x50uLL, v13) >= 0;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v13);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  return v8;
}
