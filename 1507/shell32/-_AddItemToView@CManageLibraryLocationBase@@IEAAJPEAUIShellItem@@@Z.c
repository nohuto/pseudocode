/*
 * XREFs of ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CED28
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CFC40 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804D1470 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x1804CD9C4 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_AddItemToView(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  struct CSaveLocationPropertyBag *v4; // r8
  int ItemInView; // esi
  BOOL v7[2]; // [rsp+40h] [rbp-38h] BYREF
  BOOL v8[2]; // [rsp+48h] [rbp-30h] BYREF

  if ( this )
    v4 = (CManageLibraryLocationBase *)((char *)this + 24);
  else
    v4 = 0LL;
  ItemInView = FindItemInView(
                 *((struct IResultsFolderEx **)this + 43),
                 *((struct IFolderView2 **)this + 44),
                 v4,
                 a2,
                 (struct IShellItem **)v8,
                 0LL,
                 0LL);
  if ( !ItemInView )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
    return 1LL;
  }
  if ( ItemInView == 1 )
  {
    ItemInView = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 43) + 24LL))(
                   *((_QWORD *)this + 43),
                   a2);
    if ( ItemInView < 0 )
      return (unsigned int)ItemInView;
    if ( (unsigned int)FindItemInView(
                         *((struct IResultsFolderEx **)this + 43),
                         *((struct IFolderView2 **)this + 44),
                         (CManageLibraryLocationBase *)((char *)this + 24),
                         a2,
                         (struct IShellItem **)v7,
                         0LL,
                         0LL) )
    {
      ItemInView = -2147467259;
    }
    else
    {
      ItemInView = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 104LL))(
                     this,
                     *(_QWORD *)v7);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
    }
  }
  if ( ItemInView >= 0 )
    return 0LL;
  return (unsigned int)ItemInView;
}
